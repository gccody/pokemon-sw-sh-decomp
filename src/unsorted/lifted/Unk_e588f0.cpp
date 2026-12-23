// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_11061e0;
struct Unk_11061e0_arg1;
struct Unk_1106200;
struct Unk_1106200_arg1;
struct Unk_112dd40;
struct Unk_17c1ba0_T;
struct Unk_68da30;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_68da30_Result {
    u64 _0[0x1e];
    float32x4_t field_f0;
    u8 _100[0x20];
    float32x4_t field_120;
    u8 _130[0x10];
    float32x4_t field_140;
    u8 _150[0x114];
    u8 field_264;
};
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_264, 0x264);
struct Unk_e588f0_Self {
    u64 _0[0x34];
    s64 field_1a0;
    u8 _1a8[0x428];
    void* field_5d0;
    u8 _5d8[0x40];
    u8 field_618;
    u8 _619[0x3];
    u32 field_61c;
    void* field_620;
    u8 _628[0x18];
    u64 field_640;
    u64 field_648;
};
PKMN_OFFSET_ASSERT(Unk_e588f0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_e588f0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_e588f0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_e588f0_Self, field_61c, 0x61c);
PKMN_OFFSET_ASSERT(Unk_e588f0_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_e588f0_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_e588f0_Self, field_648, 0x648);
struct Unk_e5ec40_Local50;
struct Unk_e5ec40_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e5ec40_Local50 vf2();
};
struct Unk_e5ec40_Local50_0_60 {
    virtual void* vf0();
};
struct Unk_e5ec40_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e5ec40_Local50_0;
struct Unk_e5ec40_Local50_18;
struct Unk_e5ec40_Local50 {
    Unk_e5ec40_Local50_0* field_0;
    const char* field_8;
    u64 field_10;
    Unk_e5ec40_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f2b90 {
    u64 _0[0x98];
    void* field_4c0;
    u8 _4c8[0x158];
    void* field_620;
};
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_620, 0x620);
struct Unk_e5ec40_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e5ec40_Local50_;
struct Unk_5cfad0_Literal {
    Unk_e5ec40_Local50_ Unk_5cfad0() const;
};
struct Unk_e5ec40_Local50__0;
struct Unk_e5ec40_Local50__18;
struct Unk_e5ec40_Local50_ {
    Unk_e5ec40_Local50__0* field_0;
    const char* field_8;
    u64 field_10;
    Unk_e5ec40_Local50__18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50_, field_18, 0x18);
struct Unk_23f6118 {
    u64 _0[0x98];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_4c0, 0x4c0);
struct Unk_e5ec40_Local50__18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e5ec40_Locala0;
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_e5ec40_Locala0 Unk_11063e0(const Unk_112dd40&) const;
    u64 _0[0x2];
};
struct Unk_24ba5a8_Data_0_90_48 {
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
struct Unk_e5ec40_Local50__0 {
    u64 _0[0xc];
    u8 field_60[0x8];
    u8 field_68[0x10];
    void* field_78;
    u8 _80[0x38];
    u32 field_b8;
    u8 _bc[0xc];
    u64 field_c8;
    u8 _d0[0x3f0];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50__0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50__0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50__0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50__0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50__0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50__0, field_4c0, 0x4c0);
struct Unk_e5ec40_Locala0 {
    Unk_e5ec40_Locala0() {}
    Unk_e5ec40_Locala0(const Unk_e5ec40_Locala0&);
    u64 _0[0x2];
};
struct Unk_e5ec40_Self_758;
struct Unk_e5ec40_Self_868;
struct Unk_e5ec40_Self {
    u64 _0[0x59];
    Unk_e5ec40_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x1f0];
    u64 field_740;
    u8 _748[0x10];
    Unk_e5ec40_Self_758* field_758;
    u8 _760[0x108];
    Unk_e5ec40_Self_868* field_868;
};
PKMN_OFFSET_ASSERT(Unk_e5ec40_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Self, field_868, 0x868);
struct Unk_e5ec40_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e5ec40_Local50_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50_0, field_60, 0x60);
struct Unk_e5ec40_Self_868 {
    u64 _0[0x30];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_e5ec40_Self_868, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Self_868, field_190, 0x190);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_e5ec40_Self_758 {
    u64 _0[0x30];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_e5ec40_Self_758, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_e5ec40_Self_758, field_190, 0x190);
