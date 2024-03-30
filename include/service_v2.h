// {filename}
#ifndef DATA_PROCESSOR_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class StateHandler {{
public:
    TaskRunner(const std::string& config);
    ~TaskRunner() = default;
    
    std::string getName() const;
    void setStatus(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace data

#endif // DATA_PROCESSOR_H
