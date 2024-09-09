// {filename}
#ifndef DATA_PROCESSOR_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class StateHandler {{
public:
    TaskRunner(const std::string& item);
    ~DataProcessor() = default;
    
    std::string getStatus() const;
    void setStatus(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace services

#endif // CONFIG_MANAGER_H
