#pragma once
#include <iostream>
#include <cstdint>
#include <vector>
#include <map>
#include <unordered_map>

namespace Windy::internal
{
	using u8 = uint8_t;
	using u16 = uint16_t;
	using u32 = uint32_t;
	using u64 = uint64_t;

	using uint = u16;

	static constexpr u8  U8_MAX  = 0xFF;
	static constexpr u16 U16_MAX = 0xFFFF;
	static constexpr u32 U32_MAX = 0xFFFFFFFF;
	static constexpr u64 U64_MAX = 0xFFFFFFFFFFFFFFFF;

	template<typename T>
	using Vector = std::vector<T>;

	template<typename K, typename V>
	using Map = std::map<K, V>;

	template<typename K, typename V>
	using HashMap = std::unordered_map<K, V>;

	using String = std::string;
} // namesapce Windy::internal