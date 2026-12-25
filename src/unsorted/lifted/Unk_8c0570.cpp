// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7c58b0;
struct Unk_7ca1c0;
struct Unk_7ca890;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
struct Unk_7fe1d0;
struct Unk_8c0570_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8c0570_Local38, field_0, 0x0);
struct Unk_8c0570_Local48 {
    u16 field_0;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_8c0570_Local48, field_0, 0x0);
struct Unk_8c0570_Self {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    void* field_18;
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_8c0570_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8c0570_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8c0570_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8c0570_Self, field_20, 0x20);
u32 Unk_7c58b0_get(const Unk_7c58b0*);
u32 Unk_7d6a30(void*, void*, void*, void*);
bool Unk_7d7660(void*);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
u32 Unk_7ca890_get(const Unk_7ca890*);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void Unk_7f8cf0_set(Unk_7f8cf0*, u32, u8);
u32 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_7f98e0(const Unk_7f98e0_Arg*, u32, u32, Unk_7ecc90_Con*, void*);

// 0x71008c0570
u32 Unk_8c0570(void* a0) {
    Unk_8c0570_Self* self = static_cast<Unk_8c0570_Self*>(a0);
    u32 r0 = Unk_7c58b0_get(static_cast<const Unk_7c58b0*>(self->field_8));
    if (r0 != 0) {
        Unk_8c0570_Local38 l0;
        l0.field_0 = 0x1f;
        Unk_8c0570_Local48 l1;
        l1.field_0 = 0;
        if (Unk_7d6a30(self->field_18, self->field_20, &l0, &l1) != 5) {
            return 0;
        }
        if (!Unk_7d7660(self->field_18)) {
            return 0;
        }
        u32 r1 = Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_8));
        u32 r2 = Unk_7ca890_get(static_cast<const Unk_7ca890*>(self->field_8));
        void* r3 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_10));
        void* p0 = self->field_8;
        Unk_7f8cf0_set(
            reinterpret_cast<Unk_7f8cf0*>(&l1), 2,
            static_cast<u8>(Unk_7cb420(
                static_cast<const Unk_7c2d80_Main*>(p0), static_cast<Unk_7ecc90_Con*>(r3),
                static_cast<u8>(
                    Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(self->field_20))))));
        u32 v0 = static_cast<bool>(Unk_7f98e0(reinterpret_cast<const Unk_7f98e0_Arg*>(&l1), r1,
                                              static_cast<u8>(r2), static_cast<Unk_7ecc90_Con*>(r3),
                                              &l0));
        return v0;
    }
    return r0;
}
