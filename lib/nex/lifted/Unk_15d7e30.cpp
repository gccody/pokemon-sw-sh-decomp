// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_2450910_0 {
    virtual ~Unk_2450910_0() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16() = 0;
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26() = 0;
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
};
struct Unk_2450910 : Unk_2450910_0 {
    ~Unk_2450910();
    u8 _8[0x20];
    u8 field_28[0x8];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_2450910, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2450910, field_30, 0x30);
struct Unk_15d8b20_Self {
    u8 _0[0x8];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d8b20_Self, field_8, 0x8);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_2450a40 {
    virtual void vf0();
    virtual void vf1();
    Unk_2450a40() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_15de4c0_Self {
    u8 _0[0x8];
    u8 field_8[0x30];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15de4c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15de4c0_Self, field_38, 0x38);
struct Unk_2450d00 {
    virtual void vf0();
    virtual void vf1();
    Unk_2450d00() {}
};
void Unk_15d7e70();
void Unk_1610500(u64, void*);

// 0x71015d7e30
Unk_2450910::~Unk_2450910() {
    Unk_15d7e70();
    Unk_1610500(reinterpret_cast<u64>(field_28), field_30);
}

// 0x71015d8b20
void Unk_15d8b20(void* a0) {
    Unk_15d8b20_Self* self = static_cast<Unk_15d8b20_Self*>(a0);
    new (self) Unk_2450a40;
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_8)->Unk_15bc310();
}

// 0x71015de4c0
void Unk_15de4c0(void* a0) {
    Unk_15de4c0_Self* self = static_cast<Unk_15de4c0_Self*>(a0);
    new (self) Unk_2450d00;
    new (reinterpret_cast<u8*>(self) + 0x38) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_38)->Unk_15bc310();
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_8)->Unk_15bc310();
}
