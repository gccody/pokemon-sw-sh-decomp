// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3088e0_Self;
struct Unk_237c100 {
    void vf10();
    u64 _0[0x5];
    u8 field_28[0x8];
    u64 field_30;
    void* field_38;
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_237c100, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_237c100, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_237c100, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_237c100, field_40, 0x40);
struct Unk_237c030_0 {
    virtual void vf0();
    virtual void vf1();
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
    u8 _8[0x10];
};
struct Unk_237c030_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    u8 _20[0x8];
};
struct Unk_237c030_28 {
    virtual void vf28_0();
};
struct Unk_237c030 : Unk_237c030_0, Unk_237c030_18, Unk_237c030_28 {
    void vf0();
    inline ~Unk_237c030();
};
void Unk_3be1a0(u64, void*, void*);
extern u64 Unk_24bbbe8;
struct Unk_3088e0_Self : Unk_237c100 {};

inline Unk_237c030::~Unk_237c030() {
    Unk_237c100* self = reinterpret_cast<Unk_237c100*>(this);
    void* p0 = self->field_28;
    void* p1 = self->field_38;
    if (p1 != nullptr) {
        Unk_3be1a0(Unk_24bbbe8, p1, p0);
    }
    void* p2 = self->field_40;
    if (p2 != nullptr) {
        Unk_3be1a0(Unk_24bbbe8, p2, p0);
    }
    self->field_30 = 0;
    self->Unk_237c100::vf10();
    operator delete(self);
}

// 0x71003088e0
void Unk_3088e0(Unk_3088e0_Self* a0) {
    reinterpret_cast<Unk_237c030*>(reinterpret_cast<u8*>(a0) - 0x18)->~Unk_237c030();
}
