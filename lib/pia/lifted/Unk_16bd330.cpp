// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16a7ea0;
struct Unk_16a7ec0;
struct Unk_16a8370;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_16bd330_Local50 {
    Unk_16bd330_Local50() {}
    Unk_16bd330_Local50(const Unk_16bd330_Local50&);
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16bd330_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16bd330_Local50, field_8, 0x8);
struct Unk_16bd330_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u16 field_58;
    u8 _5a[0x2];
    u32 field_5c;
    u32 field_60;
    u8 _64[0x4];
    void* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 field_7c[0x4];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_80, 0x80);
struct Unk_16a8370_Result {
    u32 _0[0xd];
    u32 field_34;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16a8370_Result, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_16a8370_Result, field_38, 0x38);
struct Unk_16bd330_Local60 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16bd330_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16bd330_Local60, field_8, 0x8);
u32 Unk_16a7ea0_get(const Unk_16a7ea0*);
Unk_16a8370_Result* Unk_16a8370_get(const Unk_16a8370*);
void Unk_16bf6e0_update(u64, void*);
Unk_16bd330_Local50 Unk_16bed80(void*, void*, u32, u32, void*, u32, void*);
bool Unk_16af1c0(void*);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
void Unk_16bd020(void*);
extern void* Unk_27fb2d8;

// 0x71016bd330
u32 Unk_16bd330(void* a0) {
    Unk_16bd330_Self* self = static_cast<Unk_16bd330_Self*>(a0);
    u32 r0 = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    if (Unk_Flag<0, 0xff>(r0) >= 0x20) {
        return 1;
    }
    Unk_16bd330_Local50 l0;
    *reinterpret_cast<u64*>(&l0) = 0x80000000000;
    l0.field_8 = 0;
    self->vf5(&l0);
    Unk_16a8370_Result* r1 = Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8));
    *reinterpret_cast<u64*>(&l0) = 0x80000000000;
    l0.field_8 = 0;
    Unk_16bf6e0_update(reinterpret_cast<u64>(r1), &l0);
    new (&l0) Unk_16bd330_Local50(Unk_16bed80(r1, self->field_68, self->field_58 * self->field_58, self->field_78, self->field_7c, r0, self->field_80));
    if (l0.field_0 != 0) {
        return 1;
    }
    r1->field_38 = self->field_5c;
    r1->field_34 = self->field_60;
    self->field_78 = 0;
    Unk_16bd330_Local60 l1;
    l1.field_0 = 0x80000000000;
    l1.field_8 = 0;
    Unk_16bf6e0_update(reinterpret_cast<u64>(r1), &l1);
    if (!Unk_16af1c0(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)))) {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16bd020)), "RelayRouteManageJob::WaitAllDirectConnectionReport");
        return 5;
    }
    ++self->field_60;
    return 1;
}
