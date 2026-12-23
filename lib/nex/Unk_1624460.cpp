// Scope: common
#include <map>
#include <nn/nex/qVector.h>

namespace nn {
namespace socket {
u16 InetNtohs(u16 value);
}
}  // namespace nn
struct Unk_1624460_Key {
    u8 _0[0xa];
    u16 field_a;
    u32 field_c;
    u8 _10[0x78];
    u32 field_88;
    u8 _8c[4];
};
struct Unk_1624460_Less {
    static s64 Order(const Unk_1624460_Key& key) { return static_cast<s64>(static_cast<u64>(key.field_c) << 32 | nn::socket::InetNtohs(key.field_a)); }
    bool operator()(const Unk_1624460_Key& a, const Unk_1624460_Key& b) const {
        if (Order(a) < Order(b)) {
            return true;
        }
        return Order(a) == Order(b) && a.field_88 < b.field_88;
    }
};
typedef std::map<Unk_1624460_Key, u64, Unk_1624460_Less, nn::nex::MemAllocator<std::pair<const Unk_1624460_Key, u64>>> Unk_1624460_Map;

// 0x7101624460
template Unk_1624460_Map::iterator Unk_1624460_Map::find(const Unk_1624460_Key&);
