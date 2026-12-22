// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_813130;
struct Unk_828650;
struct Unk_82aa80;
struct Unk_832db0;
struct Unk_832eb0_Table;
struct Unk_83fd70_Local60 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    bool field_18;
    u8 _19[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83fd70_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83fd70_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83fd70_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83fd70_Local60, field_18, 0x18);
struct Unk_83fd70_Local68 {
    u32 field_0;
    bool field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_83fd70_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83fd70_Local68, field_4, 0x4);
struct Unk_83fd70_Arg2 {
    u64 field_0;
    u64 field_8;
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_83fd70_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83fd70_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83fd70_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83fd70_Arg2, field_18, 0x18);
void Unk_832db0_set(Unk_832db0*);
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
void Unk_83fef0(void*, void*, void*);
void* Unk_828650_getField480(const Unk_828650*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_832eb0(Unk_832eb0_Table*, u8, u32, bool);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x710083fd70
void Unk_83fd70(void* a0, void*, void* a2) {
    Unk_83fd70_Arg2* p2_ = static_cast<Unk_83fd70_Arg2*>(a2);
    Unk_832db0_set(static_cast<Unk_832db0*>(p2_->field_18));
    Unk_813130_clearField4e(static_cast<Unk_813130*>(p2_->field_10));
    void* r0 = Unk_813140(static_cast<Unk_813130*>(p2_->field_10));
    if (r0 == nullptr) {
        return;
    }
    void* p0 = r0;
    do {
        u64 v0 = p2_->field_0;
        Unk_83fd70_Local60 l0;
        l0.field_0 = p2_->field_8;
        l0.field_8 = p0;
        l0.field_10 = v0;
        l0.field_18 = false;
        Unk_83fd70_Local68 l1;
        Unk_83fef0(Unk_828650_getField480(static_cast<const Unk_828650*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
        u32 v1 = l1.field_0;
        bool v2 = l1.field_4;
        void* p1 = p2_->field_18;
        Unk_832eb0(static_cast<Unk_832eb0_Table*>(p1),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0))), v1,
                   v2);
        void* r1 = Unk_813140(static_cast<Unk_813130*>(p2_->field_10));
        p0 = r1;
    } while (p0 != nullptr);
}
