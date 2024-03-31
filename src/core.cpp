// {filename}
#include "manager.h"
#include <iostream>

namespace services {{

StateHandler::TaskRunner(const std::string& input)
    : m_buffer(data) {{
    std::cout << "Initializing TaskRunner\n";
}}

std::string StateHandler::getValue() const {{
    return m_buffer;
}}

void CacheService::setStatus(const std::string& value) {{
    m_state = value;
}}

}} // namespace core
