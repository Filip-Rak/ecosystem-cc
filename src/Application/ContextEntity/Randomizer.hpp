#pragma once

#include <cstdint>
#include <random>

namespace cc::app
{
struct Preset;
struct Genes;

class Randomizer
{
public:
	explicit Randomizer( const Preset& preset );
	[[nodiscard]] auto mutateGenes( const Genes& baseGenes, float offset ) -> Genes;

	auto reset() -> void;

private:
	// NOLINTBEGIN( readability-magic-numbers )
	using Mt19937 = std::mersenne_twister_engine< std::uint32_t, 32, 624, 397, 31, 0x9908b0dfUL, 11, 0xffffffffUL, 7,
	                                              0x9d2c5680UL, 15, 0xefc60000UL, 18, 1812433253UL >;
	// NOLINTEND( readability-magic-numbers )

	const Preset& m_preset;
	Mt19937 m_generator;
};
}  // namespace cc::app