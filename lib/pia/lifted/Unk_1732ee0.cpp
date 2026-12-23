// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c960;
struct Unk_16a8390;
namespace nn { namespace pia { namespace common { struct Unk_16c1200; } } }
namespace nn { namespace pia { namespace transport { struct ReliableSlidingWindow; } } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct nn::pia::transport::ReliableSlidingWindow {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
    nn::pia::Unk_165e060 Unk_1746570(const void*, u32, u16*);
};
struct Unk_1732ee0_Self {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0x17];
    void* field_50;
    u8 _58[0x2];
    u8 field_5a;
    u8 field_5b;
    u8 field_5c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1732ee0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1732ee0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1732ee0_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_1732ee0_Self, field_5b, 0x5b);
PKMN_OFFSET_ASSERT(Unk_1732ee0_Self, field_5c, 0x5c);
struct nn::pia::common::Unk_16c1200 {
    struct Data;
    nn::pia::Unk_165e060 Unk_16c1910(nn::pia::common::Unk_16c1200::Data*, u8);
    nn::pia::Unk_165e060 Unk_16c19c0(nn::pia::common::Unk_16c1200::Data*, u64);
};
struct Unk_1732ee0_Local78 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x17];
};
PKMN_OFFSET_ASSERT(Unk_1732ee0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1732ee0_Local78, field_8, 0x8);
nn::pia::common::Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
void Unk_165c960_set(Unk_165c960*, u64);
extern void* Unk_27fb2d8;

// 0x7101732ee0
nn::pia::Unk_165e060 Unk_1732ee0(void* a0, u8 a1, u64 a2) {
    Unk_1732ee0_Self* self = static_cast<Unk_1732ee0_Self*>(a0);
    nn::pia::Unk_165e060 l0((0));
    Unk_1732ee0_Local78 l1;
    *(&l0) = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c1910(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l1), self->field_38);
    if (l0.m_Value == 0) {
        u64 v0 = l1.field_0;
        *(&l0) = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c19c0(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l1), a2);
        if (l0.m_Value != 0) {
            return l0;
        }
        u8 v1 = l1.field_8;
        nn::pia::transport::ReliableSlidingWindow* p0 = reinterpret_cast<nn::pia::transport::ReliableSlidingWindow*>(static_cast<Unk_Stride<0x4d8>*>(self->field_50) + (static_cast<u64>(v1) - static_cast<u64>(self->field_38 <= v1)));
        if (p0->vf4()) {
            void* p1 = &self->field_5a;
            self->field_5a = 0x16;
            void* p2 = self->field_5c;
            self->field_5b = a1;
            Unk_165c960_set(static_cast<Unk_165c960*>(p2), v0);
            return p0->Unk_1746570(static_cast<const void*>(p1), 0xa, nullptr);
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return l0;
}
