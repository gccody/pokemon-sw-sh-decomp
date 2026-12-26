// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_eb8930_Params;
namespace nn {
namespace os {
struct LightEventType;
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
struct Unk_b32c40_Self_70;
struct Unk_b32c40_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_b32c40_Self_70* field_0;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
    Unk_b32c40_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_b32c40_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b32c40_Self_60;
struct Unk_b32c40_Self_68;
struct Unk_23f6218;
struct Unk_b32c40_Self {
    u64 _0[0xc];
    Unk_b32c40_Self_60* field_60;
    Unk_b32c40_Self_68* field_68;
    Unk_b32c40_Self_70* field_70;
    Unk_23f6218* field_78;
};
PKMN_OFFSET_ASSERT(Unk_b32c40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b32c40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b32c40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b32c40_Self, field_78, 0x78);
struct Unk_b32c40_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    void* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_b32c40_Self_60_60, field_4f8, 0x4f8);
struct Unk_b32c40_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b32c40_Self_68_60 {
    virtual void* vf0();
};
struct Unk_b32c40_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_b32c40_Self_60 {
    u64 _0[0xc];
    Unk_b32c40_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b32c40_Self_60, field_60, 0x60);
struct Unk_b32c40_Self_68 {
    u64 _0[0xc];
    Unk_b32c40_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b32c40_Self_68, field_60, 0x60);
struct Unk_b32c40_S1;
struct Unk_b32c40_S0 {
    u64 _0[0xc];
    Unk_b32c40_S1* field_60;
    Unk_b32c40_Self_70* field_68;
};
PKMN_OFFSET_ASSERT(Unk_b32c40_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b32c40_S0, field_68, 0x68);
struct Unk_b32c40_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b32c40_Self_70, field_48, 0x48);
struct Unk_b32c40_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b32c40_Local50_18, field_48, 0x48);
struct Unk_b32c40_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b32c40_S1, field_48, 0x48);
struct Unk_23cee40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_b34150_Self_8;
struct Unk_b34150_Self_10;
struct Unk_b34150_Self_18;
struct Unk_b34150_Self_28;
struct Unk_b34150_Self_30;
struct Unk_b34150_Self_48;
struct Unk_b34150_Self_50;
struct Unk_b34150_Self_80;
struct Unk_b34150_Self_88;
struct Unk_b34150_Self {
    u64 _0[0x1];
    Unk_b34150_Self_8* field_8;
    Unk_b34150_Self_10* field_10;
    Unk_b34150_Self_18* field_18;
    u8 _20[0x8];
    Unk_b34150_Self_28* field_28;
    Unk_b34150_Self_30* field_30;
    u64 field_38;
    u64 field_40;
    Unk_b34150_Self_48* field_48;
    Unk_b34150_Self_50* field_50;
    u64 field_58;
    u64 field_60;
    u8 _68[0x4];
    u8 field_6c[0x14];
    Unk_b34150_Self_80* field_80;
    Unk_b34150_Self_88* field_88;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b34150_Self, field_98, 0x98);
struct Unk_b34150_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b34150_Self_80_10;
struct Unk_23d1308;
struct Unk_b34150_Self_80_30;
struct Unk_b34150_Self_80 {
    u64 _0[0x1];
    void* field_8;
    Unk_b34150_Self_80_10* field_10;
    u64 field_18;
    u64 field_20;
    Unk_23d1308* field_28;
    Unk_b34150_Self_80_30* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Self_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b34150_Self_80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b34150_Self_80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b34150_Self_80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b34150_Self_80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b34150_Self_80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b34150_Self_80, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b34150_Self_80, field_40, 0x40);
struct Unk_23d1308 {
    ~Unk_23d1308();
};
struct Unk_b34150_Self_80_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b34150_Self_80_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b34150_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b34150_Self_48 {
    virtual void vf0();
};
struct Unk_b34150_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b34150_Self_28_8 {
    Unk_b34150_Self_28_8* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Self_28_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b34150_Self_28_8, field_8, 0x8);
struct Unk_b34150_Self_28_10;
struct Unk_b34150_Self_28 {
    u64 field_0;
    Unk_b34150_Self_28_8* field_8;
    Unk_b34150_Self_28_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Self_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b34150_Self_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b34150_Self_28, field_10, 0x10);
