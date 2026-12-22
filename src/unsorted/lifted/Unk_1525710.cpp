// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_151c2d0;
struct Unk_151c2f0;
struct Unk_151c340;
struct Unk_151c350;
struct Unk_151cd10;
struct Unk_151d560;
struct Unk_15288d0;
struct Unk_239a418;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_eb8ea0;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_1525710_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1525710_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1525710_Local38_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1525710_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1525710_Local38_0;
struct Unk_1525710_Local38 {
    Unk_1525710_Local38() {}
    Unk_1525710_Local38(const Unk_1525710_Local38&);
    Unk_1525710_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1525710_Local38, field_0, 0x0);
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_1525710_Self_60;
struct Unk_1525710_Self_2b0;
struct Unk_2447cf0 {
    void Unk_1525710(Unk_23f6118*);
    u64 _0[0xc];
    Unk_1525710_Self_60* field_60;
    u8 _68[0x248];
    Unk_1525710_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_2447cf0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2447cf0, field_2b0, 0x2b0);
struct Unk_1525710_Local40_0;
struct Unk_1525710_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_1525710_Local40_0* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1525710_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1525710_Self_2b0, field_2e8, 0x2e8);
struct Unk_1525710_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1525710_Self_60, field_b0, 0xb0);
struct Unk_1525710_Local38_0_60;
struct Unk_1525710_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1525710_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1525710_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1525710_Local38_0, field_60, 0x60);
struct Unk_1525710_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1525710_Local40_0, field_48, 0x48);
struct Unk_1525710_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1525710_Local38_0_60, field_48, 0x48);
struct Unk_1529ea0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1529ea0_Self_68;
struct Unk_1529ea0_Self {
    u64 _0[0xd];
    Unk_1529ea0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1529ea0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1529ea0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1529ea0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1529ea0_Self, field_88, 0x88);
struct Unk_1529ea0_Self_68 {
    u64 _0[0xc];
    Unk_1529ea0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1529ea0_Self_68, field_60, 0x60);
struct Unk_2447af8 {
    static void* Unk_GetType();
};
struct Unk_152a9b0_Self_70;
struct Unk_152a9b0_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_152a9b0_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_152a9b0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_152a9b0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_152a9b0_Self_60;
struct Unk_152a9b0_Self_68;
struct Unk_2448020;
struct Unk_2447e50;
struct Unk_243c120;
struct Unk_152a9b0_Self {
    u64 _0[0xc];
    Unk_152a9b0_Self_60* field_60;
    Unk_152a9b0_Self_68* field_68;
    Unk_152a9b0_Self_70* field_70;
    Unk_2448020* field_78;
    Unk_2447e50* field_80;
    Unk_243c120* field_88;
};
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self, field_88, 0x88);
struct Unk_152a9b0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_152a9b0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2448020;
struct Unk_152a9b0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2447e50;
struct Unk_243c120;
struct Unk_152a9b0_Self_68 {
    u64 _0[0xc];
    Unk_152a9b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self_68, field_60, 0x60);
struct Unk_152a9b0_Self_60 {
    u64 _0[0xc];
    Unk_152a9b0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self_60, field_60, 0x60);
struct Unk_152a9b0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self_70, field_48, 0x48);
struct Unk_152a9b0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152a9b0_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_15337f0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_151c2d0_Result {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_151c2d0_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_151c2d0_Result, field_10, 0x10);
struct Unk_15337f0_Self_68;
struct Unk_15337f0_Self {
    u64 _0[0xd];
    Unk_15337f0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_15337f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15337f0_Self, field_78, 0x78);
struct Unk_15337f0_Self_68 {
    u64 _0[0xc];
    Unk_15337f0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_15337f0_Self_68, field_60, 0x60);
struct Unk_1533e70_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1533e70_Self_68;
struct Unk_1533e70_Self {
    u64 _0[0xd];
    Unk_1533e70_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1533e70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1533e70_Self, field_78, 0x78);
struct Unk_1533e70_Self_68 {
    u64 _0[0xc];
    Unk_1533e70_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1533e70_Self_68, field_60, 0x60);
struct Unk_1535850_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1535850_Self_68;
struct Unk_1535850_Self {
    u64 _0[0xd];
    Unk_1535850_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1535850_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1535850_Self, field_78, 0x78);
struct Unk_1535850_Self_68 {
    u64 _0[0xc];
    Unk_1535850_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1535850_Self_68, field_60, 0x60);
