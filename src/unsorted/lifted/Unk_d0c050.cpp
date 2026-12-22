// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_27e0720_Data_0 {
    u64 _0[0xa];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27e0720_Data_0, field_50, 0x50);
struct Unk_d0c050_Self_bc0;
struct Unk_d0c050_Self_bc8;
struct Unk_d0c050_Self {
    u64 _0[0x178];
    Unk_d0c050_Self_bc0* field_bc0;
    Unk_d0c050_Self_bc8* field_bc8;
    u64 field_bd0;
    u64 field_bd8;
};
PKMN_OFFSET_ASSERT(Unk_d0c050_Self, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_d0c050_Self, field_bc8, 0xbc8);
PKMN_OFFSET_ASSERT(Unk_d0c050_Self, field_bd0, 0xbd0);
PKMN_OFFSET_ASSERT(Unk_d0c050_Self, field_bd8, 0xbd8);
struct Unk_d0c050_Self_bc0_8;
struct Unk_d0c050_Self_bc0 {
    u64 _0[0x1];
    Unk_d0c050_Self_bc0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d0c050_Self_bc0, field_8, 0x8);
struct Unk_d0c050_Self_bc0_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c050_Self_bc8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_d0c050_Self_bc0* vf3(void*, u64, u64);
};
struct Unk_d0c050_Self_bc0_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c050_Self_bc0_8, field_48, 0x48);
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
void Unk_c83380(void*);
void Unk_dee710(void*, u64);
u64 Unk_793de0(Unk_23a8158*);
extern Unk_27e0720_Data_0* Unk_27e0720;

// 0x7100d0c050
Unk_d0c050_Self_bc0* Unk_d0c050(void* a0) {
    Unk_d0c050_Self* self = static_cast<Unk_d0c050_Self*>(a0);
    Unk_c83380(self);
    Unk_dee710(Unk_27e0720, reinterpret_cast<u64>(self));
    Unk_27e0720_Data_0* p0 = Unk_27e0720;
    --p0->field_50;
    Unk_d0c050_Self_bc0* p1 = self->field_bc0;
    if (p1 != nullptr) {
        u64 r0 = Unk_793de0(reinterpret_cast<Unk_23a8158*>(p1));
        Unk_d0c050_Self_bc0* p2 = self->field_bc0;
        self->field_bc0 = nullptr;
        if (p2 != nullptr) {
            new (p2) Unk_23a8158;
            Unk_d0c050_Self_bc0_8* p3 = p2->field_8;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_d0c050_Self_bc0_8_48*>(&p3->field_48)->vf3();
                p2->field_8 = nullptr;
            }
            return self->field_bc8->vf3(p2, self->field_bd0, self->field_bd8);
        }
        return reinterpret_cast<Unk_d0c050_Self_bc0*>(r0);
    }
    return p1;
}