struct Unk_e5ec40_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50_18, field_48, 0x48);
struct Unk_e5ec40_Local50__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e5ec40_Local50__18, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_e5ec40_S0 {
    u64 _0[0x2];
};
struct Unk_e5ec40_S1 {
    u64 _0[0x2];
};
struct Unk_23f2880 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_c8aa60(void*);
void Unk_68d9f0(void*);
void Unk_68d950(void*, bool);
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);
void Unk_17c1bd0(Unk_17c1ba0_T*, const char*, bool);
void Unk_e58b50(void*);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
void Unk_794040(void*, void*);
void Unk_68d9b0(u64);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_1500ea0(void*, void*);
Unk_1106320_Node Unk_1106f30(const void*, u64);
void Unk_11061e0_set(Unk_11061e0*, const Unk_11061e0_arg1*);
u64 Unk_14434a0(void*, u32);
u32 Unk_135a760(void*, u64);
void Unk_1106200_set(Unk_1106200*, const Unk_1106200_arg1*);
void Unk_e5eee0(void*);
void Unk_e61e00(void*, void*, void*);
extern Unk_5cfad0_Literal Unk_23f6100;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100e588f0
void Unk_e588f0(void* a0) {
    Unk_e588f0_Self* self = static_cast<Unk_e588f0_Self*>(a0);
    Unk_c8aa60(self);
    switch (self->field_61c) {
        case 1: {
            void* p0 = self->field_5d0;
            if (p0 == nullptr) {
                return;
            }
            Unk_68d9f0(p0);
            Unk_68d950(self->field_5d0, 1);
            if (self->field_1a0 == 0xcdf573e42b38cfd2) {
                Unk_68da30_Result* r0 =
                    Unk_68da30_call(static_cast<const Unk_68da30*>(self->field_5d0));
                r0->field_120 = float32x4_t{8.8f, 2.5f, 8.8f, 0.0f};
                r0->field_140 = r0->field_f0 * float32x4_t{8.8f, 2.5f, 8.8f, 0.0f};
                Unk_17c1bd0(reinterpret_cast<Unk_17c1ba0_T*>(r0), "rings", false);
                Unk_17c1bd0(reinterpret_cast<Unk_17c1ba0_T*>(r0), "particle", false);
            }
            Unk_e58b50(self);
            self->field_640 =
                nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
            self->field_61c = 2;
            return;
        }
        case 2: {
            u64 v0 =
                nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())}) -
                self->field_640;
            u64 v1 = v0 & 0xffffffff;
            s64 v2 = static_cast<s64>(v0) >> 0x20;
            u64 v3 = v2 * 0xd7b634db + (v1 * 0xd7b634db >> 0x20);
            s64 v4 = v2 * 0x431bde82;
            u32 v5 = static_cast<u32>(v3);
            if (static_cast<s64>(((static_cast<s64>(reinterpret_cast<u64>(
                                       static_cast<u8*>(reinterpret_cast<void*>(v1 * 0x431bde82)) +
                                       static_cast<u64>(v5))) >>
                                   0x20) +
                                      v4 + (static_cast<s64>(v3) >> 0x20) >>
                                  0x12) +
                                 (v0 >> 0x3f)) < 0x1f41) {
                return;
            }
            self->field_640 =
                nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
            Unk_e58b50(self);
            return;
        }
        case 3: {
            if (self->field_5d0 == nullptr) {
                return;
            }
            u64 r1 =
                nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
            u64 v6 = self->field_640;
            self->field_648 = r1 - v6;
            void* p1 = self->field_620;
            if (p1 != nullptr) {
                if (self->field_618 != 0) {
                    Unk_794040(p1, Unk_AddressOf(Unk_5cfaf0_Name("Stop_Prop_Gimmick_G_nest_Rare")));
                } else {
                    Unk_794040(p1, Unk_AddressOf(Unk_5cfaf0_Name("Stop_Prop_Gimmik_G_nest")));
                }
            }
            Unk_68d9b0(reinterpret_cast<u64>(self->field_5d0));
            self->field_61c = 4;
            return;
        }
        case 4: {
            void* p2 = self->field_5d0;
            if (p2 == nullptr) {
                return;
            }
            if (Unk_68da30_call(static_cast<const Unk_68da30*>(p2)) == nullptr) {
                return;
            }
            if (Unk_68da30_call(static_cast<const Unk_68da30*>(self->field_5d0))->field_264 != 0) {
                return;
            }
            self->field_61c = 0;
            return;
        }
        default:
            return;
    }
}

