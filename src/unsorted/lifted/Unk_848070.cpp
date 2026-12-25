// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_7eef40;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_848070_S1 {
    u32 _0[0x1];
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_848070_S1, field_4, 0x4);
struct Unk_848070_S0 {
    u32 _0[0x1];
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_848070_S0, field_4, 0x4);
void* Unk_82ab40(const Unk_23acc98*, u8, u8);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8104d0(const Unk_811d90_Self*, u8, u32, bool);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
extern u8 Unk_1b13130 __attribute__((visibility("hidden")));

// 0x7100848070
void Unk_848070(void* a0) {
    void* r0;
    u32 v0;
    u64 v1;
    void* r1;
    u32 v2;
    u64 v3;
    void* r2;
    void* r3;
    r0 = Unk_82ab40(static_cast<const Unk_23acc98*>(a0), 2, 0);
    v0 = Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(r0));
    if (v0 == 0x379) {
        v1 = 1;
    } else {
        if (v0 != 0x378) {
        label0:;
            r1 = Unk_82ab40(static_cast<const Unk_23acc98*>(a0), 3, 0);
            v2 = Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(r1));
            if (v2 != 0x379) {
                if (v2 != 0x378) {
                    return;
                }
                v3 = 0;
            } else {
                v3 = 1;
            }
            r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
            Unk_8104d0(static_cast<const Unk_811d90_Self*>(r2),
                       Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1)),
                       reinterpret_cast<Unk_848070_S0*>(&Unk_1b13130)[v3].field_4, true);
            return;
        }
        v1 = 0;
    }
    r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_8104d0(static_cast<const Unk_811d90_Self*>(r3),
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0)),
               reinterpret_cast<Unk_848070_S1*>(&Unk_1b13130)[v1].field_4, true);
    goto label0;
}
