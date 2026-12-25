// Scope: common
#include <map>
#include <nn/nex/StationURL.h>
struct Unk_1612890_Value {
    Unk_1612890_Value() : field_0(0) {}

    u64 field_0;
    nn::nex::StationURL field_8;
};
typedef std::map<u32, Unk_1612890_Value, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, Unk_1612890_Value>>> Unk_1612890_Map;
// 0x7101612890
template std::pair<Unk_1612890_Map::__base::iterator, bool> Unk_1612890_Map::__base::__emplace_unique_key_args<
    u32, const std::piecewise_construct_t&, std::tuple<const u32&>, std::tuple<>>(
    const u32&, const std::piecewise_construct_t&, std::tuple<const u32&>&&, std::tuple<>&&);
