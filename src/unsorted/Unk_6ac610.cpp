// Scope: common
// Starts Pia's transport for gflnet3 and makes the protocols it sends with:
// two of kind 0x7c, two of 0x80, eight reliable broadcasts (0x84) and one of
// 0x77. Unk_6ac2d0.cpp finds them again by the ids kept here. Placeholder
// names.
#include <types.h>

#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;

struct Unk_173db30_arg1 {
    u32 value;
};
PKMN_SIZE_ASSERT(Unk_173db30_arg1, 0x4);
class Unk_24592d8;
struct Unk_173d6d0 {
    void Unk_173d6d0_free(Unk_24592d8* protocol);
    void* Unk_173d700(u32 size);
    u32 Unk_173d790(Unk_24592d8* protocol, u64 id);
};
extern u32 Unk_1f452f4;  // no protocol

namespace nn {
namespace pia {
namespace transport {
class ProtocolManager {
public:
    void* Unk_173db30(Unk_173db30_arg1 id, u8 type);

    u8 _0[0x28];
    bool field_28;  // started: takes no more protocols
};
PKMN_OFFSET_ASSERT(ProtocolManager, field_28, 0x28);

class ReliableBroadcastProtocol {
public:
    Unk_165e060 Unk_173f500();
};

struct Unk_174cac0_arg0 {
    Unk_174cac0_arg0()
        : field_0(nullptr), field_8(0), field_c(0), field_10(0), field_14(0), field_18(1) {}

    void* field_0;
    u16 field_8;
    u32 field_c;
    u32 field_10;
    s32 field_14;
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_174cac0_arg0, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_174cac0_arg0, 0x20);

class Unk_174c9f0 {
public:
    static Unk_165e060 Unk_174cac0(const Unk_174cac0_arg0& setting);

    u8 _0[0x10];
    ProtocolManager field_10;
};
PKMN_SIZE_ASSERT(Unk_174c9f0, 0x39);
}  // namespace transport
}  // namespace pia
}  // namespace nn
using namespace nn::pia::transport;

extern Unk_174c9f0* Unk_27fc2d8;

class Unk_2460988 {
public:
    Unk_2460988();
    virtual ~Unk_2460988();

    u8 _8[0x60];
};
PKMN_SIZE_ASSERT(Unk_2460988, 0x68);
class Unk_2460198 {
public:
    Unk_2460198();
    virtual ~Unk_2460198();

    u8 _8[0x68];
};
PKMN_SIZE_ASSERT(Unk_2460198, 0x70);
class Unk_2460898 {
public:
    Unk_2460898();
    virtual ~Unk_2460898();

    u8 _8[0xc0];
};
PKMN_SIZE_ASSERT(Unk_2460898, 0xc8);
class Unk_2456a88 {
public:
    Unk_2456a88();
    virtual ~Unk_2456a88();

    u8 _8[0x158];
};
PKMN_SIZE_ASSERT(Unk_2456a88, 0x160);

Unk_165e060 Unk_17360f0();
Unk_165e060 Unk_1736330();
Unk_165e060 Unk_1736280();
Unk_165e060 Unk_17428d0(void* protocol, u32, u32);
Unk_165e060 Unk_1738030(void* protocol, u32, u32);
Unk_165e060 Unk_1651670(void* protocol);

struct Unk_6ac610_Self {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x68];
    u32 field_d0[2];
    u32 field_d8[2];
    u32 field_e0[8];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_6ac610_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6ac610_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_6ac610_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_6ac610_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_6ac610_Self, field_100, 0x100);

inline void* operator new(size_t, void* memory) noexcept {
    return memory;
}

// Makes a protocol of a kind and gives it to the manager; its id.
template <typename T>
inline u32 Unk_AddProtocol(ProtocolManager& manager, u32 kind, u32 index) {
    if (manager.field_28) {
        return 0;
    }
    Unk_173d6d0& protocols = reinterpret_cast<Unk_173d6d0&>(manager);
    T* protocol = static_cast<T*>(protocols.Unk_173d700(sizeof(T)));
    new (protocol) T;
    const u32 added =
        protocols.Unk_173d790(reinterpret_cast<Unk_24592d8*>(protocol), kind << 24 | index);
    if (added == Unk_1f452f4) {
        protocol->~T();
        protocols.Unk_173d6d0_free(reinterpret_cast<Unk_24592d8*>(protocol));
    }
    return added;
}
inline void* Unk_FindProtocol(ProtocolManager& manager, u32 id, u8 kind) {
    return manager.Unk_173db30(Unk_173db30_arg1{id}, kind);
}

// 0x71006ac610
void Unk_6ac610(void* a0) {
    Unk_6ac610_Self* self = static_cast<Unk_6ac610_Self*>(a0);
    Unk_174cac0_arg0 setting;
    setting.field_0 = self->field_60;
    setting.field_8 = 8;
    setting.field_c = 0x60;
    setting.field_10 = 0x60;
    Unk_165e060 result = Unk_17360f0();
    result = Unk_1736330();
    result = result = Unk_174c9f0::Unk_174cac0(setting);
    ProtocolManager& manager = Unk_27fc2d8->field_10;
    for (u32 i = 0; i < 2; i++) {
        u32 id = Unk_AddProtocol<Unk_2460988>(manager, 0x7c, i);
        result = Unk_17428d0(Unk_FindProtocol(manager, id, 0x7c), 0x60, 0x60);
        self->field_d0[i] = id;
        id = Unk_AddProtocol<Unk_2460198>(manager, 0x80, i);
        result = Unk_1738030(Unk_FindProtocol(manager, id, 0x80), 0x60, 0x60);
        self->field_d8[i] = id;
    }
    for (u32 i = 0; i < 8; i++) {
        const u32 id = Unk_AddProtocol<Unk_2460898>(manager, 0x84, i);
        result = result =
            static_cast<ReliableBroadcastProtocol*>(Unk_FindProtocol(manager, id, 0x84))
                ->Unk_173f500();
        self->field_e0[i] = id;
    }
    const u32 id = Unk_AddProtocol<Unk_2456a88>(manager, 0x77, 0);
    result = Unk_1651670(Unk_FindProtocol(manager, id, 0x77));
    self->field_100 = id;
    result = Unk_1736280();
}
