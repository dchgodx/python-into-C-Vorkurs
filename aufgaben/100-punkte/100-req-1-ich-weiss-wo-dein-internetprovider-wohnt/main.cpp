#include <format>
#include <iostream>
#include <optional>
#include <string>

const std::string antwort_ipify = R"({"ip":"203.0.113.42"})";
const std::string antwort_ipapi = R"({"status":"success","country":"Germany","regionName":"North Rhine-Westphalia","city":"Bonn","zip":"53113","isp":"Beispiel Telekom AG","query":"203.0.113.42"})";

std::optional<std::string> json_wert(const std::string& json, const std::string& schluessel) {
    // TODO
    return std::nullopt;
}

int main() {
    // TODO
}
