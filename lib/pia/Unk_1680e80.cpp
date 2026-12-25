// Scope: common
// Slots 28 and 40 of the class at vtable 0x71024592e8: copying the entries it
// found, taking over what a message holds.
#include <string.h>
#include "pia/common/Unk_165c960.h"
#include "pia/common/Unk_165fb10.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_1680e80_Entry {
    virtual void vf0();
    void Set(const Unk_1680e80_Entry& o) { memcpy(field_8, o.field_8, 0x480); }
    u8 field_8[0x480];
};
struct Unk_1680e80_Self {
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

    virtual u32 vf21();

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
    virtual void vf50();
    virtual void vf51();

    virtual bool vf52();
    u8 _8[0x360];
    Unk_1680e80_Entry* field_368;
    u8 _370[0xb8];
    Unk_1680e80_Entry* field_428;
    u8* field_430;
    u32 field_438;
    u8* field_440;
    u8 field_448;
    u8 _449[0x37];
    u32 field_480;
};
PKMN_OFFSET_ASSERT(Unk_1680e80_Self, field_480, 0x480);
// 0x7101680e80
Unk_165e060 Unk_1680e80(void* a0, Unk_1680e80_Entry* out, u32* count, u32 capacity) {
    auto* self = static_cast<Unk_1680e80_Self*>(a0);
    if (out == nullptr || count == nullptr)
        return Unk_165e060Value<0x10c07>();
    if (!self->vf52())
        return Unk_165e060Value<0x10c08>();
    u32 i = 0;
    for (; i < self->field_480 && i < capacity; ++i)
        out[i].Set(self->field_368[i]);
    *count = i;
    return Unk_165e060Value<0>();
}
struct Unk_1681df0_Header {
    u8 _0[8];
    u8 field_8[0x26a];
    u16 field_272;
    u8 field_274[1];
};
struct Unk_1681df0_Arg {
    Unk_1681df0_Header* field_0;
    u8 _8[4];
    u8 field_c[0x40];
    u8 field_4c;
};
Unk_165e060 Unk_16962f0(void*, void*);
// 0x7101681df0
Unk_165e060 Unk_1681df0(void* a0, Unk_1681df0_Arg* arg) {
    auto* self = static_cast<Unk_1680e80_Self*>(a0);
    Unk_165e060 result = Unk_16962f0(self, arg);
    Unk_1681df0_Header* header = arg->field_0;
    memcpy(self->field_430, header->field_274, header->field_272);
    if (header->field_272 < self->vf21())
        return Unk_165e060Value<0x2c09>();
    const u8* data = header->field_8;
    self->field_438 = header->field_272 - self->vf21();
    memcpy(self->field_428->field_8, data, 0x480);
    self->field_448 = arg->field_4c;
    memmove(self->field_440, arg->field_c, self->field_448);
    return Unk_165e060Value<0>();
}
