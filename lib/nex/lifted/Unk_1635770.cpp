// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/InstanceTable.h>

struct Unk_162d630;
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct Message; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
struct nn::nex::Message {
    Message();
    ~Message();
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x67];
};
PKMN_OFFSET_ASSERT(nn::nex::Message, field_8, 0x8);
struct Unk_1635770_Local44 {
    u16 field_0;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_1635770_Local44, field_0, 0x0);
struct Unk_27f98d8_Data {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_27f98d8_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27f98d8_Data, field_38, 0x38);
struct Unk_1635770_Self {
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0x16];
    u8 field_60;
    u8 _61[0xf];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1635770_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1635770_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1635770_Self, field_70, 0x70);
struct Unk_1635770_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1635770_Arg1, field_18, 0x18);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
struct Unk_16359e0_Local44 {
    u16 field_0;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_16359e0_Local44, field_0, 0x0);
struct Unk_16359e0_Self {
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0x16];
    u8 field_60;
    u8 _61[0xf];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_16359e0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16359e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16359e0_Self, field_70, 0x70);
struct Unk_16359e0_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_16359e0_Arg1, field_18, 0x18);
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
void Unk_162d520(void*, void*);
void Unk_15c9360(nn::nex::ProtocolCallContext*, Unk_15bbc10);
void Unk_1634ba0_update();
bool Unk_162f1a0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, nn::nex::Message*);
extern Unk_27f98d8_Data Unk_27f98d8;
void Unk_162d630_write(nn::nex::ByteStream*, const Unk_162d630&);
void Unk_1634bb0_update();

// 0x7101635770
bool Unk_1635770(void* a0, void* a1, void* a2, void* a3) {
    Unk_1635770_Self* self = static_cast<Unk_1635770_Self*>(a0);
    Unk_1635770_Arg1* p1_ = static_cast<Unk_1635770_Arg1*>(a1);
    Unk_1635770_Local44 l1;
    u8 l3;
    u8 l2;
    nn::nex::Message l0;
    {
        Unk_ScopedCoreLock lock;
        u16 v0 = self->field_48;
        l1.field_0 = v0;
        if (v0 <= 0x7e) {
            l2 = v0 | 0x80;
            Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l2), 1);
        } else {
            l3 = -1;
            Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l3), 1);
            Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l1), 2);
        }
        if (!Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_))) {
            return false;
        }
        *reinterpret_cast<u32*>(&l1) = p1_->field_18;
        Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l1), 4);
        *reinterpret_cast<u32*>(&l1) = 7;
        Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l1), 4);
        Unk_162d520(&l0, a2);
        if (l0.field_8 != 0) {
            *reinterpret_cast<u32*>(&l1) = 0x8001000a;
            Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), Unk_15bbc10(*reinterpret_cast<u32*>(&l1)));
            return true;
        }
        Unk_162d520(&l0, a3);
        if (l0.field_8 != 0) {
            *reinterpret_cast<u32*>(&l1) = 0x8001000a;
            Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), Unk_15bbc10(*reinterpret_cast<u32*>(&l1)));
            return true;
        }
        Unk_27f98d8.field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1634ba0_update));
        if (self->field_70 == 0 || !(self->field_60 & 0x10)) {
            return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), &l0);
        }
    }
    return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), &l0);
}

// 0x71016359e0
bool Unk_16359e0(void* a0, void* a1, u64 a2, void* a3) {
    Unk_16359e0_Self* self = static_cast<Unk_16359e0_Self*>(a0);
    Unk_16359e0_Arg1* p1_ = static_cast<Unk_16359e0_Arg1*>(a1);
    Unk_16359e0_Local44 l1;
    u8 l3;
    u8 l2;
    nn::nex::Message l0;
    {
        Unk_ScopedCoreLock lock;
        u16 v0 = self->field_48;
        l1.field_0 = v0;
        if (v0 <= 0x7e) {
            l2 = v0 | 0x80;
            Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l2), 1);
        } else {
            l3 = -1;
            Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l3), 1);
            Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l1), 2);
        }
        if (!Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_))) {
            return false;
        }
        *reinterpret_cast<u32*>(&l1) = p1_->field_18;
        Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l1), 4);
        *reinterpret_cast<u32*>(&l1) = 8;
        Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l1), 4);
        Unk_15c8ad0(&l0, a2, 4);
        if (l0.field_8 != 0) {
            *reinterpret_cast<u32*>(&l1) = 0x8001000a;
            Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), Unk_15bbc10(*reinterpret_cast<u32*>(&l1)));
            return true;
        }
        Unk_162d630_write(reinterpret_cast<nn::nex::ByteStream*>(&l0), *static_cast<Unk_162d630*>(a3));
        if (l0.field_8 != 0) {
            *reinterpret_cast<u32*>(&l1) = 0x8001000a;
            Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), Unk_15bbc10(*reinterpret_cast<u32*>(&l1)));
            return true;
        }
        Unk_27f98d8.field_38 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1634bb0_update));
        if (self->field_70 == 0 || !(self->field_60 & 0x10)) {
            return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), &l0);
        }
    }
    return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), &l0);
}
