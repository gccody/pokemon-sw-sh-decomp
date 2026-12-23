// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_7ee810;
struct Unk_7f3610_Self;
struct Unk_80e1b0;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_828ec0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_82ac50;
struct Unk_8515f0_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8515f0_Local38, field_0, 0x0);
struct Unk_8515f0_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_8515f0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8515f0_Arg2, field_1, 0x1);
struct Unk_8515f0_S0 {
    u64 _0[0x1];
};
u32 Unk_82ac50_call(const Unk_82ac50*);
void* Unk_82aae0(const Unk_23acc98*, u8);
bool Unk_7f0aa0(const Unk_7ee6b0*, u32);
bool Unk_7ef2b0_call(void*);
bool Unk_7f3830(const Unk_7f3610_Self*);
void* Unk_7ee810_getField278(const Unk_7ee810*);
bool Unk_7fcc00(void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8119e0(const Unk_811d90_Self*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_80f370(const Unk_80e920_Self*, const Unk_7ee6b0*, u16);
void Unk_80e1b0_call(const Unk_80e1b0*, u32, u32);
void Unk_851730(void*, void*);
u32 Unk_7f3880(const Unk_7f3610_Self*);
void Unk_851890(void*, void*, void*);
void* Unk_828ec0_getField15c0(const Unk_828ec0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_7f1400(u64, u32);

// 0x71008515f0
void Unk_8515f0(void* a0, void*, void* a2) {
    Unk_8515f0_Arg2* p2_ = static_cast<Unk_8515f0_Arg2*>(a2);
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) != 2) {
        return;
    }
    void* r0 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
    if (Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(r0), 0x17)) {
        return;
    }
    if (Unk_7ef2b0_call(r0)) {
        return;
    }
    if (Unk_7f3830(static_cast<const Unk_7f3610_Self*>(
            Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(r0))))) {
        return;
    }
    if (!Unk_7fcc00(r0)) {
        return;
    }
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_8119e0(static_cast<const Unk_811d90_Self*>(r1),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
    Unk_80f370(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(r0), 0x81);
    if (p2_->field_0 != 0) {
        void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_80e1b0_call(static_cast<const Unk_80e1b0*>(r2), 0x181,
                        static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
    }
    Unk_851730(a0, r0);
    if (p2_->field_1 != 0 && Unk_7f3880(static_cast<const Unk_7f3610_Self*>(Unk_7ee810_getField278(
                                 static_cast<const Unk_7ee810*>(r0)))) == 1) {
        Unk_8515f0_Local38 l0;
        l0.field_0 = 4;
        Unk_8515f0_S0 l1;
        Unk_851890(Unk_828ec0_getField15c0(static_cast<const Unk_828ec0*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
    }
    Unk_7f1400(reinterpret_cast<u64>(r0), 0x17);
}
