// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <string.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3a5ad0_Result;
struct Unk_3a5ad0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_3a5ad0_Result* vf2(u32);
};
struct Unk_3a5ad0_Result {
    u64 _0[0x1];
    u8 field_8[0x10];
    u64 field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3a5ad0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a5ad0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3a5ad0_Result, field_20, 0x20);
struct Unk_2382f10 {
    virtual ~Unk_2382f10();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    Unk_2382f10();
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2382f10, field_8, 0x8);
inline Unk_2382f10::Unk_2382f10() {
    memset(field_8, 0, 0x10);
}

// 0x71003a5ad0
void Unk_3a5ad0(void* a0) {
    Unk_3a5ad0_Self* self = static_cast<Unk_3a5ad0_Self*>(a0);
    Unk_3a5ad0_Result* r0 = self->vf2(0x28);
    if (r0 == nullptr) {
        return;
    }
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(r0) + 0x20) = nullptr;
    new (r0) Unk_2382f10();
    r0->field_18 = 0x2b00000000;
    r0->field_20 = 0;
}
