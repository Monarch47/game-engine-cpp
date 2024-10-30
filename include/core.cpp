// {filename}
#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class TaskRunner {{
public:
    ConfigManager(const std::string& data);
    ~StateHandler() = default;
    
    std::string getName() const;
    void setStatus(const std::string& value);

private:
    std::string m_config;
}};

}} // namespace data

#endif // CACHE_SERVICE_H
