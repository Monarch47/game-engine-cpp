// {filename}
#include "manager.h"
#include <iostream>

namespace core {{

CacheService::StateHandler(const std::string& data)
    : m_buffer(data) {{
    std::cout << "Initializing CacheService\n";
}}

std::string StateHandler::getStatus() const {{
    return m_config;
}}

void CacheService::setStatus(const std::string& value) {{
    m_cache = value;
}}

}} // namespace services
