// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7c56e0;
struct Unk_7cb350;
struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7ee800;
struct Unk_7ee810;
struct Unk_7f34f0;
struct Unk_7f3770;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9e0;
struct Unk_82aa20;
struct Unk_82ac50;
struct Unk_82ad10;
struct Unk_82b500;
struct Unk_82b7b0;
u32 Unk_82ac50_call(const Unk_82ac50*);
void* Unk_82aae0(const Unk_23acc98*, u8);
void* Unk_7ee810_getField278(const Unk_7ee810*);
u8 Unk_7f3770_getField24(const Unk_7f3770*);
u32 Unk_82ae40(void*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_811a20(const Unk_811d90_Self*, u8);
u32 Unk_7f7690(u32);
void Unk_811aa0(const Unk_811d90_Self*, u8, u8);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
bool Unk_82ad10_call(const Unk_82ad10*);
bool Unk_847fd0(void*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void* Unk_82b500_getField28(const Unk_82b500*);
bool Unk_82b7b0_check(const Unk_82b7b0*, u8);
bool Unk_7cb350_call(const Unk_7cb350*, u8);
void Unk_848340(void*, u32);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
bool Unk_7ee800_getField273(const Unk_7ee800*);
void Unk_811dd0(const Unk_811d90_Self*, u8);
bool Unk_7cd4a0(void*);
u32 Unk_803e30_get();
u8 Unk_7f34f0_getField299(const Unk_7f34f0*);
void Unk_811d90(const Unk_811d90_Self*, u8);
void Unk_811fa0(const Unk_811d90_Self*, u8);

// 0x7100847940
void Unk_847940(void* a0) {
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) != 2) {
        return;
    }
    void* r0 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
    u8 r1 = Unk_7f3770_getField24(
        static_cast<const Unk_7f3770*>(Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(r0))));
    u32 v0 = r1;
    if (r1 == 0) {
        return;
    }
    u32 r2 = Unk_82ae40(a0, 0);
    if (r2 - r2 / v0 * v0 != 0) {
        void* r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_811a20(static_cast<const Unk_811d90_Self*>(r3),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
        return;
    }
    u32 r4 = Unk_7f7690(v0);
    void* r5 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811aa0(static_cast<const Unk_811d90_Self*>(r5),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))),
               static_cast<u8>(r4));
}

// 0x7100847e10
void Unk_847e10(void* a0) {
    if (!Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(
                              Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                          0x200)) {
        return;
    }
    if (Unk_82ad10_call(static_cast<const Unk_82ad10*>(a0))) {
        return;
    }
    if (Unk_847fd0(a0)) {
        return;
    }
    if (Unk_82b7b0_check(
            static_cast<const Unk_82b7b0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
            5)) {
        return;
    }
    if (Unk_7cb350_call(static_cast<const Unk_7cb350*>(
                            Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                        0)) {
        Unk_848340(a0, 0);
    }
    if (!Unk_7cb350_call(static_cast<const Unk_7cb350*>(
                             Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                         1)) {
        return;
    }
    Unk_848340(a0, 1);
}

// 0x7100848180
void Unk_848180(void* a0, void* a1) {
    if (!Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(a1))) {
        return;
    }
    if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(a1))) {
        return;
    }
    void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811dd0(static_cast<const Unk_811d90_Self*>(r0),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
    if (Unk_82ad10_call(static_cast<const Unk_82ad10*>(a0))) {
        if (!Unk_7cd4a0(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)))) {
            return;
        }
    } else {
        u32 r1 = Unk_803e30_get();
        if (r1 > Unk_7f34f0_getField299(static_cast<const Unk_7f34f0*>(a1))) {
            return;
        }
    }
    void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811d90(static_cast<const Unk_811d90_Self*>(r2),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
    void* r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811fa0(static_cast<const Unk_811d90_Self*>(r3),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
}
