// {filename}
#include "manager.h"
#include <iostream>

namespace data {{

StateHandler::DataProcessor(const std::string& options)
    : m_config(config) {{
    std::cout << "Initializing CacheService\n";
}}

std::string StateHandler::getName() const {{
    return m_state;
}}

void CacheService::setStatus(const std::string& value) {{
    m_state = value;
}}

}} // namespace data
