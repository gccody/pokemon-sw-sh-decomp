// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>

struct Unk_1652250;
struct Unk_23a24f0_Error;
struct Unk_23a24f0 {
    void* Unk_6ac290();
    void Unk_6abee0(const Unk_23a24f0_Error&);
};
struct Unk_103f430_Self_80;
struct Unk_103f430_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_103f430_Self_80* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_103f430_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_103f430_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_103f430_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_103f430_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_103f430_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_103f430_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_103f430_Self, field_88, 0x88);
struct Unk_103f430_Local48 {
    bool field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_103f430_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_103f430_Local48, field_4, 0x4);
struct Unk_103f430_Self_80 {
    virtual bool vf0(void*, u32, u64, u16, u64);
    virtual bool vf1();
};
u64 Unk_1652250_get(const Unk_1652250*);
extern Unk_23a24f0* Unk_24ba160;

// 0x710103f430
void Unk_103f430(void* a0, void* a1) {
    Unk_103f430_Self* self = static_cast<Unk_103f430_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        u32 v0 = *p1_;
        Unk_103f430_Self_80* p1 = self->field_80;
        self->field_88 = v0;
        bool v1;
        if ((p1 != nullptr && p1->vf1()) || self->field_70 != 0) {
            Unk_103f430_Self_80* p2 = self->field_80;
            if (p2 != nullptr) {
                v1 = !p2->vf0(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x88), 4,
                              self->field_78, self->field_62, self->field_68);
            } else {
                v1 = true;
            }
        } else {
            v1 = true;
        }
        self->field_60 = v1;
        return;
    }
    Unk_103f430_Local48 l1;
    nn::pia::Unk_165e060 l0((0x2c27));
    nn::pia::Unk_165e060* p3 = reinterpret_cast<nn::pia::Unk_165e060*>(l1.field_4);
    l1.field_0 = false;
    new (p3) nn::pia::Unk_165e060(l0);
    l1.field_0 = true;
    p0->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l1));
    if (!l1.field_0) {
        return;
    }
    l1.field_0 = false;
}
