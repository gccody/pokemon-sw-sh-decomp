// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee800;
struct Unk_813130;
struct Unk_82ac50;
struct Unk_832a70_Arg2 {
    void* field_0;
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_832a70_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_832a70_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_832a70_Arg2, field_10, 0x10);
u32 Unk_82ac50_call(const Unk_82ac50*);
bool Unk_7ee800_getField273(const Unk_7ee800*);
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
bool Unk_7ef2b0_call(void*);
bool Unk_832b30(void*, void*, void*, void*);

// 0x7100832a70
void Unk_832a70(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_832a70_Arg2* p2_ = static_cast<Unk_832a70_Arg2*>(a2);
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) != 2) {
        return;
    }
    void* p0 = p2_->field_0;
    void* p1 = p2_->field_8;
    void* p2 = p2_->field_10;
    if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(p0))) {
        return;
    }
    Unk_813130_clearField4e(static_cast<Unk_813130*>(p1));
    void* r0 = Unk_813140(static_cast<Unk_813130*>(p1));
    if (r0 == nullptr) {
        return;
    }
    void* p3 = r0;
    for (;;) {
        bool r1 = Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(p3));
        if (r1 && !Unk_7ef2b0_call(p3)) {
            break;
        }
        void* r2 = Unk_813140(static_cast<Unk_813130*>(p1));
        if (r2 == nullptr) {
            return;
        }
        p3 = r2;
    }
    *p1_ = Unk_832b30(a0, p0, p3, p2);
}
