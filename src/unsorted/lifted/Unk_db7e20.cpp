// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
struct Unk_db7e20_Self_120_0;
struct Unk_db7e20_Self {
    u64 _0[0xe];
    u64 field_70;
    u64 field_78;
    u8 _80[0xa0];
    Unk_db7e20_Self_120_0** field_120;
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_db7e20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_db7e20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_db7e20_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_db7e20_Self, field_128, 0x128);
struct Unk_db7e20_Self_120_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_db7e20_Self_120_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_db7e20_Self_120_0, field_48, 0x48);
struct Unk_dbd810_Self_58;
struct Unk_dbd810_Self_68;
struct Unk_dbd810_Self_88;
struct Unk_dbd810_Self_d0;
struct Unk_dbd810_Self_e0;
struct Unk_dbd810_Self_110;
struct Unk_dbd810_Self_120_0;
struct Unk_dbd810_Self_148;
struct Unk_dbd810_Self_258;
struct Unk_dbd810_Self_3d0;
struct Unk_dbd810_Self_450;
struct Unk_dbd810_Self_4d0;
struct Unk_dbd810_Self_550;
struct Unk_dbd810_Self_5d0;
struct Unk_dbd810_Self_650;
struct Unk_dbd810_Self_6d0;
struct Unk_dbd810_Self_750;
struct Unk_dbd810_Self_780;
struct Unk_dbd810_Self_7b0;
struct Unk_dbd810_Self_7e0;
struct Unk_dbd810_Self_840;
struct Unk_dbd810_Self_a00;
struct Unk_dbd810_Self_a28;
struct Unk_dbd810_Self_a48;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_dbd810_Self_58* field_58;
    u8 _60[0x8];
    Unk_dbd810_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    Unk_dbd810_Self_88* field_88;
    u8 _90[0x20];
    u8 field_b0[0x20];
    Unk_dbd810_Self_d0* field_d0;
    u8 _d8[0x8];
    Unk_dbd810_Self_e0* field_e0;
    u8 _e8[0x8];
    u8 field_f0[0x20];
    Unk_dbd810_Self_110* field_110;
    u8 _118[0x8];
    Unk_dbd810_Self_120_0** field_120;
    u64 field_128;
    u64 field_130;
    u8 _138[0x8];
    u8 field_140[0x8];
    Unk_dbd810_Self_148* field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x60];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u8 field_1f0[0x60];
    u8 field_250[0x8];
    Unk_dbd810_Self_258* field_258;
    u64 field_260;
    u64 field_268;
    u64 field_270;
    u64 field_278;
    u8 field_280[0x60];
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u8 field_300[0xd0];
    Unk_dbd810_Self_3d0* field_3d0;
    u8 _3d8[0x78];
    Unk_dbd810_Self_450* field_450;
    u8 _458[0x78];
    Unk_dbd810_Self_4d0* field_4d0;
    u8 _4d8[0x78];
    Unk_dbd810_Self_550* field_550;
    u8 _558[0x78];
    Unk_dbd810_Self_5d0* field_5d0;
    u8 _5d8[0x78];
    Unk_dbd810_Self_650* field_650;
    u8 _658[0x78];
    Unk_dbd810_Self_6d0* field_6d0;
    u8 _6d8[0x78];
    Unk_dbd810_Self_750* field_750;
    u8 _758[0x10];
    u64 field_768;
    u64 field_770;
    u64 field_778;
    Unk_dbd810_Self_780* field_780;
    u8 _788[0x10];
    u64 field_798;
    u64 field_7a0;
    u64 field_7a8;
    Unk_dbd810_Self_7b0* field_7b0;
    u8 _7b8[0x10];
    u64 field_7c8;
    u64 field_7d0;
    u64 field_7d8;
    Unk_dbd810_Self_7e0* field_7e0;
    u8 _7e8[0x40];
    u64 field_828;
    u64 field_830;
    u64 field_838;
    Unk_dbd810_Self_840* field_840;
    u8 _848[0x1b8];
    Unk_dbd810_Self_a00* field_a00;
    u8 _a08[0x20];
    Unk_dbd810_Self_a28* field_a28;
    u8 _a30[0x18];
    Unk_dbd810_Self_a48* field_a48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a418, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239a418, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239a418, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a418, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a418, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a418, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a418, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_239a418, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_239a418, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239a418, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_239a418, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239a418, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_239a418, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_239a418, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_239a418, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_239a418, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_239a418, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_239a418, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7d8, 0x7d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7e0, 0x7e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_828, 0x828);
