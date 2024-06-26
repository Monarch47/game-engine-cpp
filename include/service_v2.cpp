// {filename}
#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace services {{

class CacheService {{
public:
    DataProcessor(const std::string& options);
    ~StateHandler() = default;
    
    std::string getStatus() const;
    void setName(const std::string& value);

private:
    std::string m_config;
}};

}} // namespace data

#endif // DATA_PROCESSOR_H
