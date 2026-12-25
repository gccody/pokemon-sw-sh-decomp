// Scope: common
// NEX 4.6.8: libc++'s tree code for a std::map (with NEX's allocator) from an
// InetAddress to what's kept of it: two references and a flag. Its order reads
// the addresses in place (lib/nex/socket/Unk_1614200.cpp's maps call a
// function for that). The names of the key's order and of the value aren't
// known: placeholders.
#include <map>
#include <string.h>
#include <tuple>

#include <nn/nex/RootObject.h>
#include <nn/nex/qVector.h>

namespace nn {
namespace socket {
u16 InetNtohs(u16 value);
}
}  // namespace nn

struct Unk_1624460_Data {
    u8 _0[2];
    u16 field_2;  // the port
    u32 field_4;  // the address
    u8 _8[0x78];
};
class Unk_2453368 : public nn::nex::RootObject {
public:
    Unk_2453368(const Unk_2453368& other) {
        memcpy(&field_8, &other.field_8, sizeof(field_8));
        field_88 = other.field_88;
    }
    ~Unk_2453368() override;

    Unk_1624460_Data field_8;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2453368, field_88, 0x88);
PKMN_SIZE_ASSERT(Unk_2453368, 0x90);

struct Unk_1624460_Less {
    static s64 Order(const Unk_2453368& key) {
        return static_cast<s64>(static_cast<u64>(key.field_8.field_4) << 32 |
                                nn::socket::InetNtohs(key.field_8.field_2));
    }
    bool operator()(const Unk_2453368& a, const Unk_2453368& b) const {
        if (Order(a) < Order(b)) {
            return true;
        }
        return Order(a) == Order(b) && a.field_88 < b.field_88;
    }
};

// Two references (vtables 0x71024537c0 and 0x71024536e0).
class Unk_24537c0 : public nn::nex::RootObject {
public:
    Unk_24537c0() : field_8(nullptr) {}
    ~Unk_24537c0() override;
    void* field_8;
};
class Unk_24536e0 : public nn::nex::RootObject {
public:
    Unk_24536e0() : field_8(nullptr) {}
    ~Unk_24536e0() override;
    void* field_8;
};
struct Unk_1623c10_Value {
    Unk_1623c10_Value() : field_28(false) {}

    u64 field_0;
    Unk_24537c0 field_8;
    Unk_24536e0 field_18;
    bool field_28;
};
PKMN_OFFSET_ASSERT(Unk_1623c10_Value, field_28, 0x28);

typedef std::map<Unk_2453368, Unk_1623c10_Value, Unk_1624460_Less,
                 nn::nex::MemAllocator<std::pair<const Unk_2453368, Unk_1623c10_Value>>>
    Unk_1624460_Map;

// 0x71016238f0
template Unk_1624460_Map::__base::__node_base_pointer&
Unk_1624460_Map::__base::__find_equal<Unk_2453368>(Unk_1624460_Map::__base::__parent_pointer&,
                                                   const Unk_2453368&);

// 0x7101623c10: operator[]'s
template std::pair<Unk_1624460_Map::__base::iterator, bool>
Unk_1624460_Map::__base::__emplace_unique_key_args<
    Unk_2453368, const std::piecewise_construct_t&, std::tuple<const Unk_2453368&>, std::tuple<>>(
    const Unk_2453368&, const std::piecewise_construct_t&, std::tuple<const Unk_2453368&>&&,
    std::tuple<>&&);

// 0x7101624460
template Unk_1624460_Map::__base::iterator Unk_1624460_Map::__base::find<Unk_2453368>(
    const Unk_2453368&);
// 0x7101624520
template Unk_1624460_Map::__base::iterator Unk_1624460_Map::__base::__lower_bound<Unk_2453368>(
    const Unk_2453368&, Unk_1624460_Map::__base::__node_pointer,
    Unk_1624460_Map::__base::__iter_pointer);
