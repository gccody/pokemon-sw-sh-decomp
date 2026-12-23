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
    u32 _0[0x2];
    u8 field_8;
    u8 _9[0x6b];
};
PKMN_OFFSET_ASSERT(nn::nex::Message, field_8, 0x8);
struct Unk_27f2340_Data {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27f2340_Data, field_50, 0x50);
struct Unk_159ea70_Self {
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0x26];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_159ea70_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_159ea70_Self, field_70, 0x70);
struct Unk_159ea70_Arg3 {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_159ea70_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_159ea70_Arg3, field_8, 0x8);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
bool Unk_1630a20(nn::nex::Message*, nn::nex::ProtocolCallContext*);
void Unk_15c9360(nn::nex::ProtocolCallContext*, Unk_15bbc10);
void Unk_15a3aa0_update();
bool Unk_1630b90(nn::nex::ClientProtocol*, u32);
bool Unk_162f1a0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, nn::nex::Message*);
extern Unk_27f2340_Data Unk_27f2340;

// 0x710159ea70
bool Unk_159ea70(void* a0, void* a1, u64 a2, void* a3) {
    Unk_159ea70_Self* self = static_cast<Unk_159ea70_Self*>(a0);
    Unk_159ea70_Arg3* p3_ = static_cast<Unk_159ea70_Arg3*>(a3);
    u32 l1;
    u64 v0;
    label0:;
    nn::nex::Message l0;
    {
        Unk_ScopedCoreLock lock;
        (&l0)->Unk_1630b10(self->field_48, 1);
        if (!Unk_1630a20(&l0, static_cast<nn::nex::ProtocolCallContext*>(a1))) {
            label1:;
            return false;
        }
        label2:;
        (&l0)->Unk_1630a90(0xb);
        Unk_15c8ad0(&l0, a2, 4);
        if (l0.field_8 != 0) {
            label3:;
            l1 = 0x8001000a;
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(l1));
            return true;
        }
        label4:;
        l1 = p3_->field_8 - p3_->field_0;
        Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l1), 4);
        v0 = *reinterpret_cast<u64*>(p3_);
        if (v0 != *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3_) + 0x8)) {
            label5:;
            Unk_15c8ad0(&l0, v0, static_cast<u64>(l1));
        }
        label6:;
        if (l0.field_8 != 0) {
            label7:;
            l1 = 0x8001000a;
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(l1));
            return true;
        }
        label8:;
        Unk_27f2340.field_50 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15a3aa0_update));
        if (self->field_70 == 0 || !Unk_1630b90(reinterpret_cast<nn::nex::ClientProtocol*>(self), 0x10)) {
            label9:;
            return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
        }
        label10:;
    }
    return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
}
