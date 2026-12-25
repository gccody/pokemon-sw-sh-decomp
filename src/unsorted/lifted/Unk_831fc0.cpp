// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad158;
struct Unk_7ee6b0;
struct Unk_7ee800;
struct Unk_7f2e70;
struct Unk_812de0;
struct Unk_812eb0;
struct Unk_813270;
struct Unk_828600;
struct Unk_828f00;
struct Unk_829170;
struct Unk_82aa10;
struct Unk_82aa30;
struct Unk_82aa80;
struct Unk_832870_Arg;
struct Unk_832eb0_Table;
struct Unk_831fc0_Local70;
struct Unk_831fc0_Locala0 {
    void* field_0;
    bool field_8;
    u8 _9[0x7];
    Unk_831fc0_Local70* field_10;
    u32 field_18;
    u32 field_1c;
    bool field_20;
    bool field_21;
    u8 _22[0x6];
};
PKMN_OFFSET_ASSERT(Unk_831fc0_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_831fc0_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_831fc0_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_831fc0_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_831fc0_Locala0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_831fc0_Locala0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_831fc0_Locala0, field_21, 0x21);
struct Unk_831fc0_Local70 {
    u16 field_0;
    u8 _2[0x2];
    u32 field_4;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_831fc0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_831fc0_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_831fc0_Local70, field_8, 0x8);
struct Unk_831fc0_Arg2 {
    void* field_0;
    Unk_831fc0_Local70* field_8;
    void* field_10;
    void* field_18;
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_831fc0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_831fc0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_831fc0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_831fc0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_831fc0_Arg2, field_20, 0x20);
struct Unk_82aa30_Result {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_10, 0x10);
struct Unk_831fc0_S0 {
    u64 _0[0x1];
};
void* Unk_813110(const Unk_813270*, u32);
bool Unk_7ef2b0_call(void*);
u32 Unk_832ee0(const Unk_832eb0_Table*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7f2e70_check(const Unk_7f2e70*);
bool Unk_804db0(void*, void*, void*, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_812de0_set(Unk_812de0*);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
void Unk_812eb0_set(Unk_812eb0*);
u16 Unk_832190(void*, void*, void*, void*, void*, void*, u32, bool);
void Unk_832870(Unk_23ad158*, Unk_23acc98_Result&, const Unk_832870_Arg&);
void* Unk_829170_getField1b40(const Unk_829170*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_8294b0(void*, void*, void*);
void* Unk_828600_getField3e0(const Unk_828600*);
bool Unk_7ee800_getField273(const Unk_7ee800*);
void Unk_832a70(void*, void*, void*);
void* Unk_828f00_getField1660(const Unk_828f00*);

// 0x7100831fc0
void Unk_831fc0(void* a0, void* a1, void* a2) {
    u16* p1_ = static_cast<u16*>(a1);
    Unk_831fc0_Arg2* p2_ = static_cast<Unk_831fc0_Arg2*>(a2);
    void* r0 = Unk_813110(static_cast<const Unk_813270*>(p2_->field_18), 0);
    if (r0 == nullptr) {
        return;
    }
    void* p0 = r0;
    u32 v0 = 1;
    do {
        if (!Unk_7ef2b0_call(p0)) {
            void* p1 = p2_->field_0;
            u32 r1 = Unk_832ee0(static_cast<const Unk_832eb0_Table*>(p1),
                                Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0)));
            Unk_831fc0_Local70* p2 = p2_->field_8;
            void* p3 = p2_->field_10;
            bool r2 = Unk_7f2e70_check(static_cast<const Unk_7f2e70*>(p0));
            bool v1;
            if (!(!r2 || Unk_804db0(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0)), p3,
                                    p0, *reinterpret_cast<u32*>(p2)))) {
                v1 = true;
            } else {
                v1 = false;
            }
            Unk_812de0_set(reinterpret_cast<Unk_812de0*>(
                Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_10));
            Unk_812eb0_set(reinterpret_cast<Unk_812eb0*>(
                Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_10));
            u16 r3 = Unk_832190(a0, p2_->field_10, p0, p2_->field_8, p2_->field_18, p2_->field_20,
                                r1, v1);
            Unk_831fc0_Local70* p4 = p2_->field_8;
            Unk_831fc0_Local70 l1;
            Unk_831fc0_S0 l2;
            Unk_831fc0_Locala0 l0;
            l0.field_0 = p2_->field_10;
            *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l0) + 0x8) = p0;
            l0.field_1c = r3;
            l0.field_10 = p4;
            l0.field_18 = r1;
            l0.field_21 = v1;
            l0.field_20 = false;
            Unk_832870(
                static_cast<Unk_23ad158*>(Unk_829170_getField1b40(static_cast<const Unk_829170*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                *reinterpret_cast<Unk_832870_Arg*>(&l0));
            Unk_831fc0_Local70* p5 = p2_->field_8;
            void* p6 = p2_->field_10;
            u32 v2 = p5->field_4;
            *reinterpret_cast<void**>(&l1) = p6;
            l0.field_0 = p0;
            l0.field_8 = 1 != 0;
            l0.field_10 = &l1;
            l1.field_8 = v2;
            Unk_8294b0(Unk_828600_getField3e0(static_cast<const Unk_828600*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l2, &l0);
            if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(p0))) {
                Unk_831fc0_Local70* p7 = p2_->field_8;
                void* p8 = p2_->field_10;
                void* p9 = p2_->field_20;
                l0.field_0 = p8;
                l0.field_10 = p7;
                l1.field_0 = 0;
                *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l0) + 0x8) = p9;
                Unk_832a70(Unk_828f00_getField1660(static_cast<const Unk_828f00*>(
                               Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                           &l1, &l0);
                *p1_ = l1.field_0;
            }
        }
        u32 v3 = v0 + 1;
        void* r4 = Unk_813110(static_cast<const Unk_813270*>(p2_->field_18), v0);
        p0 = r4;
        v0 = v3;
    } while (p0 != nullptr);
}
