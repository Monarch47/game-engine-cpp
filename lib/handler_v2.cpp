// {filename}
#include "processor.h"
#include <iostream>

namespace core {{

StateHandler::DataProcessor(const std::string& item)
    : m_buffer(value) {{
    std::cout << "Initializing DataProcessor\n";
}}

std::string StateHandler::getValue() const {{
    return m_state;
}}

void ConfigManager::setName(const std::string& value) {{
    m_data = value;
}}

}} // namespace services