// 0x7100e5ec40
void Unk_e5ec40(void* a0) {
    Unk_e5ec40_Self* self = static_cast<Unk_e5ec40_Self*>(a0);
    Unk_e5ec40_Local50__0* p2;
    Unk_23f2b90* r2;
    {
        Unk_e5ec40_Local50 l0 = self->field_2c8->vf2();
        Unk_e5ec40_Local50_0* p0 = l0.field_0;
        if (p0 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_e5ec40_Local50_0_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23f2880::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_e5ec40_Local50__0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
        reinterpret_cast<Unk_e5ec40_Local50_0_48*>(&p0->field_48)->vf3();
        if (p2 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_a7bb80_Views* p3 = self->field_548;
        l0.field_0 = reinterpret_cast<Unk_e5ec40_Local50_0*>(0x4d1f62836dfe4439);
        l0.field_8 = "FieldMenuView";
        l0.field_10 = 0xd;
        l0.field_18 = nullptr;
        r2 = p3->Unk_a7bb80<Unk_23f2b90>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_e5ec40_Local50_18* p4 = l0.field_18;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_e5ec40_Local50_18_48*>(&p4->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    r2->field_620 = p2->field_60;
    Unk_a7bb80_Views* p5 = self->field_548;
    Unk_e5ec40_Local50_ l1 = (&Unk_23f6100)->Unk_5cfad0();
    Unk_23f6118* r3 = p5->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    Unk_e5ec40_Local50__18* p6 = l1.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_e5ec40_Local50__18_48*>(&p6->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    void* p7 = r2->field_4c0;
    if (p7 != nullptr) {
        void* p8 = r3->field_4c0;
        if (p8 != nullptr) {
            Unk_1500ea0(p7, p8);
        }
    }
    Unk_e5ec40_Self_868* p9 = self->field_868;
    Unk_1106320_Node l2 = Unk_1106f30(static_cast<const void*>(p9->field_190), p9->field_180);
    Unk_e5ec40_S1 l4;
    Unk_e5ec40_S0 l3;
    Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(&l3),
                    reinterpret_cast<const Unk_11061e0_arg1*>(&l2));
    Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(&l4),
                    reinterpret_cast<const Unk_11061e0_arg1*>(&l3));
    Unk_24ba5a8_Data_0_90* p10 = Unk_24ba5a8->field_90;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p10->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p11 = Unk_24ba4e0->field_1b8;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p11->field_48)->vf2();
    }
    if (p10 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p10->field_48)->vf3();
    }
    p2->field_4c0 = Unk_14434a0(&l4, Unk_135a760(p11, 0x2fb825f2c4f35c2e));
    Unk_e5ec40_Self_758* p12 = self->field_758;
    Unk_1106320_Node l5 = Unk_1106f30(static_cast<const void*>(p12->field_190), p12->field_180);
    p2->field_c8 = self->field_740;
    l1.field_0 = reinterpret_cast<Unk_e5ec40_Local50__0*>(0x65d4a08361003b20);
    l1.field_8 = "time_line_table";
    l1.field_10 = 0xf;
    Unk_e5ec40_Locala0 l6 = (&l5)->Unk_11063e0(*reinterpret_cast<Unk_112dd40*>(&l1));
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(p2->field_68),
                    reinterpret_cast<const Unk_1106200_arg1*>(&l6));
    Unk_e5eee0(p2);
    u32 v0 = p2->field_b8;
    if (v0 != 0) {
        void* p13 = p2->field_78;
        l1.field_0 = p2;
        Unk_e61e00(p13, static_cast<Unk_Stride<0x10>*>(p13) + v0, &l1);
    }
    if (p11 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p11->field_48)->vf3();
}
