// {filename}
#ifndef DATA_PROCESSOR_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class DataProcessor {{
public:
    TaskRunner(const std::string& options);
    ~TaskRunner() = default;
    
    std::string getName() const;
    void setName(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace data

#endif // CONFIG_MANAGER_H
