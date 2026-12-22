// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3e7dd0_Local48 {
    u8 _0[0x8];
    Unk_3e7dd0_Local48* field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_3e7dd0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e7dd0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3e7dd0_Local48, field_14, 0x14);
struct Unk_397bc0_Result {
    virtual void vf0();
    u8 _8[0x40];
    u64 field_48;
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_50, 0x50);
Unk_397bc0_Result* Unk_397bc0(void*, u64);
void Unk_397c20(void*, u64, u64);
void Unk_3e7ef0(void*, u64);
void Unk_398060(void*, u64, void*, u32);
u64 Unk_3e8220(void*);
void Unk_397ad0(void*, u64);
void Unk_3047c0(s32, void*);
void Unk_304740(s32, void*);
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;

// 0x71003e7dd0
Unk_397bc0_Result* Unk_3e7dd0(u64 a0, u64 a1) {
    void* p0 = Unk_24bbbd8;
    Unk_397bc0_Result* r0 = Unk_397bc0(p0, a0);
    if (r0 != nullptr) {
        return r0;
    }
    void* p1 = Unk_24bbbd8;
    Unk_397c20(p1, a0, 0);
    void* p2 = Unk_24bbbd8;
    Unk_397bc0_Result* r1 = Unk_397bc0(p2, a0);
    if (r1 != nullptr) {
        Unk_3e7dd0_Local48 l0;
        l0.field_8 = nullptr;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0;
        Unk_3e7ef0(&l0, a1);
        void* p3 = Unk_24bbbd8;
        u64 v0 = r1->field_48;
        Unk_398060(p3, v0, &l0, 0);
        u64 r2 = Unk_3e8220(r1);
        Unk_397bc0_Result* p5;
        if (r2 == 0) {
            void* p4 = Unk_24bbbd8;
            Unk_397ad0(p4, a0);
            u32 v1 = r1->field_50;
            r1->field_50 = v1 - 1;
            if (v1 == 1) {
                u32 v2 = Unk_237e820;
                r1->vf0();
                Unk_3047c0(v2, r1);
            }
            p5 = nullptr;
        } else {
            p5 = r1;
        }
        Unk_3e7dd0_Local48* p6 = l0.field_8;
        if (p6 == nullptr) {
            return p5;
        }
        l0.field_10 = 0;
        if (&l0 != p6) {
            u32 v3 = Unk_237e820;
            Unk_304740(v3, p6);
        }
        l0.field_8 = nullptr;
        l0.field_14 = 0;
        return p5;
    }
    return r1;
}
