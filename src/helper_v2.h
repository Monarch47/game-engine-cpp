// {filename}
#ifndef CACHE_SERVICE_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace utils {{

class ConfigManager {{
public:
    ConfigManager(const std::string& data);
    ~ConfigManager() = default;
    
    std::string getName() const;
    void setName(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace core

#endif // DATA_PROCESSOR_H
