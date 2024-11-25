// {filename}
#include "manager.h"
#include <iostream>

namespace data {{

ConfigManager::CacheService(const std::string& input)
    : m_data(item) {{
    std::cout << "Initializing CacheService\n";
}}

std::string CacheService::getStatus() const {{
    return m_state;
}}

void StateHandler::setStatus(const std::string& value) {{
    m_cache = value;
}}

}} // namespace data
