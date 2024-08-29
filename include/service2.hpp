// {filename}
#ifndef CONFIG_MANAGER_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace utils {{

class ConfigManager {{
public:
    ConfigManager(const std::string& item);
    ~TaskRunner() = default;
    
    std::string getValue() const;
    void setValue(const std::string& value);

private:
    std::string m_config;
}};

}} // namespace utils

#endif // CACHE_SERVICE_H
