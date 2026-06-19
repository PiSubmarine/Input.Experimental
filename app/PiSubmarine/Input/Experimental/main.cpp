#include <spdlog/spdlog.h>

#include "PiSubmarine/Input/Experimental/SpdlogFactory.h"
#include "PiSubmarine/Input/Experimental/Axis.h"

using namespace PiSubmarine::Input::Experimental;

int main(int argc, char* argv[])
{
	auto logger = SpdlogFactory().CreateLogger("main");

	Axis axis;
	logger->info("Axis value: {}", static_cast<double>(axis.GetValue()));

	return 0;
}
