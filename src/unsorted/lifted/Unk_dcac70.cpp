// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13e4b50_Cache;
struct Unk_ea8c70_List;
struct Unk_dcac70_Self_58;
struct Unk_dcac70_Self_70;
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
    Unk_dcac70_Self_58* field_58;
    u8 _60[0x8];
    void* field_68;
    Unk_dcac70_Self_70* field_70;
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
struct Unk_23eff10 : Unk_239a418 {
    ~Unk_23eff10();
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
struct Unk_dcac70_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_dcac70_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcac70_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcac70_Self_58, field_48, 0x48);
struct Unk_dcb520_Self {
    u64 _0[0x22];
    u8 field_110[0xd0];
    u8 field_1e0[0x224];
    u32 field_404;
    u8 _408[0x18];
    u8 field_420[0x4];
    u32 field_424;
    u8 _428[0x10];
    u64 field_438;
};
PKMN_OFFSET_ASSERT(Unk_dcb520_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_dcb520_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_dcb520_Self, field_404, 0x404);
PKMN_OFFSET_ASSERT(Unk_dcb520_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_dcb520_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_dcb520_Self, field_438, 0x438);
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1e0;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x190];
    Unk_24ba5a8_Data_0_b8_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1e0, 0x1e0);
struct Unk_24ba5a8_Data_0_b8_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_48, 0x48);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
struct Unk_dcc9a0_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcc9a0_Local18_0;
struct Unk_dcc9a0_Local18 {
    Unk_dcc9a0_Local18() {}
    Unk_dcc9a0_Local18(const Unk_dcc9a0_Local18&);
    Unk_dcc9a0_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_dcc9a0_Local18, field_0, 0x0);
struct Unk_dcc9a0_Local18_0_68;
struct Unk_dcc9a0_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    Unk_dcc9a0_Local18_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_dcc9a0_Local18_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcc9a0_Local18_0, field_68, 0x68);
struct Unk_dcc9a0_Local18_0_68 {
    u32 _0[0x1d5];
    u8 field_754;
};
PKMN_OFFSET_ASSERT(Unk_dcc9a0_Local18_0_68, field_754, 0x754);
void Unk_dd7620(void*);
bool Unk_dd2a30(void*);
void Unk_13e50b0(Unk_13e4b50_Cache*, u64);
void Unk_dd2c30(void*);
void Unk_dd2b20(u64);
struct Unk_ea83b0 {
    void Unk_ea77b0(s32 index);
};
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba608_Data_0* Unk_24ba608;
extern u8 Unk_23efef8;
extern u8 Unk_23eff00;
extern u8 Unk_23eff08;
Unk_dcc9a0_Local18 Unk_dcaa80();
inline Unk_239a418::~Unk_239a418() {
    Unk_dcac70_Self_58* p0 = static_cast<Unk_23eff10*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_dcac70_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23eff10*>(this)->field_58 = nullptr;
}

// 0x7100dcac70
Unk_23eff10::~Unk_23eff10() {
    void* p1 = field_68;
    field_68 = nullptr;
    if (p1 != nullptr) {
        Unk_dd7620(p1);
        field_70->vf3(p1, field_78, field_80);
    }
}

// 0x7100dcb520
void Unk_dcb520(u64 a0) {
    reinterpret_cast<Unk_dcb520_Self*>(a0)->field_404 = 0;
    do {
    } while (!Unk_dd2a30(reinterpret_cast<Unk_dcb520_Self*>(a0)->field_1e0));
    reinterpret_cast<Unk_dcb520_Self*>(a0)->field_424 = 0;
    u32 v0;
    do {
        Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_b8_1e0* p1 = p0->field_1e0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p1->field_48)->vf2();
        }
        Unk_13e50b0(reinterpret_cast<Unk_13e4b50_Cache*>(p1),
                    reinterpret_cast<Unk_dcb520_Self*>(a0)->field_438);
        reinterpret_cast<Unk_dcb520_Self*>(a0)->field_438 = 0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p1->field_48)->vf3();
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
        Unk_dd2c30(reinterpret_cast<Unk_dcb520_Self*>(a0)->field_420);
        v0 = reinterpret_cast<Unk_dcb520_Self*>(a0)->field_424 + 1;
        reinterpret_cast<Unk_dcb520_Self*>(a0)->field_424 = v0;
    } while (v0 == 0);
    Unk_dd2b20(reinterpret_cast<u64>(reinterpret_cast<Unk_dcb520_Self*>(a0)->field_110));
    Unk_24ba608_Data_0* p2 = Unk_24ba608;
    reinterpret_cast<Unk_ea83b0*>(p2->field_390)->Unk_ea77b0(Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p2->field_390),
                                         reinterpret_cast<const u64*>(&Unk_23efef8)));
    reinterpret_cast<Unk_ea83b0*>(p2->field_390)->Unk_ea77b0(Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p2->field_390),
                                         reinterpret_cast<const u64*>(&Unk_23eff00)));
    reinterpret_cast<Unk_ea83b0*>(p2->field_390)->Unk_ea77b0(Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p2->field_390),
                                         reinterpret_cast<const u64*>(&Unk_23eff08)));
}

// 0x7100dcc9a0
bool Unk_dcc9a0() {
    Unk_dcc9a0_Local18 l0 = Unk_dcaa80();
    Unk_dcc9a0_Local18_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return false;
    }
    u32 v0 = p0->field_68->field_754 != 0;
    reinterpret_cast<Unk_dcc9a0_Local18_0_48*>(&p0->field_48)->vf3();
    l0.field_0 = nullptr;
    return v0 != 0;
}
