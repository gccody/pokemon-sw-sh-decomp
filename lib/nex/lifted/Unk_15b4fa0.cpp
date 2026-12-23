// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/InstanceTable.h>

namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct Message; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
struct nn::nex::Message {
    Message();
    void Unk_1630b10(u16, u32);
    ~Message();
    void Unk_1630a90(u32);
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x67];
};
PKMN_OFFSET_ASSERT(nn::nex::Message, field_8, 0x8);
struct Unk_27f2948_Data {
    u64 _0[0x3];
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27f2948_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27f2948_Data, field_20, 0x20);
struct Unk_15b4fa0_Self {
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0x26];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_15b4fa0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15b4fa0_Self, field_70, 0x70);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
struct Unk_15b5210_Self {
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0x26];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_15b5210_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15b5210_Self, field_70, 0x70);
bool Unk_1630a20(nn::nex::Message*, nn::nex::ProtocolCallContext*);
void Unk_15c9360(nn::nex::ProtocolCallContext*, Unk_15bbc10);
void Unk_15c8ca0_write(nn::nex::ByteStream*, const bool&);
void Unk_15b59e0_update();
bool Unk_1630b90(nn::nex::ClientProtocol*, u32);
bool Unk_162f1a0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, nn::nex::Message*);
extern Unk_27f2948_Data Unk_27f2948;
void Unk_15b59f0_update();

// 0x71015b4fa0
bool Unk_15b4fa0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_15b4fa0_Self* self = static_cast<Unk_15b4fa0_Self*>(a0);
    nn::nex::Message l0;
    {
        Unk_ScopedCoreLock lock;
        (&l0)->Unk_1630b10(self->field_48, 1);
        if (!Unk_1630a20(&l0, static_cast<nn::nex::ProtocolCallContext*>(a1))) {
            return false;
        }
        (&l0)->Unk_1630a90(4);
        Unk_15c8ad0(&l0, reinterpret_cast<u64>(a2), 4);
        if (l0.field_8 != 0) {
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_15c8ca0_write(reinterpret_cast<nn::nex::ByteStream*>(&l0), *static_cast<bool*>(a3));
        if (l0.field_8 != 0) {
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_15c8ad0(&l0, reinterpret_cast<u64>(a4), 4);
        if (l0.field_8 != 0) {
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_27f2948.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15b59e0_update));
        if (self->field_70 == 0 || !Unk_1630b90(reinterpret_cast<nn::nex::ClientProtocol*>(self), 0x10)) {
            return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
        }
    }
    return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
}

// 0x71015b5210
bool Unk_15b5210(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_15b5210_Self* self = static_cast<Unk_15b5210_Self*>(a0);
    nn::nex::Message l0;
    {
        Unk_ScopedCoreLock lock;
        (&l0)->Unk_1630b10(self->field_48, 1);
        if (!Unk_1630a20(&l0, static_cast<nn::nex::ProtocolCallContext*>(a1))) {
            return false;
        }
        (&l0)->Unk_1630a90(5);
        Unk_15c8ad0(&l0, reinterpret_cast<u64>(a2), 4);
        if (l0.field_8 != 0) {
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_15c8ad0(&l0, reinterpret_cast<u64>(a3), 4);
        if (l0.field_8 != 0) {
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_15c8ad0(&l0, reinterpret_cast<u64>(a4), 4);
        if (l0.field_8 != 0) {
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_27f2948.field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15b59f0_update));
        if (self->field_70 == 0 || !Unk_1630b90(reinterpret_cast<nn::nex::ClientProtocol*>(self), 0x10)) {
            return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
        }
    }
    return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
}
