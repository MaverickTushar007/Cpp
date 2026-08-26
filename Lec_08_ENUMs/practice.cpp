#include <iostream>
using namespace std;

enum class LogLevel
{
    Error = 0,
    Warning = 1,
    Info = 2
};


class Log
{
private:
    LogLevel m_LogLevel = LogLevel::Info;

public:
    void SetLevel(LogLevel level)
    {
        m_LogLevel = level;
    }

    void Warn(const char *message)
    {
        if (m_LogLevel >= LogLevel::Warning)
            cout << "[Warning]: " << message << endl;
    }

    void Error(const char *message)
    {
        if (m_LogLevel >= LogLevel::Error)
            cout << "[ERROR]: " << message << endl;
    }

    void Info(const char *message)
    {
        if (m_LogLevel >= LogLevel::Info)
            cout << "[INFO]: " << message << endl;
    }
};

int main()
{
    Log log;
    log.SetLevel(LogLevel::Error);
    log.Warn("Hello");
    log.Info("Hello");
    log.Error("Hello");
}