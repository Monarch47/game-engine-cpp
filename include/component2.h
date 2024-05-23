// {filename}
#ifndef DATA_PROCESSOR_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class CacheService {{
public:
    CacheService(const std::string& data);
    ~DataProcessor() = default;
    
    std::string getStatus() const;
    void setName(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace data

#endif // CONFIG_MANAGER_H
