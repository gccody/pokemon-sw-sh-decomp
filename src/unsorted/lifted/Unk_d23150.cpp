// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_ccb8c0_Arg;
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
struct Unk_d23150_Self_0_60;
struct Unk_d23150_Self_0 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_d23150_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d23150_Self_0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d23150_Self_0, field_60, 0x60);
struct Unk_d23150_Result;
struct Unk_d23150_Self_0_60 {
    virtual Unk_d23150_Result* vf0();
};
struct Unk_d23150_Self_0_60_m50 {
    u64 _0[0x39];
    u64 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_d23150_Self_0_60_m50, field_1c8, 0x1c8);
struct Unk_d23150_Result {
    Unk_d23150_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d23150_Result, field_0, 0x0);
struct Unk_23dcdd0 {
    static Unk_d23150_Result* Unk_GetType();
};
struct Unk_d239a0_Local80 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d239a0_Local80, field_78, 0x78);
struct Unk_d239a0_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d239a0_Self, field_8, 0x8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23e8ee0;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e8ee0* vf2(u64, u64);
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
struct Unk_d2a620_Arg;
struct Unk_d2b820_Table;
struct Unk_23e8ee0 {
    Unk_23e8ee0(void*);
    Unk_d2b820_Table* Unk_d2a620(const Unk_d2a620_Arg& arg);
    u64 _0[0x1];
    Unk_24ba560_Data_0_68* field_8;
    Unk_23e8ee0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_48, 0x48);
struct Unk_d2a4f0_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ccb8c0_Owner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
    template <class T0>
    T0* Create(Unk_ccb8c0_Arg*);
};
struct Unk_d3bdd0_Object {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d3bdd0_Object, field_1a0, 0x1a0);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_23e9280;
struct Unk_d2d770_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e9280* vf2(u64, u64);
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
struct Unk_23e9280 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23e9280(void*, void*);
    Unk_d2d770_Arg1* field_8;
    Unk_23e9280* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x20];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23e9280, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e9280, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e9280, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e9280, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e9280, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e9280, field_70, 0x70);
struct Unk_d2d770_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d2d770_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d2d770_Self, field_8, 0x8);
struct Unk_23e8d60;
struct Unk_d2d8d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e8d60* vf2(u64, u64);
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
struct Unk_23e8d60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23e8d60(void*);
    Unk_d2d8d0_Arg1* field_8;
    Unk_23e8d60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x20];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23e8d60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e8d60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e8d60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e8d60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e8d60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e8d60, field_70, 0x70);
struct Unk_d2d8d0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d2d8d0_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d2d8d0_Self, field_8, 0x8);
struct Unk_d2ece0_Self {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_d36600_Return;
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
    Unk_d36600_Return vf34(Unk_239a418_Allocator*);
    u64 _0[0xcb];
    u64 field_658;
    u64 field_660;
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u64 field_680;
    u64 field_688;
    u64 field_690;
    u64 field_698;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_698, 0x698);
struct Unk_23e3bf8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
struct Unk_d36600_Return_0 {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_d36600_Return_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d36600_Return_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d36600_Return_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d36600_Return_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d36600_Return_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d36600_Return_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d36600_Return_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d36600_Return_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d36600_Return_0, field_e0, 0xe0);
struct Unk_d36600_Return {
    Unk_d36600_Return() {}
    Unk_d36600_Return(const Unk_d36600_Return&);
    Unk_d36600_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d36600_Return, field_0, 0x0);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
extern Unk_ccb8c0_Owner* Unk_27d6158;
void Unk_13ca950(void*, void*, void*);

// 0x7100d23150
bool Unk_d23150(void* a0) {
    Unk_d23150_Self_0** self = static_cast<Unk_d23150_Self_0**>(a0);
    Unk_d23150_Self_0* p0 = *self;
    if (p0 == nullptr) {
        return false;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return false;
    }
    Unk_d23150_Self_0_60* p1 = (*self)->field_60;
    Unk_d23150_Result* r0 = p1->vf0();
    Unk_d23150_Result* r1 = Unk_23dcdd0::Unk_GetType();
    Unk_d23150_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_d23150_Result* p3 = p2->field_0;
        p2 = p3;
    }
    reinterpret_cast<void (*)(void*)>(
        (*reinterpret_cast<Unk_d23150_Self_0_60_m50**>(reinterpret_cast<u8*>(p1) - 0x50))
            ->field_1c8)(reinterpret_cast<u8*>(p1) - 0x50);
    return true;
}

