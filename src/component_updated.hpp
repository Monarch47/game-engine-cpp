// {filename}
#ifndef DATA_PROCESSOR_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class DataProcessor {{
public:
    TaskRunner(const std::string& config);
    ~TaskRunner() = default;
    
    std::string getName() const;
    void setValue(const std::string& value);

private:
    std::string m_state;
}};

}} // namespace services

#endif // DATA_PROCESSOR_H
