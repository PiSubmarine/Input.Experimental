#include "SpdlogFactory.h"
#include <string>
#include <vector>
#include <spdlog/sinks/basic_file_sink.h>
#include <spdlog/sinks/stdout_color_sinks.h>
#include <spdlog/spdlog.h>

namespace PiSubmarine::Input::Experimental
{
	std::shared_ptr<spdlog::logger> SpdlogFactory::CreateLogger(std::string_view name)
	{
		const auto loggerName = std::string(name);
		if (auto existingLogger = spdlog::get(loggerName))
		{
			return existingLogger;
		}

		static auto consoleSink = std::make_shared<spdlog::sinks::stdout_color_sink_mt>();

		const std::vector<spdlog::sink_ptr> sinks{consoleSink};

		auto logger = std::make_shared<spdlog::logger>(loggerName, sinks.begin(), sinks.end());
		logger->set_level(spdlog::level::trace);
		logger->flush_on(spdlog::level::trace);
		spdlog::register_logger(logger);
		return logger;
	}
}