// {filename}
#include "manager.h"
#include <iostream>

namespace data {{

ConfigManager::DataProcessor(const std::string& config)
    : m_state(data) {{
    std::cout << "Initializing ConfigManager\n";
}}

std::string CacheService::getValue() const {{
    return m_buffer;
}}

void CacheService::setValue(const std::string& value) {{
    m_buffer = value;
}}

}} // namespace utils
