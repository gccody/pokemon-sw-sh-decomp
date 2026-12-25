// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7ee6b0;
struct Unk_7ee800;
struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_8196a0;
struct Unk_8196b0;
struct Unk_8197f0;
struct Unk_8876c0_S0 {
    u64 _0[0x1];
};
struct Unk_8876c0_S1 {
    u64 _0[0x1];
};
struct Unk_8886b0_S0 {
    u64 _0[0x1];
};
struct Unk_8886b0_S1 {
    u64 _0[0x1];
};
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7ee800_getField273(const Unk_7ee800*);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u64 Unk_7f87a0(u8, u8);
bool Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);
bool Unk_8197f0_call(const Unk_8197f0*, u8, u8);
void Unk_7f8cf0_set(Unk_7f8cf0*, u32, u8);
u32 Unk_81bf40(const Unk_819600_Self*, u8);
u8 Unk_81c1b0(const Unk_819600_Self*, const Unk_7f98e0_Arg*, void*);
bool Unk_7f0670(const Unk_7ee6b0*, u32);
void Unk_819640_call(const Unk_819640*, u32, u32);
void Unk_819df0(const Unk_819600_Self*, const Unk_84a910_Arg&);
u32 Unk_8198c0(const Unk_819600_Self*, u8);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
u32 Unk_7f7ff0(u32);
void Unk_819c80(const Unk_819600_Self*, const void*);
s32 Unk_8196a0_call(const Unk_8196a0*, u32);
bool Unk_7ef2b0_call(void*);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_819b80(const Unk_819600_Self*, const Unk_84d950_Arg&);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);

// 0x7100883470
void Unk_883470(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 4) != a1) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d) != 0) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x63) == 0) {
        return;
    }
    void* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0),
                          static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 3)));
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(r0))) {
        return;
    }
    if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(r1))) {
        return;
    }
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r0), 0x14)) {
        return;
    }
    {
        Unk_836520_Arg l0;
        l0.field_0 = a1;
        l0.field_1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
        l0.field_4 = 0x14;
        l0.field_8 = Unk_7f87a0(a1, 4);
        l0.field_10 = 3;
        if (!Unk_819d00(static_cast<const Unk_819600_Self*>(a0), l0)) {
            return;
        }
    }
    if (!Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r1), 0x14)) {
        Unk_836520_Arg l1;
        l1.field_0 = a1;
        l1.field_1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1));
        l1.field_4 = 0x14;
        l1.field_8 = Unk_7f87a0(a1, 4);
        l1.field_10 = 3;
        Unk_819d00(static_cast<const Unk_819600_Self*>(a0), l1);
    }
    Unk_840b50_Arg l2;
    l2.field_0 = a1;
    l2.field_1 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l2.field_4), 1, 0x196);
    Unk_81a030(static_cast<const Unk_819600_Self*>(a0), l2);
}

// 0x71008876c0
void Unk_8876c0(void* a0, u32 a1) {
    if (Unk_8197f0_call(static_cast<const Unk_8197f0*>(a0),
                        static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 2)),
                        static_cast<u8>(a1))) {
        return;
    }
    Unk_8876c0_S0 l0;
    Unk_7f8cf0_set(
        reinterpret_cast<Unk_7f8cf0*>(&l0), 2,
        static_cast<u8>(Unk_81bf40(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a1))));
    Unk_8876c0_S1 l1;
    u8 r0 = Unk_81c1b0(static_cast<const Unk_819600_Self*>(a0),
                       reinterpret_cast<const Unk_7f98e0_Arg*>(&l0), &l1);
    if (!r0) {
        return;
    }
    u64 v0 = r0;
    u32 v1 = 0;
    do {
        if (Unk_7f0670(static_cast<const Unk_7ee6b0*>(
                           Unk_8196d0(static_cast<const Unk_819600_Self*>(a0),
                                      *(reinterpret_cast<u8*>(&l1) + static_cast<u64>(v1)))),
                       8)) {
            Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x48, 1);
        }
        u32 v2 = v1 + 1;
        v1 = v2;
    } while (v1 != static_cast<u32>(v0));
}

// 0x7100888400
void Unk_888400(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    if (Unk_8197f0_call(static_cast<const Unk_8197f0*>(a0), a1,
                        static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 3)))) {
        return;
    }
    if (static_cast<s32>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x23)) >= 0) {
        return;
    }
    Unk_84a910_Arg l0;
    l0.field_0 = a1;
    l0.field_8 = 3;
    l0.field_c = 2;
    l0.field_1 = 1;
    l0.field_2 = a1;
    l0.field_14 = 1;
    l0.field_16 = 1;
    Unk_819df0(static_cast<const Unk_819600_Self*>(a0), l0);
}

// 0x71008886b0
void Unk_8886b0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    Unk_8886b0_S0 l0;
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&l0), 5,
                   static_cast<u8>(Unk_8198c0(static_cast<const Unk_819600_Self*>(a0), a1)));
    Unk_8886b0_S1 l1;
    u8 r0 = Unk_81c1b0(static_cast<const Unk_819600_Self*>(a0),
                       reinterpret_cast<const Unk_7f98e0_Arg*>(&l0), &l1);
    if (!r0) {
        return;
    }
    u64 v0 = r0;
    u32 v1 = 0;
    do {
        u8 v2 = *(reinterpret_cast<u8*>(&l1) + static_cast<u64>(v1));
        u32 v3 = a1;
        u8* p0 = reinterpret_cast<u8*>(&l1) + static_cast<u64>(v1);
        if (v2 != v3 &&
            Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(
                Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), v2))) != 0 &&
            Unk_7f7ff0(0x1e) != 0) {
            Unk_85cfe0_Arg l2;
            u8 v4 = *p0;
            l2.field_0 = a1;
            l2.field_4 = 0x2d;
            l2.field_8[0] = v4;
            l2.field_26 = 1 != 0;
            l2.field_2a = 1 != 0;
            Unk_819c80(static_cast<const Unk_819600_Self*>(a0), reinterpret_cast<const void*>(&l2));
        }
        u32 v5 = v1 + 1;
        v1 = v5;
    } while (v1 != static_cast<u32>(v0));
}

// 0x710088dcf0
void Unk_88dcf0(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 4)) != a1) {
        return;
    }
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0) < 1) {
        return;
    }
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    if (Unk_7ef2b0_call(r1)) {
        return;
    }
    if (!Unk_7ef2b0_call(r2)) {
        return;
    }
    Unk_84d950_Arg l0;
    l0.field_0 = a1;
    l0.field_1 = r0;
    l0.field_2 = Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0);
    l0.field_4 = 0x1b;
    l0.field_5 = a1;
    l0.field_7 = 1;
    l0.field_8 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0.field_10), 2, 0x220);
    Unk_803d60(&l0.field_10, static_cast<u8>(r0));
    Unk_819b80(static_cast<const Unk_819600_Self*>(a0), l0);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, 0);
}