struct Unk_1539850_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1539850_Self_68;
struct Unk_1539850_Self {
    u64 _0[0xd];
    Unk_1539850_Self_68* field_68;
    u8 _70[0x10];
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1539850_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1539850_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1539850_Self, field_88, 0x88);
struct Unk_1539850_Self_68 {
    u64 _0[0xc];
    Unk_1539850_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1539850_Self_68, field_60, 0x60);
Unk_1525710_Local38 Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e80580(u64, u32, u32);
void Unk_152a7c0(void*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_152a6e0_call(void*);
void Unk_1528a00(void*);
void Unk_1529370(void*);
void Unk_1529420(void*);
void* Unk_151d560_call(const Unk_151d560*);
void Unk_1528ea0(void*, void*, u64);
u32 Unk_151d570(void*);
void Unk_1528830_call(void*);
void Unk_eb7730(u64);
void Unk_152a140(void*);
void Unk_151c350_set(Unk_151c350*);
void Unk_152a740(void*);
void Unk_1528890_call(void*);
void Unk_152ad30(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u32 Unk_15288d0_getField5cc(const Unk_15288d0*);
void Unk_15287d0(void*);
Unk_151c2d0_Result* Unk_151c2d0_getField60(const Unk_151c2d0*);
void Unk_151c2f0_setField6c(Unk_151c2f0*, u32);
void Unk_151c340_setField78(Unk_151c340*, u32);
void Unk_1533980(void*, u32);
void Unk_151cd10_call(const Unk_151cd10*, void*);
void* Unk_1527950(void*);
bool Unk_1527af0(void*);
void Unk_15247e0(void*, u32);
bool Unk_eb8e80(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_1447e00(void*, void*);

// 0x7101525710
void Unk_2447cf0::Unk_1525710(Unk_23f6118* a0) {
    Unk_1525710_Self_2b0* p0 = field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1525710_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_1525710_Local40_0* p1 = p0->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1525710_Local40_0_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_1525710_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_1525710_Local38 l0 = Unk_e7eb10(field_60->field_b0, 0);
    Unk_1525710_Local38_0_60* p2 = l0.field_0->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1525710_Local38_0_60_48*>(&p2->field_48)->vf2();
    }
    Unk_1525710_Local38_0* p3 = l0.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1525710_Local38_0_48*>(&p3->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_eb75e0(reinterpret_cast<u64>(a0));
    l0.field_0 = reinterpret_cast<Unk_1525710_Local38_0*>(0xfae86b8c176fda93);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p1));
    Unk_1525710_Local40_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1525710_Local40_0_48*>(&p1->field_48)->vf2();
    }
    a0->Unk_eb7570(0, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_1525710_Local40_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1525710_Local40_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_1525710_Local38_0*>(0xfae4ea8c176cc989);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p1));
    Unk_1525710_Local40_0* l2;
    l2 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1525710_Local40_0_48*>(&p1->field_48)->vf2();
    }
    a0->Unk_eb7570(1, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
    Unk_1525710_Local40_0* p5 = l2;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1525710_Local40_0_48*>(&p5->field_48)->vf3();
        l2 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_1525710_Local38_0*>(0xfae4ef8c176cd208);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p1));
    Unk_1525710_Local40_0* l3;
    l3 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1525710_Local40_0_48*>(&p1->field_48)->vf2();
    }
    a0->Unk_eb7570(2, 2, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l3));
    Unk_1525710_Local40_0* p6 = l3;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1525710_Local40_0_48*>(&p6->field_48)->vf3();
        l3 = nullptr;
    }
    Unk_e80580(reinterpret_cast<u64>(a0), 0, 1);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1525710_Local38_0_60_48*>(&p2->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1525710_Local40_0_48*>(&p1->field_48)->vf3();
}

// 0x7101529ea0
void Unk_1529ea0(void* a0) {
    Unk_1529ea0_Self* self = static_cast<Unk_1529ea0_Self*>(a0);
    Unk_1529ea0_Self_68* p0 = self->field_68;
    Unk_1529ea0_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_1529ea0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1529ea0_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    Unk_152a7c0(self->field_78, 0);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_78), true, true);
    Unk_152a6e0_call(self->field_78);
    Unk_1528a00(self->field_80);
    Unk_1529370(self->field_80);
    Unk_1529420(self->field_80);
    void* p3 = self->field_80;
    void* r2 = Unk_151d560_call(reinterpret_cast<const Unk_151d560*>(p2));
    Unk_1528ea0(p3, r2, static_cast<u64>(Unk_151d570(p2)));
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_80), true, true);
    Unk_1528830_call(self->field_80);
    Unk_eb7730(self->field_88);
    Unk_152a140(self);
}

