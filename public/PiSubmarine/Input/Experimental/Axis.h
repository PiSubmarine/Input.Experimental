#pragma once

#include "PiSubmarine/Input/Api/IAxis.h"

namespace PiSubmarine::Input::Experimental
{
	class Axis : public Api::IAxis
	{
	public:
		~Axis() override = default;
		[[nodiscard]] SignedNormalizedFraction GetValue() const override;
	};
}
