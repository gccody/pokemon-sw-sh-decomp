// Scope: common
// Sets up a field menu view's table: its entries are sorted by their "showNum" in the document. The
// comparator is a lambda, so libc++'s instances with it are this file's own: 0x7100e61e00 (__sort),
// 0x7100e62880 (__sort3), 0x7100e62ba0 (__sort4), 0x7100e62e10 (__sort5) and 0x7100e63140
// (__insertion_sort_incomplete). Lifted from the original's instructions by tools/liftgen.py, then
// corrected: placeholder types and names.
#include <types.h>
#include <algorithm>

struct Unk_11061e0;
struct Unk_11061e0_arg1;
struct Unk_1106200;
struct Unk_1106200_arg1;
struct Unk_5cfaf0_Name;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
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
struct Unk_112dd40 {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_112dd40(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_1106320_Node Unk_1106320(u64) const;
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40&) const;
    s32 Unk_11065b0(s32) const;
    const void* field_0;
    s32 field_8;
};
// What's sorted by its "showNum": field_c is its place in the table.
struct Unk_e5ec40_Entry {
    u64 field_0;
    u32 field_8;
    s32 field_c;
};
PKMN_SIZE_ASSERT(Unk_e5ec40_Entry, 0x10);
static inline s32 Unk_ShowNum(const Unk_1106320_Node& entries, s32 index) {
    return entries.Unk_1106320(index).Unk_11063e0("showNum").Unk_11065b0(0);
}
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
    Unk_1106320_Node field_68;
    Unk_e5ec40_Entry* field_78;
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
extern Unk_5cfad0_Literal Unk_23f6100;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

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
    Unk_23f6118* r3;
    {
        Unk_e5ec40_Local50_ l1 = (&Unk_23f6100)->Unk_5cfad0();
        r3 = p5->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
        Unk_e5ec40_Local50__18* p6 = l1.field_18;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_e5ec40_Local50__18_48*>(&p6->field_48)->vf3();
            l1.field_18 = nullptr;
        }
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
    Unk_1106320_Node l6 = (&l5)->Unk_11063e0(Unk_112dd40("time_line_table"));
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(&p2->field_68),
                    reinterpret_cast<const Unk_1106200_arg1*>(&l6));
    Unk_e5eee0(p2);
    u32 v0 = p2->field_b8;
    if (v0 != 0) {
        Unk_e5ec40_Entry* p13 = p2->field_78;
        std::sort(p13, p13 + v0, [p2](const Unk_e5ec40_Entry& a, const Unk_e5ec40_Entry& b) {
            const Unk_1106320_Node& entries = p2->field_68;
            return Unk_ShowNum(entries, a.field_c) < Unk_ShowNum(entries, b.field_c);
        });
    }
    if (p11 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p11->field_48)->vf3();
}
