// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23f4760;
struct Unk_ea9e40;
namespace nn {
struct ApplicationId;
}
namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
namespace nn {
namespace account {
struct Uid;
}
}  // namespace nn
namespace nn {
namespace pdm {
struct ApplicationPlayStatistics;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_c2c750_Local28 {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_c2c750_Local28, field_0, 0x0);
struct Unk_c2c750_Self_68;
struct Unk_c2c750_Self {
    u64 _0[0xd];
    Unk_c2c750_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c2c750_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c2c750_Self, field_78, 0x78);
struct Unk_c2c750_Self_68_60;
struct Unk_c2c750_Self_68 {
    u64 _0[0xc];
    Unk_c2c750_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c2c750_Self_68, field_60, 0x60);
struct Unk_c2c750_Self_68_60_278 {
    u64 _0[0x2c];
    u8 field_160;
    u8 _161[0x23];
    u8 field_184;
};
PKMN_OFFSET_ASSERT(Unk_c2c750_Self_68_60_278, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c2c750_Self_68_60_278, field_184, 0x184);
struct Unk_c2c750_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x270];
    Unk_c2c750_Self_68_60_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_c2c750_Self_68_60, field_278, 0x278);
struct Unk_23d9f88 {
    static void* Unk_GetType();
};
struct Unk_c2cc50_Self_68;
struct Unk_c2cc50_Self {
    u64 _0[0xd];
    Unk_c2cc50_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c2cc50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c2cc50_Self, field_78, 0x78);
struct Unk_c2cc50_Self_68_60;
struct Unk_c2cc50_Self_68 {
    u64 _0[0xc];
    Unk_c2cc50_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c2cc50_Self_68, field_60, 0x60);
struct Unk_c2cc50_Self_68_60_278 {
    u32 _0[0x61];
    u8 field_184;
};
PKMN_OFFSET_ASSERT(Unk_c2cc50_Self_68_60_278, field_184, 0x184);
struct Unk_c2cc50_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x270];
    Unk_c2cc50_Self_68_60_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_c2cc50_Self_68_60, field_278, 0x278);
struct Unk_c2e350_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c2e350_Self, field_100, 0x100);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_New, field_8, 0x8);
struct Unk_23c1a68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_48, 0x48);
struct Unk_c33ee0_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c33ee0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xe0];
    Unk_23c1a68* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_c33ee0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c33ee0_Self, field_f0, 0xf0);
struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
struct Unk_c34cc0_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c34cc0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c34cc0_Local40, field_8, 0x8);
struct Unk_c34cc0_Self_100_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_c34cc0_Self_100_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c34cc0_Self_100_58, field_60, 0x60);
struct Unk_c34cc0_Self_100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x8];
    Unk_c34cc0_Self_100_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_c34cc0_Self_100, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c34cc0_Self_100, field_58, 0x58);
struct Unk_c34cc0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xf0];
    Unk_c34cc0_Self_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_c34cc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c34cc0_Self, field_100, 0x100);
struct Unk_c34cc0_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c34cc0_Local28 {
    Unk_c34cc0_Local28() {}
    Unk_c34cc0_Local28(const Unk_c34cc0_Local28&);
    Unk_c34cc0_Self_100* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c34cc0_Local28, field_0, 0x0);
struct Unk_c36950_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c36950_Arg1_90;
struct Unk_c36950_Arg1 {
    u64 _0[0x12];
    Unk_c36950_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_c36950_Arg1, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_c36950_Self {
    u64 _0[0x11];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_c36950_Self, field_88, 0x88);
struct Unk_c36950_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c36950_Arg1_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_c37d80_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c37d80_Local48 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c37d80_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c37d80_Local48, field_8, 0x8);
struct Unk_c37d80_Local60 {
    u64 _0[0x1];
    u64 field_8;
    s32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c37d80_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c37d80_Local60, field_10, 0x10);
struct Unk_c37d80_Arg1_90;
struct Unk_c37d80_Arg1 {
    u64 _0[0x12];
    Unk_c37d80_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_c37d80_Arg1, field_90, 0x90);
