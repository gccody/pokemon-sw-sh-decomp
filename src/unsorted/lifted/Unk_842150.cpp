// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_23acc98_Result;
struct Unk_23adbf8;
struct Unk_7ca1c0;
struct Unk_7ee6b0;
struct Unk_7fe250;
struct Unk_804630_Flow;
struct Unk_807e00_Move;
struct Unk_813270;
struct Unk_813280;
struct Unk_813320;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa10;
struct Unk_830590_Info;
struct Unk_842150_Arg;
struct Unk_Tag {};
struct Unk_842150_Arg2_8 {
    u32 _0[0x9];
    u8 field_24;
};
PKMN_OFFSET_ASSERT(Unk_842150_Arg2_8, field_24, 0x24);
struct Unk_842150_Arg2 {
    void* field_0;
    Unk_842150_Arg2_8* field_8;
    u8 field_10;
    u8 field_11;
    u8 _12[0x6];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_842150_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_842150_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_842150_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_842150_Arg2, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_842150_Arg2, field_18, 0x18);
struct Unk_842150_Localb0 {
    u8 field_0;
    u8 _1[0x4f];
};
PKMN_OFFSET_ASSERT(Unk_842150_Localb0, field_0, 0x0);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
u32 Unk_80ce90(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_807e00_Move*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_812ee0(Unk_813270*);
u32 Unk_82abb0(void*, u8);
bool Unk_80d220(Unk_804630_Flow*, const Unk_7ee6b0*, const u32*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_842c20(const Unk_23acc98*, void*, void*, void*, u8, void*, u8, u64, u64);
void Unk_842920(u64, void*, void*, void*, u8, void*, u32, u64, u64);
void Unk_8427b0(u64, void*, void*, void*, Unk_Tag, void*, u8, u64);
bool Unk_80cf50(Unk_804630_Flow*, const Unk_7ee6b0*, bool);
u32 Unk_813270_getField4c(const Unk_813270*);
void* Unk_813110(const Unk_813270*, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_80cfe0(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_807e00_Move*, u8, u8*);
void Unk_80d0e0(Unk_804630_Flow*, const Unk_7ee6b0*, u16, const Unk_807e00_Move*, u8);
void* Unk_82ab10(void*, u8);
void Unk_812f00_add(Unk_813270*, const Unk_7ee6b0*);
void Unk_842410(void*, void*, void*);
void Unk_8424f0(void*, Unk_Tag, void*, void*, u32, void*);
void Unk_812ec0(Unk_830590_Info*);
void Unk_8138c0(void*, void*);
u32 Unk_813280_getField4d(const Unk_813280*);
void Unk_813700(void*, void*);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void Unk_813360(void*, void*);
void Unk_813320_setField4f(Unk_813320*, u8);

// 0x7100842150
void Unk_842150(Unk_23adbf8* a0, Unk_23acc98_Result&, const Unk_842150_Arg& a2) {
    void* r0 = Unk_82a9b0_getField8(reinterpret_cast<const Unk_82a9b0*>(a0));
    Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(r0));
    bool l0;
    l0 = false;
    Unk_842150_Arg2_8* p0 =
        reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_8;
    u8 v0 = reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_10;
    u32 v1;
    if (!(p0->field_24 & 1)) {
        v1 = Unk_80ce90(
            static_cast<Unk_804630_Flow*>(
                Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
            static_cast<const Unk_7ee6b0*>(
                reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_0),
            reinterpret_cast<const Unk_807e00_Move*>(
                reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_8));
    } else {
        v1 = 0x1f;
    }
    Unk_812ee0(static_cast<Unk_813270*>(
        reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_18));
    u8 v2 = reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_11;
    void* p1 = reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_0;
    Unk_842150_Arg2_8* p2 =
        reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_8;
    u32 v3 = static_cast<u8>(Unk_82abb0(a0, v2));
    u32 v4;
    if (v3 != 5 &&
        Unk_80d220(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p1), reinterpret_cast<const u32*>(p2))) {
        v4 = Unk_82abb0(
            a0, reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_11);
    } else {
        v4 = v0;
    }
    void* r1 = Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0));
    void* p3 = reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_0;
    Unk_842150_Arg2_8* p4 =
        reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_8;
    void* p5 = reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_18;
    switch (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(r0))) {
        case 2:
            Unk_842c20(reinterpret_cast<const Unk_23acc98*>(a0), r0, r1, p3, static_cast<u8>(v4),
                       p4, v1, reinterpret_cast<u64>(p5), reinterpret_cast<u64>(&l0));
            break;
        case 1:
            Unk_842920(reinterpret_cast<u64>(a0), r0, r1, p3, static_cast<u8>(v4), p4, v1,
                       reinterpret_cast<u64>(p5), reinterpret_cast<u64>(&l0));
            break;
        default:
            Unk_8427b0(reinterpret_cast<u64>(a0), r0, r1, p3, Unk_Tag(), p4, v1,
                       reinterpret_cast<u64>(p5));
            break;
    }
    void* p6 = reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_0;
    bool v5 = l0;
    bool r2 = Unk_80cf50(static_cast<Unk_804630_Flow*>(
                             Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                         static_cast<const Unk_7ee6b0*>(p6), v5);
    l0 = r2;
    Unk_842150_Localb0 l1;
    u32 v8;
    if (Unk_813270_getField4c(static_cast<const Unk_813270*>(
            reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_18)) == 1 &&
        r2) {
        void* r3 = Unk_813110(
            static_cast<const Unk_813270*>(
                reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_18),
            0);
        void* p7 = reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_0;
        Unk_842150_Arg2_8* p8 =
            reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_8;
        u8 r4 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r3));
        u8 r5 = Unk_80cfe0(static_cast<Unk_804630_Flow*>(
                               Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                           static_cast<const Unk_7ee6b0*>(p7),
                           reinterpret_cast<const Unk_807e00_Move*>(p8), r4,
                           reinterpret_cast<u8*>(&l1));
        u32 v6 = r5;
        Unk_80d0e0(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p7), static_cast<u16>(v6),
                   reinterpret_cast<const Unk_807e00_Move*>(p8), l1.field_0);
        u8 v7 = l1.field_0;
        void* p9;
        if (v6 != 0x1f) {
            void* r6 = Unk_82ab10(a0, r5);
            p9 = r6;
        } else {
            p9 = r3;
        }
        Unk_812ee0(static_cast<Unk_813270*>(
            reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_18));
        Unk_812f00_add(
            static_cast<Unk_813270*>(
                reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_18),
            static_cast<const Unk_7ee6b0*>(p9));
        v8 = v7;
    } else {
        v8 = 0;
    }
    if (v8 == 0) {
        Unk_842410(a0,
                   reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_0,
                   reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_18);
    }
    Unk_8424f0(a0, Unk_Tag(),
               reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_0,
               reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_8, v4,
               reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_18);
    void* p10 = reinterpret_cast<Unk_842150_Arg2*>(const_cast<Unk_842150_Arg*>(&a2))->field_18;
    Unk_812ec0(reinterpret_cast<Unk_830590_Info*>(&l1));
    Unk_8138c0(&l1, p10);
    u32 r7 = Unk_813280_getField4d(reinterpret_cast<const Unk_813280*>(&l1));
    Unk_813700(&l1, Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                        Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0)))));
    Unk_813360(&l1, p10);
    Unk_813320_setField4f(static_cast<Unk_813320*>(p10), static_cast<u8>(r7));
}
