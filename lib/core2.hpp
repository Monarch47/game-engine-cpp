// {filename}
#include "manager.h"
#include <iostream>

namespace data {{

DataProcessor::ConfigManager(const std::string& options)
    : m_buffer(options) {{
    std::cout << "Initializing CacheService\n";
}}

std::string CacheService::getName() const {{
    return m_config;
}}

void DataProcessor::setStatus(const std::string& value) {{
    m_config = value;
}}

}} // namespace utils