struct Unk_1f24470_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f24470_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f24470_Data, field_8, 0x8);
struct Unk_1f24480_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f24480_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f24480_Data, field_8, 0x8);
struct Unk_1f24490_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f24490_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f24490_Data, field_8, 0x8);
struct Unk_c37d80_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c37d80_Arg1_90, field_48, 0x48);
struct Unk_c37d80_S0 {
    u32 _0[0x5];
};
u32 Unk_c2e410(void*, void*);
void Unk_c2d5e0(void*, void*);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_ea0fd0(u64, void*);
void Unk_ea9e40_call(const Unk_ea9e40*, void*);
void Unk_c34000(void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
Unk_c34cc0_Local28 Unk_9a5290(void*);
void Unk_ea37b0(void*);
bool Unk_135b960(void*);
void Unk_135ad40(void*, u64);
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
void Unk_135ba00(void*, void*);
extern void* Unk_24ba608;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
namespace nn {
namespace account {
void ListOpenUsers(s32*, nn::account::Uid*, s32);
}
}  // namespace nn
bool Unk_135a1a0(Unk_239a418*, u64);
namespace nn {
namespace pdm {
void QueryApplicationPlayStatistics(nn::pdm::ApplicationPlayStatistics*,
                                    const nn::account::Uid&,
                                    const nn::ApplicationId*,
                                    s32);
}
}  // namespace nn
void Unk_135a2d0(void*, u64);
extern Unk_1f24470_Data Unk_1f24470 __attribute__((visibility("hidden")));
extern Unk_1f24480_Data Unk_1f24480 __attribute__((visibility("hidden")));
extern Unk_1f24490_Data Unk_1f24490 __attribute__((visibility("hidden")));

// 0x7100c2c750
u32 Unk_c2c750(void* a0) {
    Unk_c2c750_Self* self = static_cast<Unk_c2c750_Self*>(a0);
    Unk_c2c750_Self_68* p0 = self->field_68;
    Unk_c2c750_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_c2c750_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23d9f88::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_c2c750_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    void* p3 = self->field_78;
    u32 l0;
    l0 = 6;
    u32 r2 = Unk_c2e410(p3, &l0);
    Unk_c2c750_Self_68_60_278* p4 = p2->field_278;
    u8 v0 = p4->field_160;
    u8 v1 = p4->field_184;
    if ((r2 & v0 != 0 & v1 != 0) == 1) {
        void* p5 = self->field_78;
        Unk_c2c750_Local28 l1;
        l1.field_0 = 1;
        Unk_c2d5e0(p5, &l1);
        return r2 & v0 != 0 & v1 != 0;
    }
    return r2 & v0 != 0 & v1 != 0;
}

// 0x7100c2cc50
u32 Unk_c2cc50(void* a0) {
    Unk_c2cc50_Self* self = static_cast<Unk_c2cc50_Self*>(a0);
    Unk_c2cc50_Self_68* p0 = self->field_68;
    Unk_c2cc50_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_c2cc50_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23d9f88::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_c2cc50_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    void* p3 = self->field_78;
    u32 l0;
    l0 = 5;
    return Unk_c2e410(p3, &l0) & p2->field_278->field_184 != 0;
}

// 0x7100c2e350
void Unk_c2e350(u64 a0, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    switch (v0) {
        case 0:
            Unk_e833a0(
                reinterpret_cast<Unk_23f4760*>(reinterpret_cast<Unk_c2e350_Self*>(a0)->field_100),
                "anime_in");
            return;
        default:
            return;
        case 1:
            Unk_e833a0(
                reinterpret_cast<Unk_23f4760*>(reinterpret_cast<Unk_c2e350_Self*>(a0)->field_100),
                "anime_out");
            return;
        case 2:
            Unk_e833a0(
                reinterpret_cast<Unk_23f4760*>(reinterpret_cast<Unk_c2e350_Self*>(a0)->field_100),
                "anime_keep");
            return;
        case 3:
            Unk_e833a0(
                reinterpret_cast<Unk_23f4760*>(reinterpret_cast<Unk_c2e350_Self*>(a0)->field_100),
                "anime_f_in");
            return;
        case 4:
            Unk_e833a0(
                reinterpret_cast<Unk_23f4760*>(reinterpret_cast<Unk_c2e350_Self*>(a0)->field_100),
                "anime_f_out");
            return;
        case 5:
            Unk_e833a0(
                reinterpret_cast<Unk_23f4760*>(reinterpret_cast<Unk_c2e350_Self*>(a0)->field_100),
                "anime_prev_in");
            return;
        case 6:
            Unk_e833a0(
                reinterpret_cast<Unk_23f4760*>(reinterpret_cast<Unk_c2e350_Self*>(a0)->field_100),
                "anime_prev_out");
            return;
        case 7:
            Unk_e833a0(
                reinterpret_cast<Unk_23f4760*>(reinterpret_cast<Unk_c2e350_Self*>(a0)->field_100),
                "anime_cover_in");
            return;
        case 8:
            Unk_e833a0(
                reinterpret_cast<Unk_23f4760*>(reinterpret_cast<Unk_c2e350_Self*>(a0)->field_100),
                "anime_cover_out");
            return;
    }
}

// 0x7100c33ee0
void Unk_c33ee0(void* a0) {
    Unk_c33ee0_Self* self = static_cast<Unk_c33ee0_Self*>(a0);
    Unk_23c1a68* l1;
    Unk_New l0;
    Unk_23c1a68* r0 =
        (&l0)->Create<Unk_23c1a68>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c33ee0_Self_f0_48*>(&r0->field_48)->vf2();
    }
    Unk_23c1a68* p0 = self->field_f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c33ee0_Self_f0_48*>(&p0->field_48)->vf3();
        self->field_f0 = nullptr;
    }
    self->field_f0 = r0;
    l0.field_8 = 0;
    Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
    l0.field_0 = 0;
    Unk_24ba5a8_Data_0_60* p2 = p1->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p2->field_48)->vf2();
        Unk_ea0fd0(reinterpret_cast<u64>(p2), &l0);
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p2->field_48)->vf3();
    } else {
        Unk_ea0fd0(0, &l0);
    }
    Unk_23c1a68* p3 = self->field_f0;
    l1 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c33ee0_Self_f0_48*>(&p3->field_48)->vf2();
    }
    Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&l1), &l0);
    Unk_23c1a68* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c33ee0_Self_f0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_c34000(self, 1);
}