PKMN_OFFSET_ASSERT(Unk_239a418, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_239a418, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_239a418, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a00, 0xa00);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a28, 0xa28);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a48, 0xa48);
struct Unk_23ef968 : Unk_239a418 {
    ~Unk_23ef968();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    static void operator delete(void*) {}
};
struct Unk_dbd810_Self_a48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_a28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_a00_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_840 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_dbd810_Self_7e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_dbd810_Self_7b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_dbd810_Self_780 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_dbd810_Self_750_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_6d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_650_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_550_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_4d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_450_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_3d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_258_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_120_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_dbd810_Self_110 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_dbd810_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_dbd810_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_dbd810_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbd810_Self_a48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_a48, field_48, 0x48);
struct Unk_dbd810_Self_a28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_a28, field_48, 0x48);
struct Unk_dbd810_Self_a00 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_a00, field_48, 0x48);
struct Unk_dbd810_Self_750 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_750, field_48, 0x48);
struct Unk_dbd810_Self_6d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_6d0, field_48, 0x48);
struct Unk_dbd810_Self_650 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_650, field_48, 0x48);
struct Unk_dbd810_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_5d0, field_48, 0x48);
struct Unk_dbd810_Self_550 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_550, field_48, 0x48);
struct Unk_dbd810_Self_4d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_4d0, field_48, 0x48);
struct Unk_dbd810_Self_450 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_450, field_48, 0x48);
struct Unk_dbd810_Self_3d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_3d0, field_48, 0x48);
struct Unk_dbd810_Self_258 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_258, field_48, 0x48);
struct Unk_dbd810_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_148, field_48, 0x48);
struct Unk_dbd810_Self_120_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_120_0, field_48, 0x48);
struct Unk_dbd810_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_68, field_48, 0x48);
struct Unk_dbd810_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dbd810_Self_58, field_48, 0x48);
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
struct Unk_dbdfe0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_dbdfe0_Self {
    Unk_dbdfe0_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_dbdfe0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dbdfe0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dbdfe0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_dbdfe0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dbdfe0_Self, field_50, 0x50);
