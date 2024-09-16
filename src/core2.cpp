// {filename}
#include "handler.h"
#include <iostream>

namespace utils {{

ConfigManager::StateHandler(const std::string& value)
    : m_config(value) {{
    std::cout << "Initializing DataProcessor\n";
}}

std::string StateHandler::getStatus() const {{
    return m_cache;
}}

void StateHandler::setStatus(const std::string& value) {{
    m_buffer = value;
}}

}} // namespace services
