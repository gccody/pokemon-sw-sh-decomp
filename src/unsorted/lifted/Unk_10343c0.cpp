// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_10343c0_Self_58;
struct Unk_10343c0_Self_78;
struct Unk_2409be8_0 {
    virtual ~Unk_2409be8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_2409be8_48 {
    virtual ~Unk_2409be8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf48_7() = 0;
    virtual void vf48_8() = 0;
};
struct Unk_2409be8_50 {
    virtual void vf6();
    virtual ~Unk_2409be8_50() {}
};
struct Unk_2409be8 : Unk_2409be8_0, Unk_2409be8_48, Unk_2409be8_50 {
    inline ~Unk_2409be8();
    Unk_10343c0_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    Unk_10343c0_Self_78* field_78;
    u8 _80[0x14];
    u8 field_94[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2409be8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2409be8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2409be8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2409be8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2409be8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2409be8, field_94, 0x94);
struct Unk_2409b08 : Unk_2409be8 {
    ~Unk_2409b08();
    virtual void vf6();
    virtual void vf7();
    virtual void vf48_7();
    virtual void vf48_8();
    static void operator delete(void*) {}
};
struct Unk_10343c0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10343c0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10343c0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10343c0_Self_58, field_48, 0x48);
void Unk_5cf8d0(nn::os::LightEventType*);
inline Unk_2409be8::~Unk_2409be8() {
    Unk_10343c0_Self_58* p0 = static_cast<Unk_2409b08*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_10343c0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2409b08*>(this)->field_58 = nullptr;
}

// 0x71010343c0
Unk_2409b08::~Unk_2409b08() {
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_94));
    u64 v0 = field_60;
    if (v0 != 0) {
        field_68 = v0;
        field_78->vf3(v0, field_70 - v0, 8);
    }
}
