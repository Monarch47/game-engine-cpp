// {filename}
#ifndef CACHE_SERVICE_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class CacheService {{
public:
    ConfigManager(const std::string& value);
    ~ConfigManager() = default;
    
    std::string getStatus() const;
    void setValue(const std::string& value);

private:
    std::string m_state;
}};

}} // namespace data

#endif // CACHE_SERVICE_H