// 0x710152a9b0
void Unk_152a9b0(void* a0) {
    Unk_152a9b0_Self* self = static_cast<Unk_152a9b0_Self*>(a0);
    Unk_d0c0_String l0("top_in");
    Unk_152a9b0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_152a9b0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_152a9b0_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_152a9b0_Self_68_60* p2 = p1->field_60;
        if (p2 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()),
                        static_cast<Unk_239a418_Type*>(Unk_2447af8::Unk_GetType()))) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<u8*>(p2) - 0x50;
        }
    } else {
        p3 = nullptr;
    }
    Unk_151c350_set(static_cast<Unk_151c350*>(p3));
    Unk_152a9b0_Self_60_60* p4 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p6 = r0;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_a7bb80_Views* p8 = p4->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_152a9b0_Self_70*>(0x2c78bb6846049e4b);
    l0.field_8 = reinterpret_cast<u64>("ViewBg");
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_2448020* r1 = p8->Unk_a7bb80<Unk_2448020>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_152a9b0_Local50_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_152a9b0_Local50_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 != nullptr) {
        Unk_152a7c0(r1, 0);
        Unk_152a740(self->field_78);
        Unk_152a9b0_Self_60_60* p10 = self->field_60->field_60;
        Unk_239a418_Type* r2 = p10->vf0();
        Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
        Unk_239a418_Type* p12 = r2;
        for (;;) {
            if (p12 == p11) {
                break;
            }
            Unk_239a418_Type* p13 = p12->field_0;
            p12 = p13;
        }
        Unk_a7bb80_Views* p14 = p10->field_4f8;
        l0.field_0 = reinterpret_cast<Unk_152a9b0_Self_70*>(0x1e5b5b2eb6bc8833);
        l0.field_8 = reinterpret_cast<u64>("ViewTop");
        l0.field_10 = 7;
        l0.field_18 = nullptr;
        Unk_2447e50* r3 = p14->Unk_a7bb80<Unk_2447e50>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_152a9b0_Local50_18* p15 = l0.field_18;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_152a9b0_Local50_18_48*>(&p15->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        self->field_80 = r3;
        if (r3 != nullptr) {
            Unk_1528a00(r3);
            Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
            Unk_1528890_call(self->field_80);
            Unk_152a9b0_Self_60_60* p16 = self->field_60->field_60;
            Unk_239a418_Type* r4 = p16->vf0();
            Unk_239a418_Type* p17 = Unk_23f41d0::Unk_GetType();
            Unk_239a418_Type* p18 = r4;
            for (;;) {
                if (p18 == p17) {
                    break;
                }
                Unk_239a418_Type* p19 = p18->field_0;
                p18 = p19;
            }
            Unk_a7bb80_Views* p20 = p16->field_4f8;
            l0.field_0 = reinterpret_cast<Unk_152a9b0_Self_70*>(0x7dc07977974a1fac);
            l0.field_8 = reinterpret_cast<u64>("TownmapView");
            l0.field_10 = 0xb;
            l0.field_18 = nullptr;
            Unk_243c120* r5 =
                p20->Unk_a7bb80<Unk_243c120>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            Unk_152a9b0_Local50_18* p21 = l0.field_18;
            if (p21 != nullptr) {
                reinterpret_cast<Unk_152a9b0_Local50_18_48*>(&p21->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            self->field_88 = r5;
            if (r5 != nullptr) {
                Unk_152ad30(self);
                return;
            }
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x71015337f0
bool Unk_15337f0(void* a0) {
    Unk_15337f0_Self* self = static_cast<Unk_15337f0_Self*>(a0);
    u32 v0;
    u32 v1;
    switch (Unk_15288d0_getField5cc(static_cast<const Unk_15288d0*>(self->field_78))) {
        case 1: {
            Unk_15287d0(self->field_78);
            Unk_15337f0_Self_68* p0 = self->field_68;
            Unk_15337f0_Self_68_60* p2;
            if (p0 != nullptr) {
                Unk_15337f0_Self_68_60* p1 = p0->field_60;
                if (p1 != nullptr) {
                    void* r0 = p1->vf0();
                    void* r1 = Unk_2447af8::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                    static_cast<Unk_239a418_Type*>(r1))) {
                        p2 = nullptr;
                    } else {
                        p2 = reinterpret_cast<Unk_15337f0_Self_68_60*>(reinterpret_cast<u8*>(p1) -
                                                                       0x50);
                    }
                } else {
                    p2 = p1;
                }
            } else {
                p2 = nullptr;
            }
            Unk_151c2d0_getField60(reinterpret_cast<const Unk_151c2d0*>(p2))->field_4 = 0;
            Unk_151c2f0_setField6c(reinterpret_cast<Unk_151c2f0*>(p2), 2);
            break;
        }
        default:
            return false;
        case 2: {
            Unk_15287d0(self->field_78);
            Unk_15337f0_Self_68* p3 = self->field_68;
            Unk_15337f0_Self_68_60* p5;
            if (p3 != nullptr) {
                Unk_15337f0_Self_68_60* p4 = p3->field_60;
                if (p4 != nullptr) {
                    void* r2 = p4->vf0();
                    void* r3 = Unk_2447af8::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                    static_cast<Unk_239a418_Type*>(r3))) {
                        p5 = nullptr;
                    } else {
                        p5 = reinterpret_cast<Unk_15337f0_Self_68_60*>(reinterpret_cast<u8*>(p4) -
                                                                       0x50);
                    }
                } else {
                    p5 = p4;
                }
            } else {
                p5 = nullptr;
            }
            Unk_151c340_setField78(reinterpret_cast<Unk_151c340*>(p5), 1);
            Unk_151c2f0_setField6c(reinterpret_cast<Unk_151c2f0*>(p5), 6);
            return true;
        }
        case 3: {
            v0 = 0;
            Unk_1533980(self, v0);
            break;
        }
        case 4:
            Unk_1533980(self, 1);
            return true;
        case 5: {
            v1 = 2;
            v0 = v1;
            Unk_1533980(self, v0);
            break;
        }
        case 6: {
            v1 = 3;
            v0 = v1;
            Unk_1533980(self, v0);
            break;
        }
    }
    return true;
}

// 0x7101533e70
bool Unk_1533e70(void* a0) {
    Unk_1533e70_Self* self = static_cast<Unk_1533e70_Self*>(a0);
    Unk_1533e70_Self_68* p0 = self->field_68;
    Unk_1533e70_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_1533e70_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1533e70_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    Unk_151cd10_call(reinterpret_cast<const Unk_151cd10*>(p2), Unk_1527950(self->field_78));
    if (!Unk_1527af0(self->field_78)) {
        return false;
    }
    Unk_15247e0(self->field_78, 1);
    Unk_151c2f0_setField6c(reinterpret_cast<Unk_151c2f0*>(p2), 0xb);
    return true;
}

// 0x7101535850
bool Unk_1535850(void* a0) {
    Unk_1535850_Self* self = static_cast<Unk_1535850_Self*>(a0);
    Unk_1535850_Self_68* p0 = self->field_68;
    Unk_1535850_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_1535850_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1535850_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    Unk_151cd10_call(reinterpret_cast<const Unk_151cd10*>(p2), Unk_1527950(self->field_78));
    if (!Unk_1527af0(self->field_78)) {
        return false;
    }
    Unk_15247e0(self->field_78, 1);
    Unk_151c2f0_setField6c(reinterpret_cast<Unk_151c2f0*>(p2), 0xb);
    return true;
}

// 0x7101539850
bool Unk_1539850(void* a0) {
    Unk_1539850_Self* self = static_cast<Unk_1539850_Self*>(a0);
    bool v0;
    if (Unk_eb8e80(reinterpret_cast<u64>(self->field_80))) {
        Unk_1539850_Self_68* p0 = self->field_68;
        Unk_1539850_Self_68_60* p2;
        if (p0 != nullptr) {
            Unk_1539850_Self_68_60* p1 = p0->field_60;
            if (p1 != nullptr) {
                void* r0 = p1->vf0();
                void* r1 = Unk_2447af8::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1))) {
                    p2 = nullptr;
                } else {
                    p2 =
                        reinterpret_cast<Unk_1539850_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
                }
            } else {
                p2 = p1;
            }
        } else {
            p2 = nullptr;
        }
        u32 r2 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_80));
        if (r2 != 1) {
            if (r2 == 0) {
                Unk_151c2d0_Result* r3 =
                    Unk_151c2d0_getField60(reinterpret_cast<const Unk_151c2d0*>(p2));
                r3->field_4 = 1;
                Unk_1447e00(self->field_88, r3->field_10);
                Unk_151c2f0_setField6c(reinterpret_cast<Unk_151c2f0*>(p2), 2);
                v0 = true;
            } else {
                v0 = false;
            }
        } else {
            Unk_151c2f0_setField6c(reinterpret_cast<Unk_151c2f0*>(p2), 0xe);
            v0 = true;
        }
    } else {
        v0 = false;
    }
    return v0;
}