struct Unk_b34150_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b34150_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b34150_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b34150_Self_28_10_10_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b34150_Local38;
struct Unk_b34150_Self_28_10_10_78 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_b34150_Local38 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Self_28_10_10_78, field_48, 0x48);
struct Unk_b34150_Local38_0;
struct Unk_b34150_Local38 {
    Unk_b34150_Local38() {}
    Unk_b34150_Local38(const Unk_b34150_Local38&);
    Unk_b34150_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Local38, field_0, 0x0);
struct Unk_b34150_Self_28_10_0;
struct Unk_b34150_Self_28_10_8 {
    Unk_b34150_Self_28_10_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Self_28_10_8, field_0, 0x0);
struct Unk_b34150_Self_28_10_0 {
    u64 _0[0x1];
    Unk_b34150_Self_28_10_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Self_28_10_0, field_8, 0x8);
struct Unk_b34150_Self_28_10_10;
struct Unk_b34150_Self_28_10 {
    Unk_b34150_Self_28_10_0* field_0;
    Unk_b34150_Self_28_10_8* field_8;
    Unk_b34150_Self_28_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Self_28_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b34150_Self_28_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b34150_Self_28_10, field_10, 0x10);
struct Unk_b34150_Self_28_10_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b34150_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b34150_Self_28_10_10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x28];
    Unk_b34150_Self_28_10_10_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Self_28_10_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b34150_Self_28_10_10, field_78, 0x78);
struct Unk_b34150_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Self_8, field_48, 0x48);
struct Unk_b34150_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Self_18, field_48, 0x48);
struct Unk_b34150_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Self_10, field_48, 0x48);
struct Unk_b34150_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b34150_Local38_0, field_48, 0x48);
struct Unk_23cf258 {
    virtual ~Unk_23cf258();
    Unk_23cf258() {}
};
struct Unk_23cf318 {
    virtual ~Unk_23cf318();
    Unk_23cf318() {}
};
Unk_23f6218* Unk_b31900(void*, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern u8 Unk_1f23090 __attribute__((visibility("hidden")));
struct Unk_23d1328 {
    ~Unk_23d1328();
};
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7100b32c40
void Unk_b32c40(void* a0) {
    Unk_b32c40_Self* self = static_cast<Unk_b32c40_Self*>(a0);
    Unk_d0c0_String l0("StateShowFailed");
    Unk_b32c40_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b32c40_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_b32c40_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    void* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_b32c40_Self_70*>(0x8ddd04c5cee75190);
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&l0) + 0x8) = "ViewSystemMessage";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0x11;
    l0.field_18 = nullptr;
    Unk_23f6218* r1 = Unk_b31900(p5, &l0);
    Unk_b32c40_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b32c40_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_b32c40_Self_68* p7 = self->field_68;
    Unk_b32c40_S0* p9;
    if (p7 != nullptr) {
        Unk_b32c40_Self_68_60* p8 = p7->field_60;
        if (p8 != nullptr) {
            void* r2 = p8->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), Unk_23cee40::Unk_GetType())) {
                p9 = nullptr;
            } else {
                p9 = reinterpret_cast<Unk_b32c40_S0*>(reinterpret_cast<u8*>(p8) - 0x50);
            }
        } else {
            p9 = nullptr;
        }
    } else {
        p9 = nullptr;
    }
    Unk_b32c40_Self_70* p10 = p9->field_68;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_b32c40_Self_70_48*>(&p10->field_48)->vf2();
    }
    Unk_b32c40_S1* p11 = p9->field_60;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_b32c40_S2*>(&p11->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p11), reinterpret_cast<u64*>(&Unk_1f23090),
               reinterpret_cast<Unk_239a418*>(p10));
    l0.field_0 = p10;
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&l0) + 0x8) = nullptr;
    l0.field_12 = false;
    l0.field_10 = 1;
    l0.field_8 = 1;
    self->field_78->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
    if (p11 != nullptr) {
        reinterpret_cast<Unk_b32c40_S2*>(&p11->field_48)->vf3();
    }
    if (p10 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b32c40_Self_70_48*>(&p10->field_48)->vf3();
}

