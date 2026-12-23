// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7c56e0;
struct Unk_7caf80;
struct Unk_7e8a20;
struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7ee800;
struct Unk_7ee810;
struct Unk_7f34f0;
struct Unk_7f3700;
struct Unk_7fc830;
struct Unk_7fe310;
struct Unk_801920;
struct Unk_804630_Flow;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa00;
struct Unk_82aa10;
struct Unk_82aa20;
struct Unk_82ac50;
struct Unk_82b4c0;
struct Unk_82b4e0;
struct Unk_82b500;
struct Unk_82b550;
struct Unk_82b7a0;
struct Unk_82b7c0;
u32 Unk_82ac50_call(const Unk_82ac50*);
void* Unk_82aae0(const Unk_23acc98*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_812ae0(const Unk_811d90_Self*, u8, u32);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_82aa90(const Unk_23acc98*, u8);
void Unk_811950(const Unk_811d90_Self*, u8);
void Unk_847940(void*);
bool Unk_7fc830_check(const Unk_7fc830*);
void* Unk_7f3700_getField0(const Unk_7f3700*);
void* Unk_7ee810_getField278(const Unk_7ee810*);
void Unk_80f900(const Unk_811d90_Self*, Unk_7ee6b0*, u32);
void Unk_847a10(void*);
void Unk_847a90(void*);
void Unk_847e10(void*);
void Unk_847ec0(void*);
void Unk_7e8d70(Unk_7e8a20*);
void* Unk_82aa00_getField30(const Unk_82aa00*);
void Unk_8075a0(Unk_804630_Flow*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_847f60(void*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_80dbd0(void*, void*, void*, u32, u32, u32, u32);
bool Unk_847fd0(void*);
void Unk_80f470(const Unk_80e920_Self*, u32, u32, u16);
void Unk_82b7a0_setField0(Unk_82b7a0*, u8);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
bool Unk_801920_getFieldc(const Unk_801920*);
void* Unk_7fe310_getField248(const Unk_7fe310*);
bool Unk_82b7c0_check(const Unk_82b7c0*);
u64 Unk_82ae40(void*, u32);
u8 Unk_7caf80_get(const Unk_7caf80*);
bool Unk_82ad10(void*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
void Unk_848070(void*);
void Unk_8110b0(const Unk_811d90_Self*, u8);
void Unk_82b4c0_set(Unk_82b4c0*);
void Unk_82b550_clearFieldc4(Unk_82b550*);
void Unk_82b4e0_clearFieldc8(Unk_82b4e0*);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
bool Unk_7ee800_getField273(const Unk_7ee800*);
void Unk_811dd0(const Unk_811d90_Self*, u8);
bool Unk_7cd4a0(void*);
u32 Unk_803e30_get();
u8 Unk_7f34f0_getField299(const Unk_7f34f0*);
void Unk_811d90(const Unk_811d90_Self*, u8);
void Unk_811fa0(const Unk_811d90_Self*, u8);

// 0x71008476c0
void Unk_8476c0(void* a0, void*, void*) {
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) == 2) {
        void* r0 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
        void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_812ae0(static_cast<const Unk_811d90_Self*>(r1),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))), 0);
    }
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) == 2) {
        u32 r2 = Unk_82aa90(static_cast<const Unk_23acc98*>(a0), 4);
        Unk_811950(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<u8>(r2));
    }
    Unk_847940(a0);
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) == 2) {
        void* r3 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
        if (Unk_7fc830_check(
                static_cast<const Unk_7fc830*>(Unk_7f3700_getField0(static_cast<const Unk_7f3700*>(
                    Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(r3))))))) {
            Unk_80f900(static_cast<const Unk_811d90_Self*>(
                           Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                       static_cast<Unk_7ee6b0*>(r3), 5);
        }
    }
    Unk_847a10(a0);
    Unk_847a90(a0);
    Unk_847e10(a0);
    Unk_847ec0(a0);
    Unk_7e8d70(static_cast<Unk_7e8a20*>(Unk_82aa00_getField30(static_cast<const Unk_82aa00*>(a0))));
    Unk_8075a0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))));
    Unk_847f60(a0);
    void* r4 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* r5 = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
    Unk_80dbd0(r4, r5, Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), 7, 0x1f, 0, 0);
    if (Unk_847fd0(a0)) {
        Unk_80f470(static_cast<const Unk_80e920_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   4, 0, 0x87);
        Unk_82b7a0_setField0(
            static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
            4);
    }
    if (Unk_801920_getFieldc(
            static_cast<const Unk_801920*>(Unk_7fe310_getField248(static_cast<const Unk_7fe310*>(
                Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))))) {
        Unk_80f470(static_cast<const Unk_80e920_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   4, 0, 0x87);
    }
    if (!Unk_82b7c0_check(
            static_cast<const Unk_82b7c0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))))) {
        u64 r6 = Unk_82ae40(a0, 0);
        u8 r7 = Unk_7caf80_get(static_cast<const Unk_7caf80*>(
            Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
        if (static_cast<bool>(r7) && static_cast<u32>(r6) + 1 >= r7) {
            Unk_82b7a0_setField0(
                static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                    Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
                7);
        }
    }
    bool r8 = Unk_82ad10(a0);
    if (r8 && Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(
                                   Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                               0x1000)) {
        Unk_848070(a0);
    }
    Unk_8110b0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               0);
    Unk_82b4c0_set(
        static_cast<Unk_82b4c0*>(Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))));
    Unk_82b550_clearFieldc4(
        static_cast<Unk_82b550*>(Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))));
    Unk_82b4e0_clearFieldc8(
        static_cast<Unk_82b4e0*>(Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))));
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
    if (Unk_82ad10(a0)) {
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
