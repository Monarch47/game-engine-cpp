// {filename}
#ifndef CONFIG_MANAGER_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class CacheService {{
public:
    DataProcessor(const std::string& item);
    ~CacheService() = default;
    
    std::string getValue() const;
    void setValue(const std::string& value);

private:
    std::string m_config;
}};

}} // namespace data

#endif // DATA_PROCESSOR_H
