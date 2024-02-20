// {filename}
#include "handler.h"
#include <iostream>

namespace core {{

DataProcessor::StateHandler(const std::string& options)
    : m_data(item) {{
    std::cout << "Initializing StateHandler\n";
}}

std::string StateHandler::getValue() const {{
    return m_buffer;
}}

void StateHandler::setValue(const std::string& value) {{
    m_cache = value;
}}

}} // namespace data
