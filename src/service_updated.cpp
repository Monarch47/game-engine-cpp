// {filename}
#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace utils {{

class DataProcessor {{
public:
    ConfigManager(const std::string& item);
    ~CacheService() = default;
    
    std::string getValue() const;
    void setName(const std::string& value);

private:
    std::string m_state;
}};

}} // namespace data

#endif // CACHE_SERVICE_H
