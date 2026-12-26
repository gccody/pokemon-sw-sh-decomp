// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct String; } }
struct Unk_15b1790_Self {
    u64 _0[0x4];
    u8 field_20[0x90];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b1790_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15b1790_Self, field_b0, 0xb0);
struct Unk_244e278 {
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
    Unk_244e278() {}
};
struct Unk_15b1940_Self {
    u64 _0[0x4];
    u8 field_20[0x90];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b1940_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15b1940_Self, field_b0, 0xb0);
struct Unk_15b1990_Self {
    u64 _0[0x4];
    u8 field_20[0x90];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b1990_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15b1990_Self, field_b0, 0xb0);
struct Unk_15b1ee0_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b1ee0_Self, field_20, 0x20);
struct Unk_15b2710_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b2710_Self, field_20, 0x20);
struct Unk_15b41e0_Self {
    u64 _0[0x7];
    u8 field_38[0x30];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b41e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15b41e0_Self, field_68, 0x68);
struct nn::nex::Buffer {
    ~Buffer();
};
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_244e598 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_244e598() {}
};
struct Unk_244e500 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_244e500() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_15b4410_Self {
    u64 _0[0x7];
    u8 field_38[0x30];
    u8 field_68[0x38];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b4410_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15b4410_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15b4410_Self, field_a0, 0xa0);
struct Unk_244e6e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_244e6e8() {}
};
struct Unk_244e308;
bool Unk_15b19c0(u64, Unk_244e308*);
extern u8 Unk_27f2650;
s32 Unk_15b17e0();
void Unk_1638220(nn::nex::ClientProtocol*);
void Unk_163a360(void*);
void Unk_15b6e10(void*);
void Unk_162f760(nn::nex::ClientProtocol*, void*);
bool Unk_15b1cf0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, void*, const u32&);
bool Unk_15b2740(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const u32&, void*);

// 0x71015b1780
bool Unk_15b1780(u64, Unk_244e308* a1) {
    return Unk_15b19c0(reinterpret_cast<u64>(&Unk_27f2650), a1);
}

// 0x71015b1790
void Unk_15b1790(void* a0) {
    Unk_15b1790_Self* self = static_cast<Unk_15b1790_Self*>(a0);
    new (self) Unk_244e278;
    Unk_15b17e0();
    Unk_1638220(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_b0));
    Unk_1638220(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20));
    Unk_163a360(self);
}

// 0x71015b1940
void Unk_15b1940(void* a0) {
    Unk_15b1940_Self* self = static_cast<Unk_15b1940_Self*>(a0);
    new (self) Unk_244e278;
    Unk_15b17e0();
    Unk_1638220(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_b0));
    Unk_1638220(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20));
    Unk_163a360(self);
    Unk_15b6e10(self);
}

// 0x71015b1990
void Unk_15b1990(void* a0, u64 a1) {
    Unk_15b1990_Self* self = static_cast<Unk_15b1990_Self*>(a0);
    Unk_162f760(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), reinterpret_cast<void*>(a1));
    Unk_162f760(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_b0), reinterpret_cast<void*>(a1));
}

// 0x71015b1ee0
bool Unk_15b1ee0(void* a0, void* a1, u32 a2) {
    Unk_15b1ee0_Self* self = static_cast<Unk_15b1ee0_Self*>(a0);
    u32 l0;
    l0 = a2;
    return Unk_15b1cf0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), static_cast<nn::nex::ProtocolCallContext*>(a1), nullptr, *&l0);
}

// 0x71015b2710
bool Unk_15b2710(void* a0, void* a1, u32 a2, u64 a3) {
    Unk_15b2710_Self* self = static_cast<Unk_15b2710_Self*>(a0);
    u32 l0;
    l0 = a2;
    return Unk_15b2740(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), static_cast<nn::nex::ProtocolCallContext*>(a1), *&l0, reinterpret_cast<void*>(a3));
}

// 0x71015b41e0
void Unk_15b41e0(void* a0) {
    Unk_15b41e0_Self* self = static_cast<Unk_15b41e0_Self*>(a0);
    new (self) Unk_244e598;
    reinterpret_cast<nn::nex::Buffer*>(self->field_68)->~Buffer();
    new (self) Unk_244e500;
    new (reinterpret_cast<u8*>(self) + 0x38) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_38)->Unk_15bc310();
    Unk_15b6e10(self);
}

// 0x71015b4410
void Unk_15b4410(void* a0) {
    Unk_15b4410_Self* self = static_cast<Unk_15b4410_Self*>(a0);
    new (self) Unk_244e6e8;
    new (reinterpret_cast<u8*>(self) + 0xa0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_a0)->Unk_15bc310();
    new (self) Unk_244e598;
    reinterpret_cast<nn::nex::Buffer*>(self->field_68)->~Buffer();
    new (self) Unk_244e500;
    new (reinterpret_cast<u8*>(self) + 0x38) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_38)->Unk_15bc310();
    Unk_15b6e10(self);
}
