// Scope: common
//
// The rectangle of an object of the battle scene: its own (+0x390) when its
// slot 50 says so, the whole screen otherwise.
#include <types.h>

struct Unk_975b20_Corner {
    f32 x, y, z, w;
};

struct Unk_975b20_Rect {
    alignas(16) Unk_975b20_Corner field_0;
    alignas(16) Unk_975b20_Corner field_10;
};

// A corner made in a vector register.
union Unk_975b20_Vector {
    __attribute__((vector_size(16))) f32 vector;
    Unk_975b20_Corner corner;
};

class Unk_975b20_Self {
public:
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
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();

    u8 _8[0x390 - 0x8];
    Unk_975b20_Rect field_390;
};
PKMN_OFFSET_ASSERT(Unk_975b20_Self, field_390, 0x390);

// 0x7100975b20
Unk_975b20_Rect Unk_975b20(Unk_975b20_Self* self) {
    if (self->vf50())
        return {self->field_390.field_0, self->field_390.field_10};
    Unk_975b20_Vector min;
    Unk_975b20_Vector max;
    min.vector = {-1.0f, 0.0f, -1.0f, 0.0f};
    max.vector = {1.0f, 1.0f, 1.0f, 0.0f};
    return {min.corner, max.corner};
}
