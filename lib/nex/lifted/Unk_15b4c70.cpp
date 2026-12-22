// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
struct Unk_15b4c70_Self_20;
struct Unk_15b4c70_Self_28;
struct Unk_15b4c70_Self {
    u8 _0[0x20];
    Unk_15b4c70_Self_20* field_20;
    Unk_15b4c70_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_15b4c70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15b4c70_Self, field_28, 0x28);
struct Unk_15b4c70_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15b4c70_Self_28 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_244e838 {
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
    Unk_244e838() {}
};
struct Unk_15b6610_Self_90;
struct Unk_15b6610_Self {
    u8 _0[0x90];
    Unk_15b6610_Self_90* field_90;
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b6610_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_15b6610_Self, field_98, 0x98);
struct Unk_15b6610_Self_90 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_244e970 {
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
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    Unk_244e970() {}
};
void Unk_163a360(void*);
void Unk_1638220(nn::nex::ClientProtocol*);
void Unk_162ef90(void*);

// 0x71015b4c70
void Unk_15b4c70(void* a0) {
    Unk_15b4c70_Self* self = static_cast<Unk_15b4c70_Self*>(a0);
    new (self) Unk_244e838;
    Unk_15b4c70_Self_20* p0 = self->field_20;
    if (p0 != nullptr) {
        p0->vf3();
        self->field_20 = nullptr;
    }
    Unk_15b4c70_Self_28* p1 = self->field_28;
    if (p1 != nullptr) {
        p1->vf1();
    }
    Unk_163a360(self);
}

// 0x71015b6610
void Unk_15b6610(void* a0) {
    Unk_15b6610_Self* self = static_cast<Unk_15b6610_Self*>(a0);
    new (self) Unk_244e970;
    Unk_15b6610_Self_90* p0 = self->field_90;
    if (p0 != nullptr) {
        p0->vf1();
        self->field_90 = nullptr;
    }
    Unk_1638220(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_98));
    Unk_162ef90(self);
}