// 0x7100c34cc0
Unk_c34cc0_Self_100* Unk_c34cc0(void* a0) {
    Unk_c34cc0_Self* self = static_cast<Unk_c34cc0_Self*>(a0);
    Unk_c34cc0_Local40 l0;
    l0.field_8 = 0;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    l0.field_0 = 0;
    Unk_24ba5a8_Data_0_60* p1 = p0->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p1->field_48)->vf2();
        Unk_ea0fd0(reinterpret_cast<u64>(p1), &l0);
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p1->field_48)->vf3();
    } else {
        Unk_ea0fd0(0, &l0);
    }
    Unk_c34cc0_Local28 l1 = Unk_9a5290(self->field_8);
    Unk_c34cc0_Self_100* p2 = self->field_100;
    if (p2 != nullptr) {
        Unk_c34cc0_Self_100_58* p3 = p2->field_58;
        if (__atomic_fetch_sub(&p3->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p3->field_60 = 0;
            p2->vf3();
        }
        self->field_100 = nullptr;
    }
    Unk_c34cc0_Self_100* p4 = l1.field_0;
    self->field_100 = p4;
    Unk_c34cc0_Self_100* l2;
    l2 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c34cc0_Self_100_48*>(&p4->field_48)->vf2();
    }
    Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&l2), &l0);
    Unk_c34cc0_Self_100* p5 = l2;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c34cc0_Self_100_48*>(&p5->field_48)->vf3();
        l2 = nullptr;
        return reinterpret_cast<Unk_c34cc0_Self_100*>(r0);
    }
    return p5;
}

// 0x7100c36950
void Unk_c36950(void* a0, void* a1) {
    Unk_c36950_Self* self = static_cast<Unk_c36950_Self*>(a0);
    Unk_c36950_Arg1* p1_ = static_cast<Unk_c36950_Arg1*>(a1);
    Unk_ea37b0(Unk_24ba608);
    Unk_c36950_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c36950_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c36950_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (!Unk_135b960(p1)) {
        Unk_135ad40(p1, reinterpret_cast<u64>(self->field_88));
        if (!Unk_135b960(p1)) {
            do {
                nn::os::SleepThread(nn::TimeSpan{0xf4240});
            } while (!Unk_135b960(p1));
        }
        Unk_135ba00(p1, self->field_88);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
}

// 0x7100c37d80
void Unk_c37d80(void*, void* a1) {
    Unk_c37d80_Arg1* p1_ = static_cast<Unk_c37d80_Arg1*>(a1);
    s32 l0;
    Unk_c37d80_S0 l1;
    nn::account::ListOpenUsers(&l0, reinterpret_cast<nn::account::Uid*>(&l1), 1);
    Unk_c37d80_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c37d80_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c37d80_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    u64 v0 = Unk_1f24470.field_0;
    u64 v1 = Unk_1f24470.field_8;
    Unk_c37d80_Local48 l2;
    l2.field_0 = v0;
    l2.field_8 = v1;
    Unk_c37d80_Local60 l3;
    if (!Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), 0x4562c6961c74460e)) {
        l3.field_8 = 0;
        nn::pdm::QueryApplicationPlayStatistics(
            reinterpret_cast<nn::pdm::ApplicationPlayStatistics*>(&l3),
            *reinterpret_cast<nn::account::Uid*>(&l1),
            reinterpret_cast<const nn::ApplicationId*>(&l2), 1);
        if (l3.field_10 >= 1) {
            Unk_135a2d0(p1, l2.field_8);
        }
    }
    u64 v2 = Unk_1f24480.field_0;
    u64 v3 = Unk_1f24480.field_8;
    l2.field_0 = v2;
    l2.field_8 = v3;
    if (!Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), 0x97eed939c804e4af)) {
        l3.field_8 = 0;
        nn::pdm::QueryApplicationPlayStatistics(
            reinterpret_cast<nn::pdm::ApplicationPlayStatistics*>(&l3),
            *reinterpret_cast<nn::account::Uid*>(&l1),
            reinterpret_cast<const nn::ApplicationId*>(&l2), 1);
        if (l3.field_10 >= 1) {
            Unk_135a2d0(p1, l2.field_8);
        }
    }
    u64 v4 = Unk_1f24490.field_0;
    u64 v5 = Unk_1f24490.field_8;
    l2.field_0 = v4;
    l2.field_8 = v5;
    if (!Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), 0xadf4ef67bf24ddae)) {
        l3.field_8 = 0;
        nn::pdm::QueryApplicationPlayStatistics(
            reinterpret_cast<nn::pdm::ApplicationPlayStatistics*>(&l3),
            *reinterpret_cast<nn::account::Uid*>(&l1),
            reinterpret_cast<const nn::ApplicationId*>(&l2), 1);
        if (l3.field_10 >= 1) {
            Unk_135a2d0(p1, l2.field_8);
        }
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
}
