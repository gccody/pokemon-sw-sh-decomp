// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace nex {
struct qBuffer;
}
}  // namespace nn
struct Unk_108b150_Self_58;
struct Unk_108b150_Self {
    u8 _0[0x58];
    Unk_108b150_Self_58* field_58;
    u8 _60[0x80];
    u8 field_e0[0x8];
    void* field_e8;
    u8 _f0[0x8];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_108b150_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_108b150_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_108b150_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_108b150_Self, field_f8, 0xf8);
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_108b150_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_108b150_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_108b150_Self_58, field_48, 0x48);
struct Unk_240df18_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_240df18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240df18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_240df18 : Unk_240df18_0, Unk_240df18_48, Unk_240df18_50 {
    void vf0();
    Unk_240df18() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_23a29b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a29b0() {}
};
struct Unk_108f090_Self_58;
struct Unk_108f090_Self {
    u8 _0[0x58];
    Unk_108f090_Self_58* field_58;
    u8 _60[0x50];
    u8 field_b0[0x8];
    void* field_b8;
    u8 _c0[0x8];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_108f090_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_108f090_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_108f090_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_108f090_Self, field_c8, 0xc8);
struct Unk_108f090_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_108f090_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_108f090_Self_58, field_48, 0x48);
struct Unk_240e528_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_240e528_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240e528_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_240e528 : Unk_240e528_0, Unk_240e528_48, Unk_240e528_50 {
    void vf0();
    Unk_240e528() {}
};
struct Unk_1099840_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1099840_Self, field_28, 0x28);
struct Unk_240f5f8 {
    virtual void vf0();
    virtual void vf1();
    Unk_240f5f8() {}
};
void Unk_6a8ff0(void*, void*);

// 0x710108b150
Unk_108b150_Self_58* Unk_108b150(void* a0) {
    Unk_108b150_Self* self = static_cast<Unk_108b150_Self*>(a0);
    new (self) Unk_240df18;
    new (reinterpret_cast<u8*>(self) + 0xa0) Unk_23a29b0;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_f8)->~qBuffer();
    Unk_6a8ff0(self->field_e0, self->field_e8);
    Unk_108b150_Self_58* p0 = self->field_58;
    new (self) Unk_239a418;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_108b150_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_108b150_Self_58*>(r0);
    }
    return p0;
}

// 0x710108f090
Unk_108f090_Self_58* Unk_108f090(void* a0) {
    Unk_108f090_Self* self = static_cast<Unk_108f090_Self*>(a0);
    new (self) Unk_240e528;
    new (reinterpret_cast<u8*>(self) + 0x70) Unk_23a29b0;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_c8)->~qBuffer();
    Unk_6a8ff0(self->field_b0, self->field_b8);
    Unk_108f090_Self_58* p0 = self->field_58;
    new (self) Unk_239a418;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_108f090_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_108f090_Self_58*>(r0);
    }
    return p0;
}

// 0x7101099840
void Unk_1099840(void* a0) {
    Unk_1099840_Self* self = static_cast<Unk_1099840_Self*>(a0);
    new (self) Unk_240f5f8;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_28)->~qBuffer();
}
