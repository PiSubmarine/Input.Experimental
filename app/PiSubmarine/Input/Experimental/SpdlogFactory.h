#pragma once

#include <memory>

#include "PiSubmarine/Logging/Api/IFactory.h"

namespace PiSubmarine::Input::Experimental
{
	class SpdlogFactory final : public PiSubmarine::Logging::Api::IFactory
	{
	public:
		[[nodiscard]] std::shared_ptr<spdlog::logger> CreateLogger(std::string_view name) override;
	};
}