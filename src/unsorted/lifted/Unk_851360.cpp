// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_7ee810;
struct Unk_7f3610_Self;
struct Unk_811d90_Self;
struct Unk_828550;
struct Unk_828e70;
struct Unk_828eb0;
struct Unk_828ec0;
struct Unk_82a9e0;
struct Unk_82aa20;
struct Unk_82aa80;
struct Unk_82ac50;
struct Unk_82ad10;
struct Unk_82ad30;
struct Unk_82b050;
struct Unk_82b4f0;
struct Unk_82b500;
struct Unk_82b7a0;
struct Unk_82b7b0;
struct Unk_82d7e0_Arg;
struct Unk_851360_Local40 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_851360_Local40, field_0, 0x0);
struct Unk_851360_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_851360_Local38, field_0, 0x0);
void Unk_82aff0(void*);
void* Unk_82b4f0_getField8(const Unk_82b4f0*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void Unk_851ab0(void*, void*, void*);
void* Unk_828e70_getField1520(const Unk_828e70*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_82b050_set(Unk_82b050*);
u32 Unk_82ac50_call(const Unk_82ac50*);
bool Unk_82d8a0(const Unk_82d7e0_Arg*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_811a60(const Unk_811d90_Self*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_8515f0(void*, void*, void*);
void* Unk_828eb0_getField15a0(const Unk_828eb0*);
bool Unk_82d850(const Unk_82d7e0_Arg*);
u32 Unk_7f3880(const Unk_7f3610_Self*);
void* Unk_7ee810_getField278(const Unk_7ee810*);
void* Unk_82aae0(const Unk_23acc98*, u8);
void Unk_851890(void*, void*, void*);
void* Unk_828ec0_getField15c0(const Unk_828ec0*);
void Unk_84d3a0(void*, void*, void*);
void* Unk_828550_getField280(const Unk_828550*);
bool Unk_82ad10_call(const Unk_82ad10*);
bool Unk_82ad30_call(const Unk_82ad30*);
void* Unk_82b500_getField28(const Unk_82b500*);
void Unk_82b7a0_setField0(Unk_82b7a0*, u8);
bool Unk_82b7b0_check(const Unk_82b7b0*, u8);

// 0x7100851360
void Unk_851360(void* a0, void*, void* a2) {
    void*** p2_ = static_cast<void***>(a2);
    void** p0 = *p2_;
    Unk_82aff0(Unk_82b4f0_getField8(
        static_cast<const Unk_82b4f0*>(Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0)))));
    Unk_851360_Local38 l1;
    Unk_851360_Local40 l0;
    *reinterpret_cast<void***>(&l0) = p0;
    Unk_851ab0(Unk_828e70_getField1520(static_cast<const Unk_828e70*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    Unk_82b050_set(static_cast<Unk_82b050*>(Unk_82b4f0_getField8(static_cast<const Unk_82b4f0*>(
        Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))));
    void** p1 = *p2_;
    u32 r0 = Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0));
    if (r0 == 2 && Unk_82d8a0(reinterpret_cast<const Unk_82d7e0_Arg*>(p1))) {
        void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_811a60(static_cast<const Unk_811d90_Self*>(r1),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(*p1))));
    }
    *reinterpret_cast<u16*>(&l0) = 0x101;
    Unk_8515f0(Unk_828eb0_getField15a0(static_cast<const Unk_828eb0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    void** p2 = *p2_;
    u32 r2 = Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0));
    if (r2 == 2 && Unk_82d850(reinterpret_cast<const Unk_82d7e0_Arg*>(p2)) &&
        Unk_7f3880(static_cast<const Unk_7f3610_Self*>(Unk_7ee810_getField278(
            static_cast<const Unk_7ee810*>(Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4))))) ==
            3) {
        l0.field_0 = 4;
        Unk_851890(Unk_828ec0_getField15c0(static_cast<const Unk_828ec0*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
    }
    Unk_84d3a0(Unk_828550_getField280(static_cast<const Unk_828550*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    u8 v0 = l1.field_0;
    bool r3 = Unk_82ad10_call(static_cast<const Unk_82ad10*>(a0));
    bool r4 = Unk_82ad30_call(static_cast<const Unk_82ad30*>(a0));
    void* r5 = Unk_82b500_getField28(
        static_cast<const Unk_82b500*>(Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))));
    if (r3 && r4) {
        Unk_82b7a0_setField0(static_cast<Unk_82b7a0*>(r5), 4);
        return;
    }
    if (Unk_82b7b0_check(static_cast<const Unk_82b7b0*>(r5), 6)) {
        return;
    }
    if (Unk_82b7b0_check(
            static_cast<const Unk_82b7b0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
            1)) {
        return;
    }
    void* r6 = Unk_82b500_getField28(
        static_cast<const Unk_82b500*>(Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))));
    if (v0 != 0) {
        Unk_82b7a0_setField0(static_cast<Unk_82b7a0*>(r6), 3);
        return;
    }
    Unk_82b7b0_check(static_cast<const Unk_82b7b0*>(r6), 5);
}
