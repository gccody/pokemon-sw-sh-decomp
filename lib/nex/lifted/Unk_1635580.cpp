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
    ~Message();
    u64 _0[0xe];
};
struct Unk_1635580_Local34 {
    u16 field_0;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_1635580_Local34, field_0, 0x0);
struct Unk_27f98d8_Data {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27f98d8_Data, field_20, 0x20);
struct Unk_1635580_Self {
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0x16];
    u8 field_60;
    u8 _61[0xf];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1635580_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1635580_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1635580_Self, field_70, 0x70);
struct Unk_1635580_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1635580_Arg1, field_18, 0x18);
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
void Unk_1634b90_update();
bool Unk_162f1a0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, nn::nex::Message*);
extern Unk_27f98d8_Data Unk_27f98d8;

// 0x7101635580
bool Unk_1635580(void* a0, void* a1) {
    Unk_1635580_Self* self = static_cast<Unk_1635580_Self*>(a0);
    Unk_1635580_Arg1* p1_ = static_cast<Unk_1635580_Arg1*>(a1);
    Unk_1635580_Local34 l1;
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
        *reinterpret_cast<u32*>(&l1) = 5;
        Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l1), 4);
        Unk_27f98d8.field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1634b90_update));
        if (self->field_70 == 0 || !(self->field_60 & 0x10)) {
            return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), &l0);
        }
    }
    return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), &l0);
}
