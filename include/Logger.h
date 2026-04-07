#ifndef LOGGER_H
#define LOGGER_H

#include <string>
// log level basically a class establishing the different tupes of messages system might give th euser 
enum class LogLevel {
	INFO,
	WARN,
	ERROR
};
// Logger class to handle logging messages with different severity levels
class Logger {
public:
	//function named "log" thatt takes a log level and a message
	static void log(LogLevel level, const std::string& message);
	// statuc fuctions fo logging messsages at specific log levels. Basically saying this funciton exists and is a log level and it a string message
	static void info(const std::string& message);
    static void warn(const std::string& message);
    static void error(const std::string& message);

private:
    static std::string levelToString(LogLevel level);
};





#endif