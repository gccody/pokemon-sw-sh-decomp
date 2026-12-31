// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9e0;
struct Unk_846cb0_Arg4 {
    u32 field_0;
    u8 _4[0x9];
    u8 field_d;
    u8 _e[0x2];
};
PKMN_OFFSET_ASSERT(Unk_846cb0_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_846cb0_Arg4, field_d, 0xd);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
void* Unk_7fc430(const Unk_7fc430_Party*, u8);
bool Unk_7ef580(Unk_7ee6b0*);
s32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_812340(const Unk_811d90_Self*, u8, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_7cc160(void*, u32, u32);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);

// 0x7100846cb0
void Unk_846cb0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    bool* p1_ = static_cast<bool*>(a1);
    bool* p2_ = static_cast<bool*>(a2);
    Unk_846cb0_Arg4* p4_ = static_cast<Unk_846cb0_Arg4*>(a4);
    *p1_ = false;
    *p2_ = false;
    u8 r0 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(a3));
    if (!r0) {
        return;
    }
    u64 v0 = r0;
    u64 v1 = 0;
    Unk_846cb0_Arg4* p0 = p4_;
    do {
        void* r1 = Unk_7fc430(static_cast<const Unk_7fc430_Party*>(a3), static_cast<u8>(v1));
        bool r2 = Unk_7ef580(static_cast<Unk_7ee6b0*>(r1));
        if (r2 && p0->field_0 != 0 &&
            Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0x11) <= 0x63) {
            u32 v2 = p0->field_0;
            if (v2 != 0) {
                bool* p1;
                if (p0->field_d == 0) {
                    u32 r3 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1));
                    Unk_812340(static_cast<const Unk_811d90_Self*>(
                                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                               static_cast<u8>(r3), v2);
                    p1 = p1_;
                } else {
                    p1 = p2_;
                }
                *p1 = true;
                Unk_7cc160(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 0x17, v2);
            }
        }
        v1 = v1 + 1;
        p0 = p0 + 1;
    } while (v0 != v1);
}
