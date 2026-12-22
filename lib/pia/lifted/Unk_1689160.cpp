// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace pead { struct Heap; }
struct Unk_17162d0_Result {
    u64 _0[0x1];
    u32 field_8;
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_c, 0xc);
struct Unk_23a2c10 {
    virtual ~Unk_23a2c10();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_23a2c10() {}
};
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();

// 0x7101689160
void Unk_1689160() {
    void* r0 = operator new(0x10, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 == nullptr) {
        return;
    }
    new (r0) Unk_23a2c10;
    static_cast<Unk_17162d0_Result*>(r0)->field_8 = 0;
    static_cast<Unk_17162d0_Result*>(r0)->field_c = 0;
}
