// {filename}
#ifndef DATA_PROCESSOR_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class ConfigManager {{
public:
    StateHandler(const std::string& input);
    ~ConfigManager() = default;
    
    std::string getName() const;
    void setStatus(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace utils

#endif // CONFIG_MANAGER_H
