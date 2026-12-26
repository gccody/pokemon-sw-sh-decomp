// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1458470;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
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
struct Unk_1474770_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1474770_Self_68 {
    u64 _0[0xc];
    Unk_1474770_Self_68_60* field_60;
    u8 _68[0x18];
    void* field_80;
    u8 _88[0x8];
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_1474770_Self_68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1474770_Self_68, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1474770_Self_68, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1474770_Self_68, field_94, 0x94);
struct Unk_1474770_Self_78;
struct Unk_1474770_Self {
    u64 _0[0xd];
    Unk_1474770_Self_68* field_68;
    u8 _70[0x8];
    Unk_1474770_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1474770_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1474770_Self, field_78, 0x78);
struct Unk_1474770_Self_78 {
    u64 _0[0xd0];
    u32 field_680;
    u32 field_684;
};
PKMN_OFFSET_ASSERT(Unk_1474770_Self_78, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_1474770_Self_78, field_684, 0x684);
struct Unk_243d5a8 {
    static void* Unk_GetType();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2406410;
struct Unk_1479d70_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2406410* vf2(u64, u64);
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
};
struct Unk_1479d70_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2406410 {
    Unk_2406410(bool, void*, u64, void*);
    u64 _0[0x1];
    Unk_1479d70_Arg1* field_8;
    Unk_2406410* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2406410, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2406410, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2406410, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2406410, field_20, 0x20);
struct Unk_1479d70_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1479d70_Arg3_0, field_48, 0x48);
struct Unk_147a230_Self_68_60 {
    virtual void* vf0();
};
struct Unk_147a230_Self_68 {
    u64 _0[0xc];
    Unk_147a230_Self_68_60* field_60;
    u8 _68[0x18];
    void* field_80;
    u8 _88[0x8];
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_147a230_Self_68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_147a230_Self_68, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_147a230_Self_68, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_147a230_Self_68, field_94, 0x94);
struct Unk_147a230_Self_78;
struct Unk_147a230_Self {
    u64 _0[0xd];
    Unk_147a230_Self_68* field_68;
    u8 _70[0x8];
    Unk_147a230_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_147a230_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_147a230_Self, field_78, 0x78);
struct Unk_147a230_Self_78 {
    u64 _0[0xd0];
    u32 field_680;
    u32 field_684;
};
PKMN_OFFSET_ASSERT(Unk_147a230_Self_78, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_147a230_Self_78, field_684, 0x684);
void Unk_1474880(void*, u32, u32);
void* Unk_1458470_set(const Unk_1458470*, u32, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7101474770
void* Unk_1474770(void* a0) {
    Unk_1474770_Self* self = static_cast<Unk_1474770_Self*>(a0);
    Unk_1474770_Self_78* p0 = self->field_78;
    u32 v0 = p0->field_680;
    u32 v1 = p0->field_684;
    Unk_1474770_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_1474770_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_243d5a8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1474880(p3, v0, v1);
    Unk_1474770_Self_68* p4 = self->field_68;
    Unk_1474770_Self_68* p6;
    if (p4 != nullptr) {
        Unk_1474770_Self_68_60* p5 = p4->field_60;
        if (p5 != nullptr) {
            void* r2 = p5->vf0();
            void* r3 = Unk_243d5a8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                            static_cast<Unk_239a418_Type*>(r3))) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<Unk_1474770_Self_68*>(reinterpret_cast<u8*>(p5) - 0x50);
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = p4;
    }
    Unk_1474770_Self_78* p7 = self->field_78;
    u32 v2 = p7->field_680;
    u32 v3 = p7->field_684;
    void* p8 = p6->field_80;
    p6->field_90 = v2;
    p6->field_94 = v3;
    if (p8 != nullptr) {
        return Unk_1458470_set(static_cast<const Unk_1458470*>(p8), v2, v3);
    }
    return p8;
}

// 0x7101479d70
Unk_2406410* Unk_1479d70(u64, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_1479d70_Arg1* p1_ = static_cast<Unk_1479d70_Arg1*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    Unk_1479d70_Arg3_0** p3_ = static_cast<Unk_1479d70_Arg3_0**>(a3);
    u64* p4_ = static_cast<u64*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2406410* r1 = p1_->vf2(0x300, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u8 v1 = *p2_;
    Unk_1479d70_Arg3_0* p0 = *p3_;
    Unk_1479d70_Arg3_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1479d70_Arg3_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_2406410(v1 != 0, &l0, *p4_, a5);
    Unk_1479d70_Arg3_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1479d70_Arg3_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x300;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x710147a230
void* Unk_147a230(void* a0) {
    Unk_147a230_Self* self = static_cast<Unk_147a230_Self*>(a0);
    Unk_147a230_Self_78* p0 = self->field_78;
    u32 v0 = p0->field_680;
    u32 v1 = p0->field_684;
    Unk_147a230_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_147a230_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_243d5a8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1474880(p3, v0, v1);
    Unk_147a230_Self_68* p4 = self->field_68;
    Unk_147a230_Self_68* p6;
    if (p4 != nullptr) {
        Unk_147a230_Self_68_60* p5 = p4->field_60;
        if (p5 != nullptr) {
            void* r2 = p5->vf0();
            void* r3 = Unk_243d5a8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                            static_cast<Unk_239a418_Type*>(r3))) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<Unk_147a230_Self_68*>(reinterpret_cast<u8*>(p5) - 0x50);
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = p4;
    }
    Unk_147a230_Self_78* p7 = self->field_78;
    u32 v2 = p7->field_680;
    u32 v3 = p7->field_684;
    void* p8 = p6->field_80;
    p6->field_90 = v2;
    p6->field_94 = v3;
    if (p8 != nullptr) {
        return Unk_1458470_set(static_cast<const Unk_1458470*>(p8), v2, v3);
    }
    return p8;
}
