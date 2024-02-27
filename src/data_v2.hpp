// {filename}
#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace services {{

class DataProcessor {{
public:
    DataProcessor(const std::string& data);
    ~StateHandler() = default;
    
    std::string getStatus() const;
    void setName(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace services

#endif // CACHE_SERVICE_H
