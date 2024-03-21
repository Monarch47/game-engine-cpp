// {filename}
#ifndef CACHE_SERVICE_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace utils {{

class CacheService {{
public:
    ConfigManager(const std::string& item);
    ~ConfigManager() = default;
    
    std::string getStatus() const;
    void setName(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace data

#endif // CONFIG_MANAGER_H
