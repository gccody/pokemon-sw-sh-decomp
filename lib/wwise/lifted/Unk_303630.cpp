// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_303630_Result;
struct Unk_303630_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_303630_Result* vf2(u32);
};
struct Unk_303630_Result {
};
struct Unk_237bbf8 {
    virtual ~Unk_237bbf8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_237bbf8() {}
};
struct Unk_304200_Result;
struct Unk_304200_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_304200_Result* vf2(u32);
};
struct Unk_304200_Result {
};
struct Unk_237bc58 {
    virtual ~Unk_237bc58();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_237bc58() {}
};
struct Unk_3042b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(u64, u32, u64);
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3042b0_Self, field_8, 0x8);

// 0x7100303630
void Unk_303630(void* a0) {
    Unk_303630_Self* self = static_cast<Unk_303630_Self*>(a0);
    Unk_303630_Result* r0 = self->vf2(0x20);
    if (r0 == nullptr) {
        return;
    }
    new (r0) Unk_237bbf8;
}

// 0x7100304200
void Unk_304200(void* a0) {
    Unk_304200_Self* self = static_cast<Unk_304200_Self*>(a0);
    Unk_304200_Result* r0 = self->vf2(0x10);
    if (r0 == nullptr) {
        return;
    }
    new (r0) Unk_237bc58;
}

// 0x71003042b0
bool Unk_3042b0(void* a0, u64 a1, u64 a2, u64 a3) {
    Unk_3042b0_Self* self = static_cast<Unk_3042b0_Self*>(a0);
    if (static_cast<u32>(a3) != 0) {
        return self->vf6(a2, static_cast<u32>(a3), a3);
    }
    self->field_8 = 0;
    return true;
}
