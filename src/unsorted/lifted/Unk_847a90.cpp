// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7c56e0;
struct Unk_7cb350;
struct Unk_7fc430_Party;
struct Unk_7fe310;
struct Unk_80e1b0;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa20;
struct Unk_82ac50;
struct Unk_82b500;
struct Unk_82b7b0;
u32 Unk_82ac50_call(const Unk_82ac50*);
bool Unk_7e7b50(void*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
bool Unk_82ad10(void*);
bool Unk_847fd0(void*);
bool Unk_7c5910(void*, u8);
u8 Unk_7fc2f0(const Unk_7fc430_Party*);
void* Unk_82ac20(const Unk_23acc98*, u8);
void Unk_811cc0(const Unk_811d90_Self*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
u8 Unk_8018a0(void*, u32);
void* Unk_7fe310_getField248(const Unk_7fe310*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
u8 Unk_7e7b40_get();
void Unk_80f410(const Unk_80e920_Self*, u8, u16);
void Unk_80e1b0_call(const Unk_80e1b0*, u32, u32);
void Unk_848260(void*, u32);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
bool Unk_82b7b0_check(const Unk_82b7b0*, u8);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
bool Unk_7cb350_call(const Unk_7cb350*, u8);
void Unk_848340(Unk_23acc98*, u32);

// 0x7100847a90
void Unk_847a90(void* a0) {
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) != 2) {
        return;
    }
    if (Unk_7e7b50(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)))) {
        return;
    }
    if (Unk_82ad10(a0)) {
        return;
    }
    if (Unk_847fd0(a0)) {
        return;
    }
    bool r0 = Unk_7c5910(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 0);
    if (r0 && !Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
                  Unk_82ac20(static_cast<const Unk_23acc98*>(a0), 0)))) {
        Unk_811cc0(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   0);
        u8 r1 = Unk_8018a0(Unk_7fe310_getField248(static_cast<const Unk_7fe310*>(
                               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                           0);
        Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
        if (Unk_7e7b40_get() <= r1) {
            Unk_80f410(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                       0, 0x8a);
            Unk_80e1b0_call(static_cast<const Unk_80e1b0*>(
                                Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                            0x187, 0);
            Unk_848260(a0, 0);
        }
    }
    bool r2 = Unk_7c5910(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 1);
    if (r2 && !Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
                  Unk_82ac20(static_cast<const Unk_23acc98*>(a0), 1)))) {
        Unk_811cc0(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   1);
        u8 r3 = Unk_8018a0(Unk_7fe310_getField248(static_cast<const Unk_7fe310*>(
                               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                           1);
        Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
        if (Unk_7e7b40_get() <= r3) {
            Unk_80f410(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                       1, 0x8a);
            Unk_80e1b0_call(static_cast<const Unk_80e1b0*>(
                                Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                            0x187, 1);
            Unk_848260(a0, 1);
        }
    }
    bool r4 = Unk_7c5910(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 2);
    if (r4 && !Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
                  Unk_82ac20(static_cast<const Unk_23acc98*>(a0), 2)))) {
        Unk_811cc0(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   2);
        u8 r5 = Unk_8018a0(Unk_7fe310_getField248(static_cast<const Unk_7fe310*>(
                               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                           2);
        Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
        if (Unk_7e7b40_get() <= r5) {
            Unk_80f410(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                       2, 0x8a);
            Unk_80e1b0_call(static_cast<const Unk_80e1b0*>(
                                Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                            0x187, 2);
            Unk_848260(a0, 2);
        }
    }
    bool r6 = Unk_7c5910(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 3);
    if (r6 && !Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
                  Unk_82ac20(static_cast<const Unk_23acc98*>(a0), 3)))) {
        Unk_811cc0(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   3);
        u8 r7 = Unk_8018a0(Unk_7fe310_getField248(static_cast<const Unk_7fe310*>(
                               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                           3);
        Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
        if (Unk_7e7b40_get() <= r7) {
            Unk_80f410(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                       3, 0x8a);
            Unk_80e1b0_call(static_cast<const Unk_80e1b0*>(
                                Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                            0x187, 3);
            Unk_848260(a0, 3);
        }
    }
    if (!Unk_7c5910(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 4)) {
        return;
    }
    if (static_cast<bool>(Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
            Unk_82ac20(static_cast<const Unk_23acc98*>(a0), 4))))) {
        return;
    }
    Unk_811cc0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               4);
    u8 r8 = Unk_8018a0(Unk_7fe310_getField248(static_cast<const Unk_7fe310*>(
                           Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                       4);
    Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    if (Unk_7e7b40_get() > r8) {
        return;
    }
    Unk_80f410(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               4, 0x8a);
    Unk_80e1b0_call(
        static_cast<const Unk_80e1b0*>(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
        0x187, 4);
    Unk_848260(a0, 4);
}

// 0x7100847e10
void Unk_847e10(void* a0) {
    if (!Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(
                              Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                          0x200)) {
        return;
    }
    if (Unk_82ad10(a0)) {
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
        Unk_848340(static_cast<Unk_23acc98*>(a0), 0);
    }
    if (!Unk_7cb350_call(static_cast<const Unk_7cb350*>(
                             Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                         1)) {
        return;
    }
    Unk_848340(static_cast<Unk_23acc98*>(a0), 1);
}
