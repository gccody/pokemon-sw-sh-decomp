// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_828600;
struct Unk_828690;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_82ad10;
struct Unk_82ad30;
struct Unk_844620_Local48 {
    void* field_0;
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_844620_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_844620_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_844620_Local48, field_10, 0x10);
struct Unk_844620_Arg2 {
    void* field_0;
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_844620_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_844620_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_844620_Arg2, field_c, 0xc);
struct Unk_844620_Local50 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_844620_Local50, field_0, 0x0);
void Unk_844960(void*, void*, void*);
void* Unk_828690_getField4e0(const Unk_828690*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_8294b0(void*, void*, void*);
void* Unk_828600_getField3e0(const Unk_828600*);
bool Unk_82ad10_call(const Unk_82ad10*);
bool Unk_82ad30_call(const Unk_82ad30*);
void Unk_844700(void*, void*, u32, u32);
void Unk_80b6e0(Unk_804630_Flow*, const Unk_7ee6b0*, u32, u8);
void* Unk_82aa10_getField38(const Unk_82aa10*);

// 0x7100844620
void Unk_844620(void* a0, void*, void* a2) {
    Unk_844620_Arg2* p2_ = static_cast<Unk_844620_Arg2*>(a2);
    u8 v0 = p2_->field_c;
    void* p0 = p2_->field_0;
    if (v0 == 5) {
        Unk_844620_Local48 l0;
        l0.field_0 = p0;
        Unk_844620_Local50 l1;
        Unk_844960(Unk_828690_getField4e0(static_cast<const Unk_828690*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
        l0.field_0 = p2_->field_0;
        l0.field_10 = 0;
        l0.field_8 = 1;
        Unk_8294b0(Unk_828600_getField3e0(static_cast<const Unk_828600*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
        u8 v1 = l1.field_0;
        if (v1 != 0 && Unk_82ad10_call(static_cast<const Unk_82ad10*>(a0)) &&
            Unk_82ad30_call(static_cast<const Unk_82ad30*>(a0))) {
            return;
        }
    } else {
        Unk_844700(a0, p0, p2_->field_8, v0);
    }
    void* p1 = p2_->field_0;
    u32 v2 = p2_->field_8;
    u8 v3 = p2_->field_c;
    Unk_80b6e0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p1), v2, v3);
}
