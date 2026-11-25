#include <cassert>
#include <format>
#include <iostream>
#include <optional>
#include <string>

const std::string antwort_ipify = R"({"ip":"203.0.113.42"})";
const std::string antwort_ipapi = R"({"status":"success","country":"Germany","regionName":"North Rhine-Westphalia","city":"Bonn","zip":"53113","isp":"Beispiel Telekom AG","query":"203.0.113.42"})";

std::optional<std::string> json_wert(const std::string& json, const std::string& schluessel) {
    const std::string muster = "\"" + schluessel + "\":\"";
    std::size_t start = json.find(muster);
    if(start == std::string::npos) {
        return std::nullopt;
    }
    start += muster.size();
    std::size_t ende = json.find('"', start);
    if(ende == std::string::npos) {
        return std::nullopt;
    }
    return json.substr(start, ende - start);
}

int main() {
    assert(json_wert(antwort_ipify, "ip") == "203.0.113.42");
    assert(json_wert(antwort_ipapi, "city") == "Bonn");
    assert(!json_wert(antwort_ipapi, "gibts_nicht").has_value());

    std::string ip = json_wert(antwort_ipify, "ip").value();
    std::string url = std::format("http://ip-api.com/json/{}", ip);
    std::cout << "Deine IP: " << ip << "\nAnfrage an: " << url << std::endl;

    for(const auto& feld : {"country", "city", "zip", "isp"}) {
        std::cout << feld << ": " << json_wert(antwort_ipapi, feld).value_or("-") << std::endl;
    }
}
