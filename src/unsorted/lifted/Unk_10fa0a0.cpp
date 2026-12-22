// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_10fa0a0_Self_60;
struct Unk_10fa0a0_Self_68;
struct Unk_10fa0a0_Self_80;
struct Unk_10fa0a0_Self_88;
struct Unk_10fa0a0_Self_e0;
struct Unk_2417d60_0 {
    virtual ~Unk_2417d60_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_2417d60_48 {
    virtual ~Unk_2417d60_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2417d60 : Unk_2417d60_0, Unk_2417d60_48 {
    ~Unk_2417d60();
    static void operator delete(void*) {}
    u8 _50[0x10];
    Unk_10fa0a0_Self_60* field_60;
    Unk_10fa0a0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    Unk_10fa0a0_Self_80* field_80;
    Unk_10fa0a0_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x20];
    u8 field_c0;
    u8 _c1[0x7];
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    Unk_10fa0a0_Self_e0* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_2417d60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_e0, 0xe0);
struct Unk_10fa0a0_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10fa0a0_Self_80_0;
struct Unk_10fa0a0_Self_80_18;
struct Unk_10fa0a0_Self_80 {
    Unk_10fa0a0_Self_80_0* field_0;
    Unk_10fa0a0_Self_80_0* field_8;
    u64 field_10;
    Unk_10fa0a0_Self_80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_10fa0a0_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fa0a0_Self_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fa0a0_Self_80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10fa0a0_Self_80, field_18, 0x18);
struct Unk_10fa0a0_Self_80_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10fa0a0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10fa0a0_Self_60_0;
struct Unk_10fa0a0_Self_60_18;
struct Unk_10fa0a0_Self_60 {
    Unk_10fa0a0_Self_60_0* field_0;
    Unk_10fa0a0_Self_60_0* field_8;
    u64 field_10;
    Unk_10fa0a0_Self_60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_10fa0a0_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fa0a0_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fa0a0_Self_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10fa0a0_Self_60, field_18, 0x18);
struct Unk_10fa0a0_Self_60_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10fa0a0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x71010fa0a0
Unk_2417d60::~Unk_2417d60() {
    u64 v0 = field_c8;
    if (v0 != 0) {
        field_d0 = v0;
        field_e0->vf3(v0, field_d8 - v0, 8);
    }
    if (field_c0 != 0) {
        field_c0 = 0;
    }
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(field_a0));
    Unk_10fa0a0_Self_80* p0 = field_80;
    field_80 = nullptr;
    if (p0 != nullptr) {
        Unk_10fa0a0_Self_80_0* p1 = p0->field_0;
        if (p1 != nullptr) {
            Unk_10fa0a0_Self_80_0* p2 = p0->field_8;
            Unk_10fa0a0_Self_80_0* p6;
            if (p2 != p1) {
                Unk_10fa0a0_Self_80_0* p3 = p2;
                do {
                    if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x30) != 0) {
                        *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x30) = 0;
                    }
                    if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x40) != 0) {
                        *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x40) = 0;
                    }
                    Unk_10fa0a0_Self_80_0* p4 =
                        reinterpret_cast<Unk_10fa0a0_Self_80_0*>(reinterpret_cast<u8*>(p3) - 0x140);
                    if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x90) != 0) {
                        *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x90) = 0;
                    }
                    if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x140) != 0) {
                        *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x140) = 0;
                    }
                    p3 = p4;
                } while (p1 != p3);
                Unk_10fa0a0_Self_80_0* p5 = p0->field_0;
                p6 = p5;
            } else {
                p6 = p1;
            }
            p0->field_8 = p1;
            p0->field_18->vf3(p6, p0->field_10 - reinterpret_cast<u64>(p6), 0x10);
        }
        field_88->vf3(p0, field_90, field_98);
    }
    Unk_10fa0a0_Self_60* p7 = field_60;
    field_60 = nullptr;
    if (p7 == nullptr) {
        return;
    }
    Unk_10fa0a0_Self_60_0* p8 = p7->field_0;
    if (p8 != nullptr) {
        Unk_10fa0a0_Self_60_0* p9 = p7->field_8;
        Unk_10fa0a0_Self_60_0* p13;
        if (p9 != p8) {
            Unk_10fa0a0_Self_60_0* p10 = p9;
            do {
                if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p10) - 0x30) != 0) {
                    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p10) - 0x30) = 0;
                }
                if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p10) - 0x40) != 0) {
                    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p10) - 0x40) = 0;
                }
                Unk_10fa0a0_Self_60_0* p11 =
                    reinterpret_cast<Unk_10fa0a0_Self_60_0*>(reinterpret_cast<u8*>(p10) - 0x140);
                if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p10) - 0x90) != 0) {
                    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p10) - 0x90) = 0;
                }
                if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p10) - 0x140) != 0) {
                    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p10) - 0x140) = 0;
                }
                p10 = p11;
            } while (p8 != p10);
            Unk_10fa0a0_Self_60_0* p12 = p7->field_0;
            p13 = p12;
        } else {
            p13 = p8;
        }
        p7->field_8 = p8;
        p7->field_18->vf3(p13, p7->field_10 - reinterpret_cast<u64>(p13), 0x10);
    }
    field_68->vf3(p7, field_70, field_78);
}
