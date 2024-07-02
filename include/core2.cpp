// {filename}
#ifndef CACHE_SERVICE_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class TaskRunner {{
public:
    ConfigManager(const std::string& value);
    ~StateHandler() = default;
    
    std::string getName() const;
    void setValue(const std::string& value);

private:
    std::string m_config;
}};

}} // namespace utils

#endif // CONFIG_MANAGER_H
