// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1476880;
struct Unk_239a418_Allocator;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_eb8ea0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type;
struct Unk_1474600_Self_68_60_28;
struct Unk_243d5a8_80;
struct Unk_1474600_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x20];
    Unk_1474600_Self_68_60_28* field_28;
    Unk_243d5a8_80* field_30;
};
PKMN_OFFSET_ASSERT(Unk_1474600_Self_68_60, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1474600_Self_68_60, field_30, 0x30);
struct Unk_1474600_Self_68_60_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1474600_Self_68_60_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_243d5a8_80 {
    void Unk_1458310(u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_243d5a8_80, field_48, 0x48);
struct Unk_1474600_Self_68;
struct Unk_1474600_Self_78;
struct Unk_1474600_Self {
    u64 _0[0xd];
    Unk_1474600_Self_68* field_68;
    u8 _70[0x8];
    Unk_1474600_Self_78* field_78;
    void* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1474600_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1474600_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1474600_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1474600_Self, field_88, 0x88);
struct Unk_1474600_Self_68 {
    u64 _0[0xc];
    Unk_1474600_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1474600_Self_68, field_60, 0x60);
struct Unk_1474600_Self_78 {
    u64 _0[0xd0];
    u32 field_680;
    u8 _684[0x8];
    u32 field_68c;
};
PKMN_OFFSET_ASSERT(Unk_1474600_Self_78, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_1474600_Self_78, field_68c, 0x68c);
struct Unk_1474600_Self_68_60_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1474600_Self_68_60_28, field_48, 0x48);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_243d5a8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_147b7c0_Local40;
struct Unk_5cfad0_Literal {
    Unk_147b7c0_Local40 Unk_5cfad0() const;
};
struct Unk_147b7c0_Local40_18;
struct Unk_147b7c0_Local40 {
    u64 _0[0x3];
    Unk_147b7c0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_147b7c0_Local40, field_18, 0x18);
struct Unk_147b7c0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_243e198 {
    void Unk_1475b00(bool);
    u64 _0[0xd0];
    u32 field_680;
};
PKMN_OFFSET_ASSERT(Unk_243e198, field_680, 0x680);
struct Unk_147b7c0_Self_80;
struct Unk_147b7c0_Self {
    u64 _0[0xf];
    Unk_243e198* field_78;
    Unk_147b7c0_Self_80* field_80;
    u8 _88[0x38];
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_147b7c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147b7c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_147b7c0_Self, field_c0, 0xc0);
struct Unk_147b7c0_Self_80_5e0 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_147b7c0_Self_80_5e0, field_58, 0x58);
struct Unk_147b7c0_Self_80 {
    u64 _0[0xbc];
    Unk_147b7c0_Self_80_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_147b7c0_Self_80, field_5e0, 0x5e0);
struct Unk_147b7c0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_147b7c0_Local40_18, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_14822f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f41d0* vf2(u64, u64);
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
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_14822f0_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1b0];
    u64 field_700;
    u64 field_708;
    u64 field_710;
    u64 field_718;
    u64 field_720;
    u16 field_728;
    bool field_72a;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_72a, 0x72a);
