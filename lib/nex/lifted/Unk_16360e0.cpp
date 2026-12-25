// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_2454598_0 {
    virtual ~Unk_2454598_0() {}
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
};
struct Unk_16360e0_Self_28;
struct Unk_16360e0_Self {
    u64 _0[0x5];
    Unk_16360e0_Self_28* field_28;
    u8 _30[0x20];
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_16360e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16360e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16360e0_Self, field_58, 0x58);
struct Unk_16360e0_Self_28 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_24549d0 {
    virtual ~Unk_24549d0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24549d0() {}
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
void Unk_1636150(void*);
void Unk_15d7e70();
u64 Unk_15b9390(void*);

// 0x71016360e0
u64 Unk_16360e0(void* a0) {
    Unk_16360e0_Self* self = static_cast<Unk_16360e0_Self*>(a0);
    new (self) Unk_24549d0;
    Unk_1636150(self);
    Unk_16360e0_Self_28* p0 = self->field_28;
    if (p0 != nullptr) {
        p0->vf1();
    }
    self->field_28 = nullptr;
    Unk_15d7e70();
    u64 v0 = self->field_50;
    u64 v1;
    if (v0 != 0) {
        self->field_58 = v0;
        u64 r0 = Unk_15b9390(reinterpret_cast<void*>(v0));
        v1 = r0;
    } else {
        v1 = 0;
    }
    new (self) Unk_244dc08;
    return v1;
}
