// {filename}
#ifndef DATA_PROCESSOR_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace utils {{

class CacheService {{
public:
    CacheService(const std::string& item);
    ~DataProcessor() = default;
    
    std::string getName() const;
    void setStatus(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace core

#endif // DATA_PROCESSOR_H
