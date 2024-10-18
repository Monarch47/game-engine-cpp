// {filename}
#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class ConfigManager {{
public:
    ConfigManager(const std::string& data);
    ~TaskRunner() = default;
    
    std::string getValue() const;
    void setValue(const std::string& value);

private:
    std::string m_data;
}};

}} // namespace services

#endif // CONFIG_MANAGER_H
