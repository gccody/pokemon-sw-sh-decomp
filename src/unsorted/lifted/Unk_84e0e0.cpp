// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7fe210;
struct Unk_802470;
struct Unk_8024e0;
struct Unk_802510;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_82a9c0;
struct Unk_82a9e0;
void* Unk_7fe210_call(const Unk_7fe210*, u8, u32);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
u32 Unk_802470_getField1c(const Unk_802470*);
u32* Unk_8024e0_getField10Ptr(Unk_8024e0*);
void Unk_80f230(const Unk_80e920_Self*, u32, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_802510_check(const Unk_802510*);
bool Unk_80f1a0(const Unk_80e920_Self*, u32, u32);
void Unk_812890(const Unk_811d90_Self*, u32, u32);
void Unk_80ee90(const Unk_80e920_Self*, u8, s32);

// 0x710084e0e0
void Unk_84e0e0(void* a0, void*, void*) {
    u32 v0 = 0;
    do {
        void* r0 = Unk_7fe210_call(static_cast<const Unk_7fe210*>(
                                       Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))),
                                   0, v0);
        if (Unk_802470_getField1c(static_cast<const Unk_802470*>(r0)) != 0) {
            switch (*Unk_8024e0_getField10Ptr(static_cast<Unk_8024e0*>(r0)) & 7) {
                case 2:
                case 4:
                    Unk_80f230(static_cast<const Unk_80e920_Self*>(
                                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                               0, v0);
                    if (Unk_802510_check(static_cast<const Unk_802510*>(r0))) {
                        if (Unk_80f1a0(static_cast<const Unk_80e920_Self*>(Unk_82a9e0_getField20(
                                           static_cast<const Unk_82a9e0*>(a0))),
                                       0, v0)) {
                            Unk_812890(static_cast<const Unk_811d90_Self*>(Unk_82a9e0_getField20(
                                           static_cast<const Unk_82a9e0*>(a0))),
                                       0, v0);
                        }
                        Unk_80ee90(static_cast<const Unk_80e920_Self*>(
                                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                   0, v0);
                        break;
                    }
                    break;
            }
        }
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (v0 != 0x16);
    u32 v2 = 0;
    do {
        void* r1 = Unk_7fe210_call(static_cast<const Unk_7fe210*>(
                                       Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))),
                                   1, v2);
        if (Unk_802470_getField1c(static_cast<const Unk_802470*>(r1)) != 0) {
            switch (*Unk_8024e0_getField10Ptr(static_cast<Unk_8024e0*>(r1)) & 7) {
                case 2:
                case 4:
                    Unk_80f230(static_cast<const Unk_80e920_Self*>(
                                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                               1, v2);
                    if (Unk_802510_check(static_cast<const Unk_802510*>(r1))) {
                        if (Unk_80f1a0(static_cast<const Unk_80e920_Self*>(Unk_82a9e0_getField20(
                                           static_cast<const Unk_82a9e0*>(a0))),
                                       1, v2)) {
                            Unk_812890(static_cast<const Unk_811d90_Self*>(Unk_82a9e0_getField20(
                                           static_cast<const Unk_82a9e0*>(a0))),
                                       1, v2);
                        }
                        Unk_80ee90(static_cast<const Unk_80e920_Self*>(
                                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                   1, v2);
                        break;
                    }
                    break;
            }
        }
        u32 v3 = v2 + 1;
        v2 = v3;
    } while (v2 != 0x16);
}
