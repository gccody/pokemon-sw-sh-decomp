// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_35f4e0_Item;
struct Unk_2380db0 {
    Unk_2380db0();
    u8 _0[0x20];
    void* field_20;
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_2380db0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_28, 0x28);
struct Unk_237eb18 {
    virtual ~Unk_237eb18();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    Unk_237eb18() {}
};
struct Unk_33e810_Self {
    u8 _0[0x30];
    u32 field_30;
    u8 _34[0x2];
    u8 field_36;
};
PKMN_OFFSET_ASSERT(Unk_33e810_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_33e810_Self, field_36, 0x36);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
void Unk_3351b0(void*, u32, u32);
extern void* Unk_24bbbb8;

// 0x710033d8a0
void Unk_33d8a0(void* a0) {
    void* p0 = static_cast<Unk_2380db0*>(a0)->field_28;
    new (a0) Unk_237eb18;
    if (p0 != nullptr) {
        Unk_3047c0(Unk_237e820, p0);
    }
    void* p1 = static_cast<Unk_2380db0*>(a0)->field_20;
    static_cast<Unk_2380db0*>(a0)->field_28 = nullptr;
    if (p1 != nullptr) {
        Unk_3047c0(Unk_237e820, p1);
    }
    static_cast<Unk_2380db0*>(a0)->field_20 = nullptr;
    new (a0) Unk_2380db0();
}

// 0x710033e810
void Unk_33e810(Unk_35f4e0_Item* a0) {
    Unk_33e810_Self* self = reinterpret_cast<Unk_33e810_Self*>(a0);
    Unk_3351b0(Unk_24bbbb8, self->field_30, self->field_36 >> 6 & 1);
}
