// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { struct StationURL; } }
namespace nn { namespace nex { struct String; } }
struct Unk_24542b8_0 {
    virtual ~Unk_24542b8_0() {}
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24542b8 : Unk_24542b8_0 {
    ~Unk_24542b8();
};
struct Unk_27f9000_Data {
    u8 _0[0xa40];
    u64 field_a40;
};
PKMN_OFFSET_ASSERT(Unk_27f9000_Data, field_a40, 0xa40);
struct Unk_16323f0_Self {
    u8 _0[0x88];
    void* field_88;
    void* field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_16323f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16323f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16323f0_Self, field_98, 0x98);
struct Unk_2454598 {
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
    Unk_2454598() {}
};
struct Unk_2454788_0 {
    virtual ~Unk_2454788_0() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
};
struct Unk_2454788 : Unk_2454788_0 {
    ~Unk_2454788();
    u8 field_8[0x48];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2454788, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2454788, field_50, 0x50);
struct Unk_244fb88 {
    ~Unk_244fb88();
};
struct Unk_244ede8 {
    ~Unk_244ede8();
};
struct Unk_1636e90_Self {
    u8 _0[0x10];
    u8 field_10[0x48];
    u8 field_58[0x38];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1636e90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1636e90_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1636e90_Self, field_90, 0x90);
struct nn::nex::String {
    void Unk_15bc310();
};
struct nn::nex::Key {
    ~Key();
};
struct nn::nex::Buffer {
    ~Buffer();
};
struct Unk_2454a10 {
    virtual void vf0();
    virtual void vf1();
    Unk_2454a10() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_1638ca0_Self {
    u8 _0[0x18];
    u8 field_18[0x38];
    u8 field_50[0x78];
    u8 field_c8[0x28];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1638ca0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1638ca0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1638ca0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1638ca0_Self, field_f0, 0xf0);
struct nn::nex::StationURL {
    ~StationURL();
};
struct Unk_24551c8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24551c8() {}
};
struct Unk_1638de0_Self_40;
struct Unk_1638de0_Self {
    u8 _0[0x10];
    u8 field_10[0x30];
    Unk_1638de0_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_1638de0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1638de0_Self, field_40, 0x40);
struct Unk_1638de0_Self_40 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_2455248 {
    virtual void vf0();
    virtual void vf1();
    Unk_2455248() {}
};
void Unk_162e6c0(u64);
extern Unk_27f9000_Data Unk_27f9000 __attribute__((visibility("hidden")));
void Unk_16386b0(u64, void*);
void Unk_15cac40(void*);

// 0x710162e690
Unk_24542b8::~Unk_24542b8() {
    if (Unk_27f9000.field_a40 == 0) {
        return;
    }
    Unk_162e6c0(reinterpret_cast<u64>(this));
}

// 0x71016323f0
void Unk_16323f0(void* a0) {
    Unk_16323f0_Self* self = static_cast<Unk_16323f0_Self*>(a0);
    new (self) Unk_2454598;
    Unk_16386b0(reinterpret_cast<u64>(&self->field_88), self->field_90);
    self->field_98 = 0;
    self->field_88 = &self->field_90;
    self->field_90 = nullptr;
    Unk_16386b0(reinterpret_cast<u64>(&self->field_88), nullptr);
    Unk_15cac40(self);
}

// 0x7101634220
Unk_2454788::~Unk_2454788() {
    reinterpret_cast<Unk_244fb88*>(field_50)->~Unk_244fb88();
    reinterpret_cast<Unk_244ede8*>(field_8)->~Unk_244ede8();
}

// 0x7101636e90
void Unk_1636e90(void* a0) {
    Unk_1636e90_Self* self = static_cast<Unk_1636e90_Self*>(a0);
    new (self) Unk_2454a10;
    new (reinterpret_cast<u8*>(self) + 0x90) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_90)->Unk_15bc310();
    reinterpret_cast<nn::nex::Key*>(self->field_58)->~Key();
    reinterpret_cast<nn::nex::Buffer*>(self->field_10)->~Buffer();
}

// 0x7101638ca0
void Unk_1638ca0(void* a0) {
    Unk_1638ca0_Self* self = static_cast<Unk_1638ca0_Self*>(a0);
    new (self) Unk_24551c8;
    new (reinterpret_cast<u8*>(self) + 0xf0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_f0)->Unk_15bc310();
    new (reinterpret_cast<u8*>(self) + 0xc8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_c8)->Unk_15bc310();
    reinterpret_cast<nn::nex::StationURL*>(self->field_50)->~StationURL();
    reinterpret_cast<nn::nex::Buffer*>(self->field_18)->~Buffer();
}

// 0x7101638de0
void Unk_1638de0(void* a0) {
    Unk_1638de0_Self* self = static_cast<Unk_1638de0_Self*>(a0);
    new (self) Unk_2455248;
    Unk_1638de0_Self_40* p0 = self->field_40;
    if (p0 != nullptr) {
        p0->vf1();
    }
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_10)->Unk_15bc310();
}