// 0x7100b34150
void Unk_b34150(void* a0) {
    Unk_b34150_Self* self = static_cast<Unk_b34150_Self*>(a0);
    new (self) Unk_23cf258;
    Unk_b34150_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b34150_Self_8_48*>(&p0->field_48)->vf3();
        self->field_8 = nullptr;
    }
    for (;;) {
        Unk_b34150_Self_28* p1 = self->field_28;
        Unk_b34150_Self_28_8* p2 = p1->field_8;
        if (p2 == nullptr || p2 == reinterpret_cast<Unk_b34150_Self_28_8*>(&p1->field_8)) {
            break;
        }
        Unk_b34150_Self_28_10* p3 = p1->field_10;
        Unk_b34150_Self_28_10_10_78* p4 = p3->field_10->field_78;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_b34150_Self_28_10_10_78_48*>(&p4->field_48)->vf2();
        }
        Unk_b34150_Local38 l0 = p4->vf2();
        Unk_b34150_Local38_0* p5 = l0.field_0;
        l0.field_0 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_b34150_Self_28_10_10_78_48*>(&p4->field_48)->vf3();
        }
        Unk_b34150_Self_28* p6 = self->field_28;
        Unk_b34150_Self_28_10* p7 = p6->field_10;
        Unk_b34150_Self_28_10_0* p8 = p7->field_0;
        Unk_b34150_Self_28_10_8* p9 = p7->field_8;
        p9->field_0 = p8;
        p8->field_8 = p9;
        --p6->field_0;
        p7->field_0 = nullptr;
        p7->field_8 = nullptr;
        Unk_b34150_Self_28_10_10* p10 = p3->field_10;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_b34150_Self_28_10_10_48*>(&p10->field_48)->vf3();
            p3->field_10 = nullptr;
        }
        if (p5 != nullptr) {
            reinterpret_cast<Unk_b34150_Local38_0_48*>(&p5->field_48)->vf3();
        }
    }
    Unk_b34150_Self_80* p11 = self->field_80;
    self->field_80 = nullptr;
    if (p11 != nullptr) {
        new (p11) Unk_23cf318;
        Unk_23d1308* p12 = p11->field_28;
        p11->field_28 = nullptr;
        if (p12 != nullptr) {
            p12->~Unk_23d1308();
            p11->field_30->vf3(p12, p11->field_38, p11->field_40);
        }
        void* p13 = p11->field_8;
        p11->field_8 = nullptr;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_23d1328*>(p13)->~Unk_23d1328();
            p11->field_10->vf3(p13, p11->field_18, p11->field_20);
        }
        self->field_88->vf3(p11, self->field_90, self->field_98);
        Unk_b34150_Self_80* p14 = self->field_80;
        self->field_80 = nullptr;
        if (p14 != nullptr) {
            Unk_23d1308* p15 = p14->field_28;
            new (p14) Unk_23cf318;
            p14->field_28 = nullptr;
            if (p15 != nullptr) {
                p15->~Unk_23d1308();
                p14->field_30->vf3(p15, p14->field_38, p14->field_40);
            }
            void* p16 = p14->field_8;
            p14->field_8 = nullptr;
            if (p16 != nullptr) {
                reinterpret_cast<Unk_23d1328*>(p16)->~Unk_23d1328();
                p14->field_10->vf3(p16, p14->field_18, p14->field_20);
            }
            self->field_88->vf3(p14, self->field_90, self->field_98);
        }
    } else {
        self->field_80 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
    Unk_b34150_Self_48* p17 = self->field_48;
    self->field_48 = nullptr;
    if (p17 != nullptr) {
        p17->vf0();
        self->field_50->vf3(p17, self->field_58, self->field_60);
    }
    Unk_b34150_Self_28* p18 = self->field_28;
    self->field_28 = nullptr;
    if (p18 != nullptr) {
        Unk_b34150_Self_28_8* p19 = p18->field_8;
        Unk_b34150_Self_28_8* p20 = p19;
        while (static_cast<void*>(reinterpret_cast<Unk_b34150_Self_28_8*>(&p18->field_8)) != p20) {
            Unk_b34150_Self_28_8* p21 = p20->field_0;
            p20->field_0 = nullptr;
            p20->field_8 = 0;
            p20 = p21;
        }
        p18->field_8 = nullptr;
        p18->field_10 = nullptr;
        p18->field_0 = 0;
        self->field_30->vf3(p18, self->field_38, self->field_40);
    }
    Unk_b34150_Self_18* p22 = self->field_18;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_b34150_Self_18_48*>(&p22->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_b34150_Self_10* p23 = self->field_10;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_b34150_Self_10_48*>(&p23->field_48)->vf3();
        self->field_10 = nullptr;
    }
    Unk_b34150_Self_8* p24 = self->field_8;
    if (p24 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b34150_Self_8_48*>(&p24->field_48)->vf3();
    self->field_8 = nullptr;
}
