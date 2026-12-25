// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
namespace nn { namespace nex { class Buffer; } }
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct String; } }
void Unk_15b6e10(void*);
struct Unk_15d8b50_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d8b50_Self, field_8, 0x8);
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
struct Unk_15d8ed0_Self_8;
struct Unk_15d8ed0_Self_18;
struct Unk_15d8ed0_Self_8 {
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
    virtual void vf29(u64, void*);
    virtual void vf30();
    virtual void vf31(u32, void*);
};
struct Unk_15d8ed0_Self_18 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15d94a0_Self_10;
struct Unk_15d94a0_Self_28;
struct Unk_2450b98_0 {
    virtual ~Unk_2450b98_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_2450b98 : Unk_2450b98_0 {
    ~Unk_2450b98();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u32 field_8;
    u8 _c[0x4];
    Unk_15d94a0_Self_10* field_10;
    u8 field_18;
    u8 _19[0xf];
    Unk_15d94a0_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_2450b98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2450b98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2450b98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2450b98, field_28, 0x28);
struct Unk_15d94a0_Self_28 {
    virtual void vf0();
    virtual u64 vf1();
};
struct Unk_15d94a0_Self_10 {
    u64 _0[0x1e];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d94a0_Self_10, field_f0, 0xf0);
struct Unk_15de370_Self_10;
struct nn::nex::ByteStream {
    void Unk_15c8aa0(u64);
    u64 _0[0x2];
    Unk_15de370_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_10, 0x10);
struct Unk_15de370_Local28 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_15de370_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15de370_Local28, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_15de370_Local28, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_15de370_Local28, field_3, 0x3);
struct Unk_15de370_Self_10 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15de370_Self_10, field_18, 0x18);
struct Unk_15de510_Self {
    u64 _0[0x1];
    u8 field_8[0x30];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15de510_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15de510_Self, field_38, 0x38);
struct Unk_2450d00 {
    virtual void vf0();
    virtual void vf1();
    Unk_2450d00() {}
};
struct Unk_15df3a0_S0 {
    u64 _0[0x3];
};
void Unk_15b6e10(void*);
void Unk_15ece10(void*, u32, u8);
void Unk_15c3ee0(nn::nex::Buffer*, void*, u64, u64);
Unk_15df3a0_S0 Unk_15ea440(void*, u64, u64);
extern u8 Unk_1f3c13f __attribute__((visibility("hidden")));
void Unk_15ea560(void*, u64, u64);
extern u8 Unk_1f3c0fb __attribute__((visibility("hidden")));

// 0x71015d8b50
void Unk_15d8b50(void* a0) {
    Unk_15d8b50_Self* self = static_cast<Unk_15d8b50_Self*>(a0);
    new (self) Unk_2450a40;
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_8)->Unk_15bc310();
    Unk_15b6e10(self);
}

// 0x71015d94a0
Unk_2450b98::~Unk_2450b98() {
    Unk_15d94a0_Self_10* p0 = field_10;
    u32 v0 = field_8;
    Unk_15ece10(p0->field_f0, v0, field_18);
    Unk_15d94a0_Self_28* p1 = field_28;
    if (p1 != nullptr) {
        u64 r0 = p1->vf1();
        field_28 = nullptr;
    }
}

// 0x71015de370
Unk_15de370_Self_10* Unk_15de370(void* a0) {
    u64 v0 = static_cast<nn::nex::ByteStream*>(a0)->field_10->field_18;
    static_cast<nn::nex::ByteStream*>(a0)->Unk_15c8aa0(0);
    u32 v1 = static_cast<u32>(v0) - 4;
    Unk_15de370_Local28 l0;
    l0.field_0 = v1;
    l0.field_1 = v1 >> 8;
    l0.field_2 = v1 >> 0x10;
    l0.field_3 = v1 >> 0x18;
    Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(static_cast<nn::nex::ByteStream*>(a0)->field_10), &l0, 4, static_cast<u64>(-1));
    static_cast<nn::nex::ByteStream*>(a0)->Unk_15c8aa0(v0);
    return static_cast<nn::nex::ByteStream*>(a0)->field_10;
}

// 0x71015de510
void Unk_15de510(void* a0) {
    Unk_15de510_Self* self = static_cast<Unk_15de510_Self*>(a0);
    new (self) Unk_2450d00;
    new (reinterpret_cast<u8*>(self) + 0x38) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_38)->Unk_15bc310();
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_8)->Unk_15bc310();
    Unk_15b6e10(self);
}

// 0x71015df3a0
void Unk_15df3a0(void* a0, u16 a1) {
    Unk_15df3a0_S0 l0 = Unk_15ea440(a0, reinterpret_cast<u64>(&Unk_1f3c13f), a1);
}

// 0x71015e9080
void Unk_15e9080(void* a0) {
    Unk_15ea560(a0, reinterpret_cast<u64>(&Unk_1f3c0fb), 0);
}
