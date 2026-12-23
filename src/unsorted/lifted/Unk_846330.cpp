// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_828730;
struct Unk_82aa80;
struct Unk_846330_Local40 {
    void* field_0;
    u16 field_8;
    u8 _a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_846330_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_846330_Local40, field_8, 0x8);
struct Unk_846330_Local28 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_846330_Local28, field_0, 0x0);
void Unk_846500(void*, void*, void*);
void* Unk_828730_getField620(const Unk_828730*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_8463a0(void*, void*);

// 0x7100846330
void Unk_846330(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    void** p2_ = static_cast<void**>(a2);
    void* p0 = *p2_;
    Unk_846330_Local28 l1;
    Unk_846330_Local40 l0;
    l0.field_8 = 0;
    l1.field_0 = false;
    l0.field_0 = p0;
    Unk_846500(Unk_828730_getField620(static_cast<const Unk_828730*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    bool v0 = l1.field_0;
    *p1_ = v0;
    if (v0) {
        return;
    }
    Unk_8463a0(a0, *p2_);
}