void Unk_5e2bc0(Unk_239a418*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_dbe120(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;
inline Unk_239a418::~Unk_239a418() {
    Unk_dbd810_Self_58* p0 = static_cast<Unk_23ef968*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_dbd810_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23ef968*>(this)->field_58 = nullptr;
}

// 0x7100db7e20
void Unk_db7e20(void* a0) {
    Unk_db7e20_Self* self = static_cast<Unk_db7e20_Self*>(a0);
    u64 v0 = self->field_70;
    u64 v1 = self->field_128;
    self->field_78 = v0;
    if (v1 != 0) {
        Unk_db7e20_Self_120_0** p0 = self->field_120;
        Unk_db7e20_Self_120_0** p1 = p0;
        u64 v2 = v1;
        do {
            Unk_db7e20_Self_120_0* p2 = *p1;
            u64 v3 = v2 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_db7e20_Self_120_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v2 = v3;
        } while (v2 != 0);
    }
    self->field_128 = 0;
}

// 0x7100dbd810
Unk_23ef968::~Unk_23ef968() {
    Unk_dbd810_Self_a48* p1 = field_a48;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_a48_48*>(&p1->field_48)->vf3();
        field_a48 = nullptr;
    }
    Unk_dbd810_Self_a28* p2 = field_a28;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_a28_48*>(&p2->field_48)->vf3();
        field_a28 = nullptr;
    }
    Unk_dbd810_Self_a00* p3 = field_a00;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_a00_48*>(&p3->field_48)->vf3();
        field_a00 = nullptr;
    }
    u64 v0 = field_828;
    if (v0 != 0) {
        field_830 = v0;
        u64 v1 = field_838;
        field_840->vf3(v0, v1 - v0, 8);
    }
    u64 v2 = field_7c8;
    if (v2 != 0) {
        field_7d0 = v2;
        u64 v3 = field_7d8;
        field_7e0->vf3(v2, v3 - v2, 8);
    }
    u64 v4 = field_798;
    if (v4 != 0) {
        field_7a0 = v4;
        u64 v5 = field_7a8;
        field_7b0->vf3(v4, v5 - v4, 8);
    }
    u64 v6 = field_768;
    if (v6 != 0) {
        field_770 = v6;
        u64 v7 = field_778;
        field_780->vf3(v6, v7 - v6, 8);
    }
    Unk_dbd810_Self_750* p4 = field_750;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_750_48*>(&p4->field_48)->vf3();
        field_750 = nullptr;
    }
    Unk_dbd810_Self_6d0* p5 = field_6d0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_6d0_48*>(&p5->field_48)->vf3();
        field_6d0 = nullptr;
    }
    Unk_dbd810_Self_650* p6 = field_650;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_650_48*>(&p6->field_48)->vf3();
        field_650 = nullptr;
    }
    Unk_dbd810_Self_5d0* p7 = field_5d0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_5d0_48*>(&p7->field_48)->vf3();
        field_5d0 = nullptr;
    }
    Unk_dbd810_Self_550* p8 = field_550;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_550_48*>(&p8->field_48)->vf3();
        field_550 = nullptr;
    }
    Unk_dbd810_Self_4d0* p9 = field_4d0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_4d0_48*>(&p9->field_48)->vf3();
        field_4d0 = nullptr;
    }
    Unk_dbd810_Self_450* p10 = field_450;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_450_48*>(&p10->field_48)->vf3();
        field_450 = nullptr;
    }
    Unk_dbd810_Self_3d0* p11 = field_3d0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_3d0_48*>(&p11->field_48)->vf3();
        field_3d0 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x250) Unk_23c14c0;
    Unk_dbd810_Self_258* p12 = field_258;
    if (p12 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p12), field_250);
        Unk_dbd810_Self_258* p13 = field_258;
        field_258 = nullptr;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_dbd810_Self_258_48*>(&p13->field_48)->vf3();
        }
    } else {
        field_258 = nullptr;
    }
    u64 v8 = field_2e8;
    if (v8 != 0) {
        void* p14 = field_300;
        field_2f8 = 0;
        field_2f0 = 0;
        field_2e8 = 0;
        field_2e0 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(p14);
    }
    u64 v9 = field_268;
    if (v9 != 0) {
        void* p15 = field_280;
        field_278 = 0;
        field_270 = 0;
        field_268 = 0;
        field_260 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(p15);
    }
    Unk_dbd810_Self_258* p16 = field_258;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_258_48*>(&p16->field_48)->vf3();
        field_258 = nullptr;
    }
    Unk_dbd810_Self_148* p17 = field_148;
    new (reinterpret_cast<u8*>(this) + 0x140) Unk_23c14c0;
    if (p17 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p17), field_140);
        Unk_dbd810_Self_148* p18 = field_148;
        field_148 = nullptr;
        if (p18 != nullptr) {
            reinterpret_cast<Unk_dbd810_Self_148_48*>(&p18->field_48)->vf3();
        }
    } else {
        field_148 = nullptr;
    }
    u64 v10 = field_1d8;
    if (v10 != 0) {
        void* p19 = field_1f0;
        field_1e0 = 0;
        field_1e8 = 0;
        field_1d0 = 0;
        field_1d8 = 0;
        reinterpret_cast<void (*)(void*)>(v10)(p19);
    }
    u64 v11 = field_158;
    if (v11 != 0) {
        void* p20 = field_170;
        field_160 = 0;
        field_168 = 0;
        field_150 = 0;
        field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v11)(p20);
    }
    Unk_dbd810_Self_148* p21 = field_148;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_148_48*>(&p21->field_48)->vf3();
        field_148 = nullptr;
    }
    u64 v12 = field_128;
    if (v12 != 0) {
        Unk_dbd810_Self_120_0** p22 = field_120;
        Unk_dbd810_Self_120_0** p23 = p22;
        u64 v13 = v12;
        do {
            Unk_dbd810_Self_120_0* p24 = *p23;
            u64 v14 = v13 - 1;
            if (p24 != nullptr) {
                reinterpret_cast<Unk_dbd810_Self_120_0_48*>(&p24->field_48)->vf3();
                *p23 = nullptr;
            }
            p23 = p23 + 1;
            v13 = v14;
        } while (v13 != 0);
    }
    u64 v15 = field_130;
    if (v15 != 0) {
        void* p25 = field_120;
        field_e0->vf3(p25, v15 << 3, 8);
    }
    Unk_dbd810_Self_110* p26 = field_110;
    if (static_cast<void*>(reinterpret_cast<Unk_dbd810_Self_110*>(field_f0)) != p26) {
        if (p26 != nullptr) {
            p26->vf5();
        }
    } else {
        p26->vf4();
    }
    Unk_dbd810_Self_d0* p27 = field_d0;
    if (static_cast<void*>(reinterpret_cast<Unk_dbd810_Self_d0*>(field_b0)) != p27) {
        if (p27 != nullptr) {
            p27->vf5();
        }
    } else {
        p27->vf4();
    }
    u64 v16 = field_70;
    if (v16 != 0) {
        u64 v17 = field_80;
        field_78 = v16;
        field_88->vf3(v16, v17 - v16, 8);
    }
    Unk_dbd810_Self_68* p28 = field_68;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_dbd810_Self_68_48*>(&p28->field_48)->vf3();
        field_68 = nullptr;
    }
}

// 0x7100dbdfe0
void Unk_dbdfe0(void* a0, void* a1) {
    Unk_dbdfe0_Self* self = static_cast<Unk_dbdfe0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_dbdfe0_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        u64 v5 = *p1_;
        *p1_ = 0;
        static_cast<u64*>(p0)[v0] = v5;
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_dbdfe0_Self_0* p2 = self->field_0;
    void* p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + (v0 << 3));
    void* r1 = p2->vf2(v11 << 3, 8);
    Unk_dbe120(self, r1, v11, p3, 1, p1_);
}