// 0x7100d239a0
u64 Unk_d239a0(void* a0) {
    Unk_d239a0_Self* self = static_cast<Unk_d239a0_Self*>(a0);
    void* p0 = self->field_8;
    u32 v0 = 0;
    u32 v1 = 0;
    Unk_d239a0_Local80 l0;
    for (;;) {
        u8 v2 = static_cast<u8*>(p0)[v1];
        if (v2 == 0x2f) {
            l0.field_70 = 0;
            l0.field_78 = 0;
            l0.field_60 = 0;
            l0.field_68 = 0;
            u32 v3 = v1 + 1;
            l0.field_50 = 0;
            l0.field_58 = 0;
            l0.field_40 = 0;
            l0.field_48 = 0;
            l0.field_30 = 0;
            l0.field_38 = 0;
            l0.field_20 = 0;
            l0.field_28 = 0;
            l0.field_10 = 0;
            l0.field_18 = 0;
            *reinterpret_cast<u64*>(&l0) = 0;
            l0.field_8 = 0;
            v0 = 0;
            v1 = v3;
        } else {
            if (v2 == 0) {
                break;
            }
            if (v0 <= 0x7f) {
                reinterpret_cast<u8*>(&l0)[v0] = v2;
                v0 = v0 + 1;
                v1 = v1 + 1;
            } else {
                v0 = v0 + 1;
                v1 = v1 + 1;
            }
        }
    }
    if (v0 <= 0x7f) {
        reinterpret_cast<u8*>(&l0)[v0] = 0;
    }
    u8 v4 = l0.field_0;
    u64 v9;
    if (v4 != 0) {
        u8* p1 = l0.field_1;
        u64 v5 = 0xcbf29ce484222645;
        u32 v6 = v4;
        do {
            u64 v7 = (v5 ^ static_cast<u8>(static_cast<u64>(v6))) * 0x100000001b3;
            u8 v8 = *p1;
            p1 = p1 + 1;
            v5 = v7;
            v6 = v8;
        } while (v6 != 0);
        v9 = v5;
    } else {
        v9 = 0xcbf29ce484222645;
    }
    return v9;
}

// 0x7100d2a4f0
u64 Unk_d2a4f0(void* a0) {
    Unk_24ba560_Data_0* p0 = Unk_24ba560;
    Unk_24ba560_Data_0_68* p1 = p0->field_68;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    Unk_23e8ee0* r1 = p1->vf2(0x98, 8);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_23e8ee0(p1);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x98;
    r1->field_20 = 8;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d2a4f0_Result1_48*>(&r1->field_48)->vf2();
    }
    void* r2 = r1->Unk_d2a620(*static_cast<const Unk_d2a620_Arg*>(a0));
    Unk_ccb8c0_Owner* p2 = Unk_27d6158;
    Unk_d3bdd0_Object* r3 = p2->Create<Unk_d3bdd0_Object>(static_cast<Unk_ccb8c0_Arg*>(r2));
    p2->vf7(1);
    u64 v4 = r3->field_1a0;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d2a4f0_Result1_48*>(&r1->field_48)->vf3();
        return v4;
    }
    return v4;
}

// 0x7100d2d770
Unk_23e9280* Unk_d2d770(void* a0, void* a1, u64 a2, void* a3, void* a4) {
    Unk_d2d770_Self* self = static_cast<Unk_d2d770_Self*>(a0);
    Unk_d2d770_Arg1* p1_ = static_cast<Unk_d2d770_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23e9280* r1 = p1_->vf2(0x98, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23e9280(a3, a4);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x98;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d2d770_Local48_0_48*>(&r1->field_48)->vf2();
    }
    r1->field_70 = a2;
    r1->vf7();
    void* p0 = self->field_8;
    Unk_23e9280* l0;
    l0 = r1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d2d770_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_13ca950(&self->field_8, p0, &l0);
    Unk_23e9280* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d2d770_Local48_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    reinterpret_cast<Unk_d2d770_Local48_0_48*>(&r1->field_48)->vf3();
    return r1;
}

// 0x7100d2d8d0
Unk_23e8d60* Unk_d2d8d0(void* a0, void* a1, u64 a2, void* a3) {
    Unk_d2d8d0_Self* self = static_cast<Unk_d2d8d0_Self*>(a0);
    Unk_d2d8d0_Arg1* p1_ = static_cast<Unk_d2d8d0_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23e8d60* r1 = p1_->vf2(0xe0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23e8d60(a3);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xe0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d2d8d0_Local48_0_48*>(&r1->field_48)->vf2();
    }
    r1->field_70 = a2;
    r1->vf7();
    void* p0 = self->field_8;
    Unk_23e8d60* l0;
    l0 = r1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d2d8d0_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_13ca950(&self->field_8, p0, &l0);
    Unk_23e8d60* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d2d8d0_Local48_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    reinterpret_cast<Unk_d2d8d0_Local48_0_48*>(&r1->field_48)->vf3();
    return r1;
}

// 0x7100d2ece0
Unk_239a418_Type* Unk_d2ece0(void* a0) {
    Unk_d2ece0_Self* self = static_cast<Unk_d2ece0_Self*>(a0);
    Unk_239a418_Type* r0 = self->vf0();
    Unk_239a418_Type* p0 = Unk_23e3bf8::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == nullptr) {
            return p1;
        }
        if (p1 == p0) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(self) - 0x50);
}

// 0x7100d36600
Unk_d36600_Return Unk_d36600(void* a0, void* a1) {
    Unk_d36600_Return result;
    new (&result) Unk_d36600_Return(
        static_cast<Unk_23dc940*>(a0)->vf34(static_cast<Unk_239a418_Allocator*>(a1)));
    Unk_d36600_Return_0* p0 = result.field_0;
    p0->field_a0 = static_cast<Unk_23dc940*>(a0)->field_658;
    p0->field_a8 = static_cast<Unk_23dc940*>(a0)->field_660;
    p0->field_b0 = static_cast<Unk_23dc940*>(a0)->field_668;
    p0->field_b8 = static_cast<Unk_23dc940*>(a0)->field_670;
    p0->field_c0 = static_cast<Unk_23dc940*>(a0)->field_678;
    p0->field_c8 = static_cast<Unk_23dc940*>(a0)->field_680;
    p0->field_d0 = static_cast<Unk_23dc940*>(a0)->field_688;
    p0->field_d8 = static_cast<Unk_23dc940*>(a0)->field_690;
    p0->field_e0 = static_cast<Unk_23dc940*>(a0)->field_698;
    return result;
}
