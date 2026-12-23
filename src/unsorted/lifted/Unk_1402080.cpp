// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1402080_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x24];
    void* field_90;
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1402080_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1402080_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1402080_Self, field_98, 0x98);
struct Unk_27d6158_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    virtual void vf9();
    virtual bool vf10();
    virtual void vf11();
    virtual void vf12();
    virtual bool vf13(u32);
};
struct Unk_1402080_Local38_0;
struct Unk_1402080_Local38 {
    Unk_1402080_Local38() {}
    Unk_1402080_Local38(const Unk_1402080_Local38&);
    Unk_1402080_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1402080_Local38, field_0, 0x0);
struct Unk_1402080_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1d0;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x180];
    Unk_24ba5a8_Data_0_b8_1d0* field_1d0;
    u8 _1d8[0x178];
    u8 field_350;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_350, 0x350);
struct Unk_1402080_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1402080_Local38_0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_b8_1d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1d0, field_48, 0x48);
bool Unk_13fc250(void*);
void Unk_13fbf90(void*);
Unk_1402080_Local38 Unk_13fc060(void*);
bool Unk_1402e00(void*);
void Unk_1402fa0(void*);
void Unk_1402d50(void*);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101402080
bool Unk_1402080(void* a0) {
    Unk_1402080_Local38 l0;
    Unk_1402080_Self* self = static_cast<Unk_1402080_Self*>(a0);
    u32 v0;
    Unk_27d6158_Data_0* p0;
    bool r0;
    void** p1;
    Unk_1402080_Local38_0* p2;
    Unk_24ba5a8_Data_0_b8* p3;
    Unk_24ba5a8_Data_0_b8_1d0* p4;
    bool r1;
    Unk_24ba5a8_Data_0_b8* p5;
    Unk_24ba5a8_Data_0_b8_1d0* p6;
    v0 = self->field_68;
    switch (v0) {
        case 0: {
            if (!Unk_13fc250(self->field_90)) {
                return false;
            }
            if (self->field_98 != 0) {
                p0 = Unk_27d6158;
                r0 = p0->vf13(1);
                if (r0 || p0->vf8() || p0->vf10()) {
                    return false;
                }
            }
            ++self->field_68;
            p1 = &self->field_90;
        label0:;
            Unk_13fbf90(*p1);
            new (&l0) Unk_1402080_Local38(Unk_13fc060(*p1));
            p2 = l0.field_0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_1402080_Local38_0_48*>(&p2->field_48)->vf3();
                return false;
            }
            ++self->field_68;
            return false;
        }
        case 1: {
            p1 = &self->field_90;
            goto label0;
        }
        case 2: {
            p3 = Unk_24ba5a8->field_b8;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p3->field_48)->vf2();
            }
            p4 = p3->field_1d0;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_b8_1d0_48*>(&p4->field_48)->vf2();
            }
            r1 = Unk_1402e00(p4);
            if (p4 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_b8_1d0_48*>(&p4->field_48)->vf3();
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p3->field_48)->vf3();
            if (!r1) {
                return false;
            }
            ++self->field_68;
        }
        case 3: {
            p5 = Unk_24ba5a8->field_b8;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p5->field_48)->vf2();
            }
            p6 = p5->field_1d0;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_b8_1d0_48*>(&p6->field_48)->vf2();
            }
            Unk_1402fa0(p6);
            Unk_1402d50(p6);
            p5->field_350 = 1;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_b8_1d0_48*>(&p6->field_48)->vf3();
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p5->field_48)->vf3();
        }
        default:
            return true;
    }
}
