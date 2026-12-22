// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13a60e0_Self_c8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_13a60e0_Self_c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13a60e0_Self_c8, field_54, 0x54);
struct Unk_13a60e0_Self {
    u64 _0[0x11];
    u8 field_88[0x38];
    void* field_c0;
    Unk_13a60e0_Self_c8* field_c8;
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_13a60e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13a60e0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_13a60e0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_13a60e0_Self, field_d0, 0xd0);
struct Unk_13a60e0_Local48 {
    Unk_13a60e0_Local48() {}
    Unk_13a60e0_Local48(const Unk_13a60e0_Local48&);
    Unk_13a60e0_Self_c8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13a60e0_Local48, field_0, 0x0);
struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a60e0_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
Unk_13a60e0_Local48 Unk_13a6600(void*, void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013a60e0
bool Unk_13a60e0(void* a0) {
    Unk_13a60e0_Self* self = static_cast<Unk_13a60e0_Self*>(a0);
    u32 v0 = self->field_d0;
    if (v0 == 2) {
        return true;
    }
    if (v0 == 0) {
        void* p0 = &self->field_c0;
        void* p1 = self->field_c0;
        Unk_24ba5a8_Data_0_60* p2 = Unk_24ba5a8->field_60;
        void* p3 = self->field_88;
        Unk_13a60e0_Local48 l0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p2->field_48)->vf2();
            new (&l0) Unk_13a60e0_Local48(Unk_13a6600(p2, p1, p0, p3));
            reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p2->field_48)->vf3();
        } else {
            new (&l0) Unk_13a60e0_Local48(Unk_13a6600(nullptr, p1, p0, p3));
        }
        Unk_13a60e0_Self_c8* p4 = self->field_c8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_13a60e0_Self_c8_48*>(&p4->field_48)->vf3();
            self->field_c8 = nullptr;
        }
        self->field_c8 = l0.field_0;
        ++self->field_d0;
    } else {
        if (v0 == 1) {
            Unk_13a60e0_Self_c8* p5 = self->field_c8;
            u32 v1;
            if (p5 != nullptr) {
                if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
                    return false;
                }
                v1 = self->field_d0 + 1;
            } else {
                v1 = 2;
            }
            self->field_d0 = v1;
            return true;
        }
    }
    return false;
}