struct Unk_243f918 {
    Unk_243f918();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_243fa38_0 {
    virtual ~Unk_243fa38_0();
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
    u8 _8[0x40];
};
struct Unk_243fa38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243fa38_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243fa38 : Unk_243fa38_0, Unk_243fa38_48, Unk_243fa38_50 {
    ~Unk_243fa38();
    Unk_243fa38() {}
};
void Unk_1474770(void*);
u16 Unk_1459e00(void*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_14759c0(void*);
void Unk_e80580(u64, bool, bool);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_1475840(void*, u32);
void Unk_1476880_call(const Unk_1476880*);
extern const u32 Unk_1f35940[] __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_243ebe8 __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7101474600
bool Unk_1474600(void* a0) {
    Unk_1474600_Self* self = static_cast<Unk_1474600_Self*>(a0);
    Unk_1474770(self);
    Unk_1474600_Self_68* p0 = self->field_68;
    Unk_1474600_Self_68_60* p1 = p0->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* r1 = Unk_243d5a8::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_1474600_Self_68_60_28* p4 = p1->field_28;
    bool v0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1474600_Self_68_60_28_48*>(&p4->field_48)->vf2();
        v0 = false;
    } else {
        v0 = true;
    }
    Unk_1474600_Self_78* p5 = self->field_78;
    u32 v1 = p5->field_680;
    u16 r2 = Unk_1459e00(p4, v1);
    u32 v2 = r2;
    u32 v3 = static_cast<u16>(v2) != 0;
    void* p6 = self->field_80;
    Unk_e806b0(static_cast<Unk_23f4660*>(p6), static_cast<u16>(v2) != 0, true);
    if (!v0) {
        reinterpret_cast<Unk_1474600_Self_68_60_28_48*>(&p4->field_48)->vf3();
    }
    Unk_1474600_Self_68* p7 = self->field_68;
    Unk_1474600_Self_68_60* p8 = p7->field_60;
    Unk_239a418_Type* r3 = p8->vf0();
    Unk_239a418_Type* r4 = Unk_243d5a8::Unk_GetType();
    Unk_239a418_Type* p9 = r3;
    for (;;) {
        if (p9 == r4) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_243d5a8_80* p11 = p8->field_30;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1474600_Self_68_60_30_48*>(&p11->field_48)->vf2();
    }
    p11->Unk_1458310(2);
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1474600_Self_68_60_30_48*>(&p11->field_48)->vf3();
    }
    Unk_1474600_Self_78* p12 = self->field_78;
    u32 v4 = p12->field_68c;
    self->field_88 = v4;
    if (v4 == 0) {
        return false;
    }
    Unk_14759c0(p12);
    return true;
}

// 0x710147b7c0
bool Unk_147b7c0(void* a0) {
    Unk_147b7c0_Self* self = static_cast<Unk_147b7c0_Self*>(a0);
    Unk_147b7c0_Self_80* p0 = self->field_80;
    if (p0->field_5e0->field_58 != 0) {
        return self->field_c0 != 0;
    }
    Unk_e80580(reinterpret_cast<u64>(p0), 0, 1);
    u32 r0 = Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_80));
    u32 v0 = Unk_1f35940[r0];
    if (r0 != 2) {
        u32 v1;
        if (r0 == 5) {
            v1 = 3;
        } else {
            if (r0 != 3) {
                Unk_147b7c0_Local40 l0 = (&Unk_243ebe8)->Unk_5cfad0();
                Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
                Unk_147b7c0_Local40_18* p1 = l0.field_18;
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_147b7c0_Local40_18_48*>(&p1->field_48)->vf3();
                    l0.field_18 = nullptr;
                }
                Unk_1475840(self->field_78, v0);
                self->field_c0 = 1;
                return true;
            }
            v1 = 2;
        }
        self->field_c0 = v1;
        return true;
    }
    Unk_147b7c0_Local40 l1 = (&Unk_243ebe8)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    Unk_147b7c0_Local40_18* p2 = l1.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_147b7c0_Local40_18_48*>(&p2->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    Unk_1476880_call(reinterpret_cast<const Unk_1476880*>(self->field_78));
    Unk_243e198* p3 = self->field_78;
    if (p3->field_680 == 2) {
        p3->Unk_1475b00(true);
        self->field_c0 = 1;
        return true;
    }
    Unk_1475840(self->field_78, v0);
    self->field_c0 = 1;
    return true;
}

// 0x71014822f0
template <>
Unk_243fa38* Unk_New::Create<Unk_243fa38, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_14822f0_Arg1* p1_ = reinterpret_cast<Unk_14822f0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x730, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_243fa38;
    new (reinterpret_cast<Unk_243f918*>(r1->field_550)) Unk_243f918();
    r1->field_72a = false;
    r1->field_728 = 0;
    r1->field_720 = 0;
    r1->field_718 = 0;
    r1->field_710 = 0;
    r1->field_708 = 0;
    r1->field_700 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x730;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_243fa38*>(r1);
}
