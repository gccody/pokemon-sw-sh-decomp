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
struct Unk_27f9c50_Data {
    u64 _0[0x6];
    u64 field_30;
    u8 _38[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_27f9c50_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27f9c50_Data, field_40, 0x40);
struct Unk_1650540_Self {
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0x26];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1650540_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1650540_Self, field_70, 0x70);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
struct Unk_1650760_Self {
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0x26];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1650760_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1650760_Self, field_70, 0x70);
bool Unk_1630a20(nn::nex::Message*, nn::nex::ProtocolCallContext*);
void Unk_15c9360(nn::nex::ProtocolCallContext*, Unk_15bbc10);
void Unk_1630ac0(nn::nex::ProtocolCallContext*, void*);
void Unk_1650c10(void*, void*);
bool Unk_1630b90(nn::nex::ClientProtocol*, u32);
bool Unk_162f1a0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, nn::nex::Message*);
extern Unk_27f9c50_Data Unk_27f9c50;
void Unk_1650c90(void*, void*);

// 0x7101650540
bool Unk_1650540(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_1650540_Self* self = static_cast<Unk_1650540_Self*>(a0);
    nn::nex::Message l0;
    {
        Unk_ScopedCoreLock lock;
        (&l0)->Unk_1630b10(self->field_48, 1);
        if (!Unk_1630a20(&l0, static_cast<nn::nex::ProtocolCallContext*>(a1))) {
            return false;
        }
        (&l0)->Unk_1630a90(7);
        Unk_15c8ad0(&l0, a2, 4);
        if (l0.field_8 != 0) {
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x8001000a));
            return true;
        }
        if (a1 != nullptr) {
            Unk_1630ac0(static_cast<nn::nex::ProtocolCallContext*>(a1), reinterpret_cast<void*>(a3));
        }
        Unk_27f9c50.field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1650c10));
        if (self->field_70 == 0 || !Unk_1630b90(reinterpret_cast<nn::nex::ClientProtocol*>(self), 0x10)) {
            return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
        }
    }
    return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
}

// 0x7101650760
bool Unk_1650760(void* a0, void* a1, u64 a2, void* a3) {
    Unk_1650760_Self* self = static_cast<Unk_1650760_Self*>(a0);
    nn::nex::Message l0;
    {
        Unk_ScopedCoreLock lock;
        (&l0)->Unk_1630b10(self->field_48, 1);
        if (!Unk_1630a20(&l0, static_cast<nn::nex::ProtocolCallContext*>(a1))) {
            return false;
        }
        (&l0)->Unk_1630a90(9);
        Unk_15c8ad0(&l0, a2, 1);
        if (l0.field_8 != 0) {
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x8001000a));
            return true;
        }
        if (a1 != nullptr) {
            Unk_1630ac0(static_cast<nn::nex::ProtocolCallContext*>(a1), a3);
        }
        Unk_27f9c50.field_40 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1650c90));
        if (self->field_70 == 0 || !Unk_1630b90(reinterpret_cast<nn::nex::ClientProtocol*>(self), 0x10)) {
            return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
        }
    }
    return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
}
