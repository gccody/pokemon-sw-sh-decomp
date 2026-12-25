// Scope: common
#include <types.h>
struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_7ee800;
struct Unk_7fc430_Party;
struct Unk_7fe310;
struct Unk_801860;
struct Unk_801910;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82ac50;
u32 Unk_82ac50_call(const Unk_82ac50*);
bool Unk_82aca0(const Unk_23acc98*, u32);
bool Unk_7ee800_getField273(const Unk_7ee800*);
u8 Unk_7fc2f0(const Unk_7fc430_Party*);
void* Unk_82ac20(const Unk_23acc98*, u8);
u8 Unk_7cb490(u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_811c90(const Unk_811d90_Self*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
u8 Unk_801860_getField0(const Unk_801860*);
void* Unk_7fe310_getField248(const Unk_7fe310*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_801910_set(Unk_801910*);
void Unk_80f470(const Unk_80e920_Self*, u32, u32, u16);

// 0x7100829aa0
void Unk_829aa0(void* a0, void* a1) {
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) != 2) {
        return;
    }
    if (Unk_82aca0(static_cast<const Unk_23acc98*>(a0), 0x800)) {
        return;
    }
    if (Unk_82aca0(static_cast<const Unk_23acc98*>(a0), 0x1000)) {
        return;
    }
    if (Unk_82aca0(static_cast<const Unk_23acc98*>(a0), 0x40000)) {
        return;
    }
    if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(a1))) {
        return;
    }
    if (static_cast<bool>(Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
            Unk_82ac20(static_cast<const Unk_23acc98*>(a0),
                       Unk_7cb490(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)))))))) {
        return;
    }
    Unk_811c90(static_cast<const Unk_811d90_Self*>(
        Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
    u16 v0;
    switch (static_cast<u8>(Unk_801860_getField0(
        static_cast<const Unk_801860*>(Unk_7fe310_getField248(static_cast<const Unk_7fe310*>(
            Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))))))) {
        case 1:
            v0 = 0x84;
            break;
        case 2:
            v0 = 0x85;
            break;
        case 3:
            v0 = 0x86;
            break;
        default:
            Unk_801910_set(
                static_cast<Unk_801910*>(Unk_7fe310_getField248(static_cast<const Unk_7fe310*>(
                    Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))));
            return;
    }
    Unk_80f470(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               4, 0, v0);
}
