// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1661d70;
struct Unk_1661ea0;
namespace nn {
namespace pia {
namespace lan {
struct LanCreateSessionSetting;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace lan {
struct LanJoinSessionSetting;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace lan {
struct LanSessionSearchCriteria;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace lan {
struct LanUpdateSessionSetting;
}
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace session {
struct CreateSessionSetting;
}
}  // namespace pia
}  // namespace nn
struct nn::pia::lan::LanSessionSearchCriteria {
    ~LanSessionSearchCriteria();
};
struct Unk_24573a8 {
    Unk_24573a8();
    u64 _0[0x3];
};
struct Unk_6b4de0_Local48 {
    Unk_6b4de0_Local48() {}
    Unk_6b4de0_Local48(const Unk_6b4de0_Local48&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6b4de0_Local48, field_0, 0x0);
struct Unk_6b4de0_Self_8;
struct Unk_6b4de0_Self {
    u64 _0[0x1];
    Unk_6b4de0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b4de0_Self, field_8, 0x8);
struct Unk_6b4de0_Self_8 {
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
    virtual void vf27(void*);
    u8 _8[0x1e8];
    u32 field_1f0;
    u8 _1f4[0x2ec];
    u32 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_6b4de0_Self_8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_6b4de0_Self_8, field_4e0, 0x4e0);
struct nn::pia::lan::LanJoinSessionSetting {
    void vf5(u16);
    void vf7(u64);
    ~LanJoinSessionSetting();
};
struct Unk_2457298 {
    Unk_2457298();
    u64 _0[0x38];
};
struct Unk_6b52c0_Local200 {
    Unk_6b52c0_Local200() {}
    Unk_6b52c0_Local200(const Unk_6b52c0_Local200&);
    u64 _0[0x2];
};
struct Unk_6b52c0_Local200_ {
    Unk_6b52c0_Local200_() {}
    Unk_6b52c0_Local200_(const Unk_6b52c0_Local200_&);
    u64 _0[0x2];
};
struct Unk_6b52c0_Local200__ {
    Unk_6b52c0_Local200__() {}
    Unk_6b52c0_Local200__(const Unk_6b52c0_Local200__&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6b52c0_Local200__, field_0, 0x0);
struct Unk_6b52c0_Self_8;
struct Unk_6b52c0_Self {
    u64 _0[0x1];
    Unk_6b52c0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self, field_8, 0x8);
struct Unk_6b52c0_Self_8 {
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
    virtual void vf27(void*);
    u8 _8[0x1e8];
    u32 field_1f0;
    u8 _1f4[0x4];
    u16 field_1f8;
    u8 _1fa[0x6];
    u8 field_200;
    u8 _201[0x3];
    u32 field_204;
    u8 _208[0xc];
    u8 field_214;
    u8 _215[0x3];
    u32 field_218;
    u8 _21c[0xc];
    u8 field_228;
    u8 _229[0x3];
    u32 field_22c;
    u8 _230[0xc];
    u8 field_23c;
    u8 _23d[0x3];
    u32 field_240;
    u8 _244[0xc];
    u8 field_250;
    u8 _251[0x3];
    u32 field_254;
    u8 _258[0xc];
    u8 field_264;
    u8 _265[0x3];
    u32 field_268;
    u8 _26c[0x10];
    u8 field_27c[0x16c];
    u32 field_3e8;
    u8 _3ec[0x4];
    bool field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_22c, 0x22c);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_254, 0x254);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_264, 0x264);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_6b52c0_Self_8, field_3f0, 0x3f0);
struct nn::pia::session::CreateSessionSetting {
    void vf3(u16);
};
struct nn::pia::lan::LanCreateSessionSetting {
    ~LanCreateSessionSetting();
};
struct Unk_24589e8 {
    Unk_24589e8();
    u64 _0[0x36];
};
struct Unk_6b5520_Local1f0 {
    Unk_6b5520_Local1f0() {}
    Unk_6b5520_Local1f0(const Unk_6b5520_Local1f0&);
    u64 _0[0x2];
};
struct Unk_6b5520_Local1f0_ {
    Unk_6b5520_Local1f0_() {}
    Unk_6b5520_Local1f0_(const Unk_6b5520_Local1f0_&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6b5520_Local1f0_, field_0, 0x0);
struct Unk_6b5520_Self_8 {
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
    virtual void vf27(void*);
    u8 _8[0x274];
    u8 field_27c[0x16c];
    u32 field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_6b5520_Self_8, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_6b5520_Self_8, field_3e8, 0x3e8);
struct Unk_6b5520_Self {
    u64 _0[0x1];
    Unk_6b5520_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b5520_Self, field_8, 0x8);
struct nn::pia::lan::LanUpdateSessionSetting {
    ~LanUpdateSessionSetting();
};
extern void* Unk_27fc0a8;
u64 Unk_6b2b10(u64, u32);
Unk_6b4de0_Local48 Unk_172b460(void*, void*);
void Unk_1661ea0_set(Unk_1661ea0*, bool);
void Unk_1661d70_set(Unk_1661d70*, u32);
Unk_6b52c0_Local200 Unk_1661bf0(void*, void*, u32);
Unk_6b52c0_Local200_ Unk_1661dd0(void*, u32, u32);
Unk_6b52c0_Local200__ Unk_172b2a0(void*, void*);
Unk_6b5520_Local1f0 Unk_167b990(void*, void*, u32);
Unk_6b5520_Local1f0_ Unk_172bc60(void*, void*);

// 0x71006b4de0
bool Unk_6b4de0(void* a0) {
    Unk_6b4de0_Self* self = static_cast<Unk_6b4de0_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_24573a8 l0;
    reinterpret_cast<nn::pia::lan::LanJoinSessionSetting*>(&l0)
        ->nn::pia::lan::LanJoinSessionSetting::vf5(static_cast<u16>(self->field_8->field_1f0));
    Unk_6b4de0_Self_8* p1 = self->field_8;
    reinterpret_cast<nn::pia::lan::LanJoinSessionSetting*>(&l0)
        ->nn::pia::lan::LanJoinSessionSetting::vf7(
            Unk_6b2b10(reinterpret_cast<u64>(p1), p1->field_4e0));
    Unk_6b4de0_Local48 l1 = Unk_172b460(p0, &l0);
    if (l1.field_0 != 0) {
        self->field_8->vf27(&l1);
    }
    reinterpret_cast<nn::pia::lan::LanJoinSessionSetting*>(&l0)->~LanJoinSessionSetting();
    return true;
}

// 0x71006b52c0
bool Unk_6b52c0(void* a0) {
    Unk_6b52c0_Self* self = static_cast<Unk_6b52c0_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_2457298 l0;
    Unk_1661ea0_set(reinterpret_cast<Unk_1661ea0*>(&l0), true);
    Unk_1661d70_set(reinterpret_cast<Unk_1661d70*>(&l0), self->field_8->field_1f8);
    reinterpret_cast<nn::pia::session::CreateSessionSetting*>(&l0)
        ->nn::pia::session::CreateSessionSetting::vf3(static_cast<u16>(self->field_8->field_1f0));
    Unk_6b52c0_Self_8* p1 = self->field_8;
    {
        Unk_6b52c0_Local200 l1 = Unk_1661bf0(&l0, p1->field_27c, p1->field_3e8);
    }
    self->field_8->field_3f0 = false;
    Unk_6b52c0_Self_8* p2 = self->field_8;
    if (p2->field_200 != 0) {
        Unk_6b52c0_Local200_ l2 = Unk_1661dd0(&l0, 0, p2->field_204);
    }
    Unk_6b52c0_Self_8* p3 = self->field_8;
    Unk_6b52c0_Self_8* p5;
    if (p3->field_214 != 0) {
        {
            Unk_6b52c0_Local200_ l3 = Unk_1661dd0(&l0, 1, p3->field_218);
        }
        Unk_6b52c0_Self_8* p4 = self->field_8;
        p5 = p4;
    } else {
        p5 = p3;
    }
    Unk_6b52c0_Self_8* p7;
    if (p5->field_228 != 0) {
        {
            Unk_6b52c0_Local200_ l4 = Unk_1661dd0(&l0, 2, p5->field_22c);
        }
        Unk_6b52c0_Self_8* p6 = self->field_8;
        p7 = p6;
    } else {
        p7 = p5;
    }
    Unk_6b52c0_Self_8* p9;
    if (p7->field_23c != 0) {
        {
            Unk_6b52c0_Local200_ l5 = Unk_1661dd0(&l0, 3, p7->field_240);
        }
        Unk_6b52c0_Self_8* p8 = self->field_8;
        p9 = p8;
    } else {
        p9 = p7;
    }
    Unk_6b52c0_Self_8* p11;
    if (p9->field_250 != 0) {
        {
            Unk_6b52c0_Local200_ l6 = Unk_1661dd0(&l0, 4, p9->field_254);
        }
        Unk_6b52c0_Self_8* p10 = self->field_8;
        p11 = p10;
    } else {
        p11 = p9;
    }
    if (p11->field_264 != 0) {
        Unk_6b52c0_Local200_ l7 = Unk_1661dd0(&l0, 5, p11->field_268);
    }
    Unk_6b52c0_Local200__ l8 = Unk_172b2a0(p0, &l0);
    if (l8.field_0 != 0) {
        self->field_8->vf27(&l8);
    }
    reinterpret_cast<nn::pia::lan::LanCreateSessionSetting*>(&l0)->~LanCreateSessionSetting();
    return true;
}

// 0x71006b5520
bool Unk_6b5520(void* a0) {
    Unk_6b5520_Self* self = static_cast<Unk_6b5520_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return false;
    }
    Unk_24589e8 l0;
    Unk_6b5520_Self_8* p1 = self->field_8;
    {
        Unk_6b5520_Local1f0 l1 = Unk_167b990(&l0, p1->field_27c, p1->field_3e8);
    }
    Unk_6b5520_Local1f0_ l2 = Unk_172bc60(p0, &l0);
    if (l2.field_0 != 0) {
        self->field_8->vf27(&l2);
    }
    reinterpret_cast<nn::pia::lan::LanUpdateSessionSetting*>(&l0)->~LanUpdateSessionSetting();
    return true;
}
