// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7e37b0_Self;
struct Unk_7fe1d0;
struct Unk_7fe260;
struct Unk_7fe2b0;
struct Unk_8a7ab0_Handle;
struct Unk_7e5a50_Self {
    u8 _0[0x60];
    void* field_60;
    void* field_68;
    u8 _70[0x10];
    void* field_80;
    u8 _88[0x10];
    void* field_98;
    u8 _a0[0x10];
    void* field_b0;
    u8 _b8[0x10];
    void* field_c8;
    u8 _d0[0x10];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_7e5a50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e5a50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7e5a50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7e5a50_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7e5a50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7e5a50_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7e5a50_Self, field_e0, 0xe0);
void Unk_7e75c0(Unk_7e37b0_Self*, u32, u8);
bool Unk_7e6900(Unk_7e37b0_Self*);
void Unk_8a7be0(Unk_8a7ab0_Handle*);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_7fe260_getFieldc8(const Unk_7fe260*);
void* Unk_7fe2b0_getField168(const Unk_7fe2b0*);
u32 Unk_890ee0(void*, void*, void*, void*, void*);
void Unk_7cbb40(Unk_7c2d80_Main*, u32, u32, bool);

// 0x71007e5a50
void Unk_7e5a50(void* a0, void* a1, void* a2) {
    Unk_7e5a50_Self* self = static_cast<Unk_7e5a50_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    u32 v0 = *p1_;
    if (v0 != 1) {
        if (v0 != 0) {
            return;
        }
        Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), 0x14, 5);
        u32 v1 = *p1_;
        *p1_ = v1 + 1;
        return;
    }
    bool r0 = Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self));
    if (!r0) {
        return;
    }
    void* p0 = self->field_80;
    if (p0 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p0));
    }
    void* p1 = self->field_98;
    if (p1 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p1));
    }
    void* p2 = self->field_b0;
    if (p2 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p2));
    }
    void* p3 = self->field_c8;
    if (p3 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p3));
    }
    void* p4 = self->field_e0;
    if (p4 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p4));
    }
    void* p5 = self->field_60;
    void* p6 = self->field_68;
    void* r1 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(p6));
    void* p7 = self->field_68;
    void* r2 = Unk_7fe260_getFieldc8(static_cast<const Unk_7fe260*>(p7));
    void* p8 = self->field_68;
    void* r3 = Unk_7fe2b0_getField168(static_cast<const Unk_7fe2b0*>(p8));
    u32 l0;
    u32 r4 = Unk_890ee0(p5, r1, r2, r3, &l0);
    void* p9 = self->field_60;
    u32 v2 = l0;
    Unk_7cbb40(static_cast<Unk_7c2d80_Main*>(p9), r4, v2, false);
    *p2_ = 0x24;
}
