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
struct Unk_27f20d8_Data {
    u64 _0[0x31];
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_27f20d8_Data, field_188, 0x188);
struct Unk_157cf20_Self {
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0x26];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_157cf20_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_157cf20_Self, field_70, 0x70);
struct Unk_157cf20_Arg2 {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_157cf20_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_157cf20_Arg2, field_8, 0x8);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
bool Unk_1630a20(nn::nex::Message*, nn::nex::ProtocolCallContext*);
void Unk_15c9360(nn::nex::ProtocolCallContext*, Unk_15bbc10);
void Unk_158ea00_update();
bool Unk_1630b90(nn::nex::ClientProtocol*, u32);
bool Unk_162f1a0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, nn::nex::Message*);
extern Unk_27f20d8_Data Unk_27f20d8;

// 0x710157cf20
bool Unk_157cf20(void* a0, void* a1, void* a2) {
    Unk_157cf20_Self* self = static_cast<Unk_157cf20_Self*>(a0);
    Unk_157cf20_Arg2* p2_ = static_cast<Unk_157cf20_Arg2*>(a2);
    u32 l1;
    nn::nex::Message l0;
    {
        Unk_ScopedCoreLock lock;
        (&l0)->Unk_1630b10(self->field_48, 1);
        if (!Unk_1630a20(&l0, static_cast<nn::nex::ProtocolCallContext*>(a1))) {
            return false;
        }
        (&l0)->Unk_1630a90(0x32);
        l1 = p2_->field_8 - p2_->field_0;
        Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l1), 4);
        if (*reinterpret_cast<u64*>(p2_) != *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2_) + 0x8)) {
            Unk_15c8ad0(&l0, *reinterpret_cast<u64*>(p2_), static_cast<u64>(l1));
        }
        if (l0.field_8 != 0) {
            l1 = 0x8001000a;
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(l1));
            return true;
        }
        Unk_27f20d8.field_188 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_158ea00_update));
        if (self->field_70 == 0 || !Unk_1630b90(reinterpret_cast<nn::nex::ClientProtocol*>(self), 0x10)) {
            return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
        }
    }
    return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
}
