// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_33c7b0_Self_40;
struct Unk_33c7b0_Self {
    u64 _0[0x8];
    Unk_33c7b0_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_33c7b0_Self, field_40, 0x40);
struct Unk_33c7b0_Self_40 {
    virtual void vf0();
    u8 _8[0x48];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_33c7b0_Self_40, field_50, 0x50);
struct Unk_237e960 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_237e960() {}
};
void Unk_3047c0(s32, void*);
void Unk_331150(void*);
extern u32 Unk_237e820;

// 0x710033c7b0
void Unk_33c7b0(void* a0) {
    Unk_33c7b0_Self* self = static_cast<Unk_33c7b0_Self*>(a0);
    new (self) Unk_237e960;
    Unk_33c7b0_Self_40* p0 = self->field_40;
    if (p0 != nullptr) {
        u32 v0 = p0->field_50 - 1;
        p0->field_50 = v0;
        if (v0 == 0) {
            u32 v1 = Unk_237e820;
            p0->vf0();
            Unk_3047c0(v1, p0);
        }
    }
    void* p1 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x1c);
    if (p1 != nullptr) {
        Unk_331150(p1);
    }
    operator delete(self);
}
