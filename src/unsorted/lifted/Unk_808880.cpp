// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e8a20;
struct Unk_7ee6b0;
struct Unk_803c70;
struct Unk_832eb0_Table;
struct Unk_808880_Self {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_808880_Self, field_10, 0x10);
struct Unk_808880_Arg1 {
    u32 field_0;
    u8 _4[0xa];
    u8 field_e;
    u8 _f[0x9];
    u32 field_18;
    u32 field_1c;
    u8 _20[0x4];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_808880_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_808880_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_808880_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_808880_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_808880_Arg1, field_24, 0x24);
void Unk_803c70_set(Unk_803c70*);
u32 Unk_832f10(const Unk_832eb0_Table*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7e94d0(Unk_7e8a20*);
void Unk_7e9610(Unk_7e8a20*, u16, u32);
void Unk_7e98a0(Unk_7e8a20*, u16, void*);
void Unk_7e9680(Unk_7e8a20*, u16, u32);
void Unk_7e8f60_call(Unk_7e8a20*, u32);
u32 Unk_7e9830(Unk_7e8a20*, u16);
void Unk_7e9510(Unk_7e8a20*);

// 0x7100808880
void Unk_808880(void* a0,
                void* a1,
                void* a2,
                void* a3,
                void* a4,
                u32 a5,
                void* a6,
                void* a7,
                u64 a8,
                u64 a9,
                u64 a10) {
    Unk_808880_Self* self = static_cast<Unk_808880_Self*>(a0);
    Unk_808880_Arg1* p1_ = static_cast<Unk_808880_Arg1*>(a1);
    bool* p6_ = static_cast<bool*>(a6);
    bool* p7_ = static_cast<bool*>(a7);
    Unk_803c70_set(reinterpret_cast<Unk_803c70*>(a10));
    u32 r0 = Unk_832f10(static_cast<const Unk_832eb0_Table*>(a4),
                        static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a3))));
    Unk_7e94d0(static_cast<Unk_7e8a20*>(self->field_10));
    void* p0 = self->field_10;
    Unk_7e9610(static_cast<Unk_7e8a20*>(p0), 3,
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2))));
    void* p1 = self->field_10;
    Unk_7e9610(static_cast<Unk_7e8a20*>(p1), 4,
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a3))));
    Unk_7e9610(static_cast<Unk_7e8a20*>(self->field_10), 0x12, p1_->field_0);
    Unk_7e9610(static_cast<Unk_7e8a20*>(self->field_10), 0x16, p1_->field_e);
    Unk_7e9610(static_cast<Unk_7e8a20*>(self->field_10), 0x19, p1_->field_1c);
    Unk_7e9610(static_cast<Unk_7e8a20*>(self->field_10), 0x1c, p1_->field_18);
    Unk_7e9610(static_cast<Unk_7e8a20*>(self->field_10), 0x55, p1_->field_24 & 1);
    Unk_7e98a0(static_cast<Unk_7e8a20*>(self->field_10), 0x44, reinterpret_cast<void*>(a10));
    Unk_7e9610(static_cast<Unk_7e8a20*>(self->field_10), 0x3d, r0);
    Unk_7e9680(static_cast<Unk_7e8a20*>(self->field_10), 0x47, 0);
    Unk_7e9680(static_cast<Unk_7e8a20*>(self->field_10), 0x59, 0);
    Unk_7e9680(static_cast<Unk_7e8a20*>(self->field_10), 0x75, 0);
    Unk_7e9680(static_cast<Unk_7e8a20*>(self->field_10), 0x76, 0);
    Unk_7e8f60_call(static_cast<Unk_7e8a20*>(self->field_10), static_cast<u64>(a5));
    *p6_ = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x47) != 0;
    *p7_ = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x59) != 0;
    *reinterpret_cast<bool*>(a8) = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x75) != 0;
    *reinterpret_cast<bool*>(a9) = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x76) != 0;
    Unk_7e9510(static_cast<Unk_7e8a20*>(self->field_10));
}
