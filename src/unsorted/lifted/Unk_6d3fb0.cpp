// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6d3fb0_Self_0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d3fb0_Self_0;
struct Unk_6d3fb0_Self_18;
struct Unk_6d3fb0_Self {
    Unk_6d3fb0_Self_0* field_0;
    Unk_6d3fb0_Self_0* field_8;
    u64 field_10;
    Unk_6d3fb0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_6d3fb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6d3fb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6d3fb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6d3fb0_Self, field_18, 0x18);
struct Unk_6d3fb0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6d3fb0_Self_0;
struct Unk_6d3fb0_Self_0_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6d3fb0_Self_0_m8, field_48, 0x48);
void Unk_6d4310(void*, void*, void*);

// 0x71006d3fb0
void Unk_6d3fb0(void* a0, void* a1) {
    Unk_6d3fb0_Self* self = static_cast<Unk_6d3fb0_Self*>(a0);
    Unk_6d3fb0_Self* p1_ = static_cast<Unk_6d3fb0_Self*>(a1);
    if (self == p1_) {
        return;
    }
    Unk_6d3fb0_Self_18* p0 = self->field_18;
    Unk_6d3fb0_Self_18* p8;
    if (p0 != p1_->field_18) {
        Unk_6d3fb0_Self_0* p1 = self->field_0;
        Unk_6d3fb0_Self_0* p2 = self->field_8;
        if (p2 != p1) {
            Unk_6d3fb0_Self_0* p3 = p2;
            Unk_6d3fb0_Self_0* p4 = p2;
            do {
                Unk_6d3fb0_Self_0_m8* p5 =
                    *reinterpret_cast<Unk_6d3fb0_Self_0_m8**>(reinterpret_cast<u8*>(p4) - 0x8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_6d3fb0_Self_0_m8_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_6d3fb0_Self_0_m8**>(reinterpret_cast<u8*>(p3) - 0x8) =
                        nullptr;
                }
                p3 = reinterpret_cast<Unk_6d3fb0_Self_0*>(reinterpret_cast<u8*>(p4) - 0x8);
                p4 = reinterpret_cast<Unk_6d3fb0_Self_0*>(reinterpret_cast<u8*>(p4) - 0x8);
            } while (p1 != p4);
        }
        void* p6 = self->field_0;
        self->field_8 = p1;
        self->field_18->vf3(p6, self->field_10 - reinterpret_cast<u64>(p6), 8);
        self->field_8 = nullptr;
        self->field_10 = 0;
        self->field_0 = nullptr;
        Unk_6d3fb0_Self_18* p7 = p1_->field_18;
        p8 = p7;
    } else {
        p8 = p0;
    }
    self->field_18 = p8;
    Unk_6d4310(self, p1_->field_0, p1_->field_8);
}
