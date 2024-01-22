// {filename}
#ifndef CONFIG_MANAGER_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace services {{

class ConfigManager {{
public:
    ConfigManager(const std::string& value);
    ~ConfigManager() = default;
    
    std::string getStatus() const;
    void setName(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace data

#endif // CACHE_SERVICE_H
