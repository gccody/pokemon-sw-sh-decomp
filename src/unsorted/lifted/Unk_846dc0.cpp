// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_846dc0_Arg3 {
    u32 field_0;
    u8 _4[0x9];
    u8 field_d;
    u8 _e[0x2];
};
PKMN_OFFSET_ASSERT(Unk_846dc0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_846dc0_Arg3, field_d, 0xd);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
void* Unk_7fc430(const Unk_7fc430_Party*, u8);
bool Unk_7ef580(Unk_7ee6b0*);
s32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_812340(const Unk_811d90_Self*, u8, u32);

// 0x7100846dc0
void Unk_846dc0(void* a0, void* a1, void* a2, void* a3) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_846dc0_Arg3* p3_ = static_cast<Unk_846dc0_Arg3*>(a3);
    *p1_ = false;
    u8 r0 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(a2));
    if (r0 == 0) {
        return;
    }
    u64 v0 = 0;
    Unk_846dc0_Arg3* p0 = p3_;
    do {
        void* r1 = Unk_7fc430(static_cast<const Unk_7fc430_Party*>(a2),
                              static_cast<u8>(static_cast<u32>(v0)));
        bool r2 = Unk_7ef580(static_cast<Unk_7ee6b0*>(r1));
        if (r2 && p0->field_0 != 0 &&
            Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0x11) <= 0x63) {
            u32 v1 = p0->field_0;
            if (v1 != 0 && p0->field_d != 0) {
                u32 r3 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1));
                Unk_812340(static_cast<const Unk_811d90_Self*>(
                               Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                           static_cast<u8>(r3), v1);
                *p1_ = 1 != 0;
            }
        }
        v0 = v0 + 1;
        p0 = p0 + 1;
    } while (r0 != v0);
}
