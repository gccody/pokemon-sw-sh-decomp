// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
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
struct Unk_15d8ed0_Self {
    u64 _0[0x1];
    Unk_15d8ed0_Self_8* field_8;
    u8 field_10[0x8];
    Unk_15d8ed0_Self_18* field_18;
    u8 _20[0x8];
    u8 field_28[0x8];
    void* field_30;
    u8 _38[0x8];
    u8 field_40[0x8];
    void* field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
    void* field_60;
    u8 _68[0x8];
    u64 field_70;
    u8 _78[0x1];
    bool field_79;
    u8 _7a[0x16];
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_15d8ed0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d8ed0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15d8ed0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15d8ed0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15d8ed0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15d8ed0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15d8ed0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15d8ed0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15d8ed0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15d8ed0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15d8ed0_Self, field_79, 0x79);
PKMN_OFFSET_ASSERT(Unk_15d8ed0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_15d8ed0_Self, field_98, 0x98);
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
struct Unk_27f3aa8_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_15d8ed0_Self_18 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_2450a60 {
    virtual ~Unk_2450a60();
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
    Unk_2450a60() {}
};
struct Unk_24510b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_24510b0() {}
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
void Unk_15b9390(u64);
void Unk_1611190(u64, void*);
void Unk_1610dd0(u64, void*);
extern Unk_27f3aa8_Data_0* Unk_27f3aa8;
void Unk_15ece10(void*, u8, u8);
void Unk_15c3ee0(u64, void*, u64, u64);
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

// 0x71015d8ed0
void Unk_15d8ed0(void* a0) {
    Unk_15d8ed0_Self* self = static_cast<Unk_15d8ed0_Self*>(a0);
    new (self) Unk_2450a60;
    Unk_15d8ed0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        u32 v0 = self->field_90;
        Unk_15d8ed0_Self_8* p3;
        if (v0 != 0) {
            p0->vf31(v0, self);
            Unk_15d8ed0_Self_8* p1 = self->field_8;
            self->field_90 = 0;
            if (p1 == nullptr) {
                self->field_98 = 0;
                Unk_27f3aa8->vf4(self->field_10);
                new (reinterpret_cast<u8*>(self) + 0x10) Unk_24510b0;
                u64 v1 = self->field_70;
                if (v1 != 0) {
                    Unk_15b9390(v1 - 4);
                    self->field_70 = 0;
                    self->field_79 = false;
                }
                Unk_15d8ed0_Self_18* p2 = self->field_18;
                if (p2 != nullptr) {
                    p2->vf1();
                }
                Unk_1611190(reinterpret_cast<u64>(self->field_58), self->field_60);
                Unk_1611190(reinterpret_cast<u64>(self->field_40), self->field_48);
                Unk_1610dd0(reinterpret_cast<u64>(self->field_28), self->field_30);
                return;
            }
            p3 = p1;
        } else {
            self->field_90 = 0;
            p3 = p0;
        }
        u64 v2 = self->field_98;
        if (v2 != 0) {
            p3->vf29(v2, self);
        }
    } else {
        self->field_90 = 0;
    }
    self->field_98 = 0;
    Unk_27f3aa8->vf4(self->field_10);
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_24510b0;
    u64 v3 = self->field_70;
    if (v3 != 0) {
        Unk_15b9390(v3 - 4);
        self->field_70 = 0;
        self->field_79 = false;
    }
    Unk_15d8ed0_Self_18* p4 = self->field_18;
    if (p4 != nullptr) {
        p4->vf1();
    }
    Unk_1611190(reinterpret_cast<u64>(self->field_58), self->field_60);
    Unk_1611190(reinterpret_cast<u64>(self->field_40), self->field_48);
    Unk_1610dd0(reinterpret_cast<u64>(self->field_28), self->field_30);
}

// 0x71015d94a0
Unk_2450b98::~Unk_2450b98() {
    Unk_15d94a0_Self_10* p0 = field_10;
    u32 v0 = field_8;
    Unk_15ece10(p0->field_f0, static_cast<u8>(v0), field_18);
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
    Unk_15c3ee0(reinterpret_cast<u64>(static_cast<nn::nex::ByteStream*>(a0)->field_10), &l0, 4, static_cast<u64>(-1));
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
