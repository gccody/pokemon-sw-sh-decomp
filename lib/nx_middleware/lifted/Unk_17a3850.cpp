// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_246b3c8 {
    Unk_246b3c8();
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_246b3c8, field_58, 0x58);
struct Unk_24935b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_24935b8() {}
};
struct Unk_2494098 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_2494098() {}
};
void Unk_1790f30_update(u64);

// 0x71017a3850
void Unk_17a3850(void* a0) {
    new (a0) Unk_24935b8;
    new (a0) Unk_246b3c8();
}

// 0x71017bb260
void Unk_17bb260(void* a0) {
    new (a0) Unk_2494098;
    Unk_1790f30_update(reinterpret_cast<u64>(static_cast<Unk_246b3c8*>(a0)->field_58));
    new (a0) Unk_246b3c8();
}
