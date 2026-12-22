// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1116e20_Self_58;
struct Unk_1116e20_Self_68;
struct Unk_1116e20_Self_80;
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual ~Unk_23c1b18_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf6();
    virtual void vf48_6() = 0;
    virtual void vf48_7() = 0;
    virtual void vf48_8() = 0;
    virtual void vf48_9() = 0;
    virtual void vf48_10() = 0;
    virtual void vf48_11() = 0;
};
struct Unk_23c1b18_50 {
    virtual void vf6();
    virtual ~Unk_23c1b18_50() {}
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    inline ~Unk_23c1b18();
    Unk_1116e20_Self_58* field_58;
    u8 _60[0x8];
    Unk_1116e20_Self_68* field_68;
    u8 _70[0x10];
    Unk_1116e20_Self_80* field_80;
    u8 _88[0x4];
    u8 field_8c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_8c, 0x8c);
struct Unk_2399bf0 : Unk_23c1b18 {
    inline ~Unk_2399bf0();
    virtual void vf6();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
    virtual void vf13();
    static void operator delete(void*) {}
};
struct Unk_2418ad0 : Unk_2399bf0 {
    ~Unk_2418ad0();
    static void operator delete(void*) {}
};
struct Unk_1116e20_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1116e20_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1116e20_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1116e20_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1116e20_Self_80, field_48, 0x48);
struct Unk_1116e20_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1116e20_Self_68, field_48, 0x48);
struct Unk_1116e20_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1116e20_Self_58, field_48, 0x48);
void Unk_1117330(void*);
void Unk_5cf8d0(nn::os::LightEventType*);
inline Unk_23c1b18::~Unk_23c1b18() {
    Unk_1116e20_Self_58* p0 = static_cast<Unk_2418ad0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1116e20_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2418ad0*>(this)->field_58 = nullptr;
}

inline Unk_2399bf0::~Unk_2399bf0() {
    Unk_1116e20_Self_68* p1 = static_cast<Unk_2418ad0*>(this)->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1116e20_Self_68_48*>(&p1->field_48)->vf3();
        static_cast<Unk_2418ad0*>(this)->field_68 = nullptr;
    }
}

// 0x7101116e20
Unk_2418ad0::~Unk_2418ad0() {
    Unk_1117330(this);
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_8c));
    Unk_1116e20_Self_80* p2 = field_80;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1116e20_Self_80_48*>(&p2->field_48)->vf3();
        field_80 = nullptr;
    }
}
