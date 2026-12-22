// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_6c5a70_Self_80;
struct Unk_6c5a70_Self_88;
struct Unk_6c5a70_Self_a0;
struct Unk_6c5a70_Self_a8;
struct Unk_23a3ec0_0 {
    virtual ~Unk_23a3ec0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23a3ec0_48 {
    virtual ~Unk_23a3ec0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a3ec0 : Unk_23a3ec0_0, Unk_23a3ec0_48 {
    ~Unk_23a3ec0();
    static void operator delete(void*) {}
    u8 _50[0x10];
    u8 field_60[0x20];
    Unk_6c5a70_Self_80* field_80;
    Unk_6c5a70_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    Unk_6c5a70_Self_a0* field_a0;
    Unk_6c5a70_Self_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_b8, 0xb8);
struct Unk_6c5a70_Self_a0_40 {
    virtual void vf0();
    u8 _8[0x178];
};
struct Unk_6c5a70_Self_a0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6c5a70_Self_a0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6c5a70_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6c5a70_Self_80_40 {
    virtual void vf0();
    u8 _8[0x178];
};
struct Unk_6c5a70_Self_80_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6c5a70_Self_80_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6c5a70_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6c5a70_Self_a0 {
    Unk_6c5a70_Self_a0_0* field_0;
    u8 _8[0x8];
    u8 field_10[0x20];
    Unk_6c5a70_Self_a0_30* field_30;
    u8 _38[0x8];
    Unk_6c5a70_Self_a0_40* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_6c5a70_Self_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c5a70_Self_a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6c5a70_Self_a0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6c5a70_Self_a0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6c5a70_Self_a0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6c5a70_Self_a0, field_50, 0x50);
struct Unk_6c5a70_Self_80 {
    Unk_6c5a70_Self_80_0* field_0;
    u8 _8[0x8];
    u8 field_10[0x20];
    Unk_6c5a70_Self_80_30* field_30;
    u8 _38[0x8];
    Unk_6c5a70_Self_80_40* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_6c5a70_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c5a70_Self_80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6c5a70_Self_80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6c5a70_Self_80, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6c5a70_Self_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6c5a70_Self_80, field_50, 0x50);
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x71006c5a70
Unk_23a3ec0::~Unk_23a3ec0() {
    Unk_6c5a70_Self_a0* p0 = field_a0;
    field_a0 = nullptr;
    if (p0 != nullptr) {
        u64 v0 = p0->field_48;
        if (v0 != 0) {
            Unk_6c5a70_Self_a0_40* p1 = p0->field_40;
            Unk_6c5a70_Self_a0_40* p2 = p1;
            u64 v1 = v0;
            do {
                u64 v2 = v1 - 1;
                p2->vf0();
                p2 = p2 + 1;
                v1 = v2;
            } while (v1 != 0);
        }
        u64 v3 = p0->field_50;
        if (v3 != 0) {
            void* p3 = p0->field_40;
            p0->field_0->vf3(p3, v3 + (v3 << 1) << 7, 8);
        }
        Unk_6c5a70_Self_a0_30* p4 = p0->field_30;
        if (static_cast<void*>(reinterpret_cast<Unk_6c5a70_Self_a0_30*>(p0->field_10)) != p4) {
            if (p4 != nullptr) {
                p4->vf5();
            }
        } else {
            p4->vf4();
        }
        field_a8->vf3(p0, field_b0, field_b8);
    }
    Unk_6c5a70_Self_80* p5 = field_80;
    field_80 = nullptr;
    if (p5 != nullptr) {
        u64 v4 = p5->field_48;
        if (v4 != 0) {
            Unk_6c5a70_Self_80_40* p6 = p5->field_40;
            Unk_6c5a70_Self_80_40* p7 = p6;
            u64 v5 = v4;
            do {
                u64 v6 = v5 - 1;
                p7->vf0();
                p7 = p7 + 1;
                v5 = v6;
            } while (v5 != 0);
        }
        u64 v7 = p5->field_50;
        if (v7 != 0) {
            void* p8 = p5->field_40;
            p5->field_0->vf3(p8, v7 + (v7 << 1) << 7, 8);
        }
        Unk_6c5a70_Self_80_30* p9 = p5->field_30;
        if (static_cast<void*>(reinterpret_cast<Unk_6c5a70_Self_80_30*>(p5->field_10)) != p9) {
            if (p9 != nullptr) {
                p9->vf5();
            }
        } else {
            p9->vf4();
        }
        field_88->vf3(p5, field_90, field_98);
    }
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(field_60));
}
