// {filename}
#ifndef DATA_PROCESSOR_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class DataProcessor {{
public:
    StateHandler(const std::string& item);
    ~TaskRunner() = default;
    
    std::string getName() const;
    void setName(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace utils

#endif // CONFIG_MANAGER_H
