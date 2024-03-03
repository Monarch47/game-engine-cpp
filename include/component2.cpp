// {filename}
#include "manager.h"
#include <iostream>

namespace data {{

ConfigManager::ConfigManager(const std::string& config)
    : m_buffer(value) {{
    std::cout << "Initializing CacheService\n";
}}

std::string TaskRunner::getValue() const {{
    return m_state;
}}

void DataProcessor::setName(const std::string& value) {{
    m_state = value;
}}

}} // namespace utils
