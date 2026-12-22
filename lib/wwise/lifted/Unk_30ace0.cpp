// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_30ace0_Self {
    u64 _0[0xc];
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_30ace0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_30ace0_Self, field_68, 0x68);
struct Unk_237c4d8_0 {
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    u8 _8[0x10];
};
struct Unk_237c4d8_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    u8 _20[0x8];
};
struct Unk_237c4d8_28 {
    virtual void vf28_0();
};
struct Unk_237c4d8 : Unk_237c4d8_0, Unk_237c4d8_18, Unk_237c4d8_28 {
    void vf0();
    Unk_237c4d8() {}
};
void Unk_3086e0(void*, u64);

// 0x710030ace0
void Unk_30ace0(void* a0, u64 a1) {
    Unk_30ace0_Self* self = static_cast<Unk_30ace0_Self*>(a0);
    Unk_3086e0(self, a1);
    new (self) Unk_237c4d8;
    self->field_60 = 0;
    self->field_68 = 0;
}
