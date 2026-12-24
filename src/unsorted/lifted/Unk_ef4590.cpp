// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_eef950_Set;
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_ef4590_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ef4590_Self_60, field_b0, 0xb0);
struct Unk_ef4590_Self_5d0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef4590_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef4590_Self_5d0 {
    u64 _0[0xc];
    u32* field_60;
    u8 _68[0x190];
    Unk_ef4590_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef4590_Self_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef4590_Self_5d0, field_1f8, 0x1f8);
struct Unk_ef4590_Self {
    u64 _0[0xc];
    Unk_ef4590_Self_60* field_60;
    u8 _68[0x568];
    Unk_ef4590_Self_5d0* field_5d0;
    u8 _5d8[0xb8];
    u8 field_690;
};
PKMN_OFFSET_ASSERT(Unk_ef4590_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef4590_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef4590_Self, field_690, 0x690);
struct Unk_ef02e0_Result {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ef02e0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ef02e0_Result, field_10, 0x10);
void* Unk_ef0300(u64);
void* Unk_ef0380(u64);
u8 Unk_eefa10(s32, u8);
u32 Unk_eefba0(u8, s32, u8);
bool Unk_eef950(const Unk_eef950_Set*, s32);
Unk_ef02e0_Result* Unk_ef02e0(u8);
u8 Unk_eef9d0(const Unk_eef950_Set*);
u8 Unk_eefa60(s32, u8);
u64 Unk_ef0400(s32);
void Unk_ef4730(void*, void*, void*, void*);
void Unk_ef4850(void*, void*, void*, void*, void*, void*);

// 0x7100ef4590
void Unk_ef4590(void* a0) {
    Unk_ef4590_Self* self = static_cast<Unk_ef4590_Self*>(a0);
    void* r0 = Unk_ef0300(self->field_60->field_b0);
    void* r1 = Unk_ef0380(self->field_60->field_b0);
    Unk_ef4590_Self_5d0* p0 = self->field_5d0;
    u8 r2 = Unk_eefa10(*p0->field_60, p0->field_1f8->field_58);
    if (!r2) {
        return;
    }
    u8 v0 = 0;
    u32 v1 = 0;
    do {
        Unk_ef4590_Self_5d0* p1 = self->field_5d0;
        u32 r3 = Unk_eefba0(v0, *p1->field_60, p1->field_1f8->field_58);
        u32 v2;
        if (!Unk_eef950(reinterpret_cast<const Unk_eef950_Set*>(self->field_5d0->field_60), r3) ||
            (r3 == 1 && self->field_690 != 0)) {
            v2 = v1;
        } else {
            Unk_ef02e0_Result* r4 = Unk_ef02e0(static_cast<u8>(
                Unk_eef9d0(reinterpret_cast<const Unk_eef950_Set*>(self->field_5d0->field_60)) +
                ~v1 - self->field_690));
            u64 l0;
            l0 = reinterpret_cast<Unk_ItemsAt<u64, 0x660>*>(self)->Unk_At(
                Unk_eefa60(r3, self->field_5d0->field_1f8->field_58));
            void* p2 = r4->field_8;
            u64 l1;
            l1 = Unk_ef0400(r3);
            Unk_ef4730(self, p2, &l1, r0);
            void* p3 = r4->field_10;
            l1 = 0x331219739d78891b;
            Unk_ef4850(self, p3, &l0, &l1, r1, r0);
            v2 = v1 + 1;
        }
        u8 v3 = v0 + 1;
        v0 = v3;
        v1 = v2;
    } while (v0 < r2);
}
