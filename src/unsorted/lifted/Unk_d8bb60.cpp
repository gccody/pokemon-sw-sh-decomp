// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_767160;
struct Unk_767810;
struct Unk_767830;
struct Unk_7847d0;
struct Unk_cb1610;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_d8bb60_Self_60;
struct Unk_d8bb60_Self_68;
struct Unk_23ee5c8;
struct Unk_d8bb60_Self {
    u64 _0[0xb];
    s32 field_58;
    u8 _5c[0x4];
    Unk_d8bb60_Self_60* field_60;
    Unk_d8bb60_Self_68* field_68;
    u64 field_70;
    u8 _78[0xb8];
    Unk_23ee5c8* field_130;
};
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self, field_130, 0x130);
struct Unk_d8bb60_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23ee5c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23ee5c8, field_48, 0x48);
struct Unk_d8bb60_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23ee5c8* vf3();
};
struct Unk_d8bb60_Self_60 {
    u64 _0[0xd];
    Unk_d8bb60_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self_60, field_68, 0x68);
struct Unk_d8bb60_Arg1 {
    s32 field_0;
    u8 _4[0xc];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d8bb60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d8bb60_Arg1, field_10, 0x10);
struct Unk_27e06c0_Data_0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27e06c0_Data_0, field_8, 0x8);
struct Unk_d8bb60_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d8bb60_Self_68, field_48, 0x48);
struct Unk_d90b20_Arg1_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d90b20_Arg1_0_90_790_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d90b20_Local70;
struct Unk_2399140 {
    Unk_d90b20_Local70 Unk_5c68f0() const;
};
struct Unk_d90b20_Arg1_0_90;
struct Unk_d90b20_Arg1_0 {
    u64 _0[0x12];
    Unk_d90b20_Arg1_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_d90b20_Arg1_0, field_90, 0x90);
struct Unk_d90b20_Arg1_0_90_790;
struct Unk_d90b20_Arg1_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x740];
    Unk_d90b20_Arg1_0_90_790* field_790;
};
PKMN_OFFSET_ASSERT(Unk_d90b20_Arg1_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d90b20_Arg1_0_90, field_790, 0x790);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d90b20_Arg1_0_90_790 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d90b20_Arg1_0_90_790, field_48, 0x48);
struct Unk_d28d20_Result {
    u64 _0[0x48];
    u8 field_240[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d28d20_Result, field_240, 0x240);
struct Unk_d90b20_Local70 {
    u64 _0[0x4];
    u8 field_20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_d90b20_Local70, field_20, 0x20);
struct Unk_d919a0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d919a0_Arg1_0 {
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
    virtual void* vf10(u32);
    virtual void* vf11(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d919a0_Arg1_0, field_48, 0x48);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dea98 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
extern Unk_d8bb60_Self_60* Unk_24ba5a8;
extern Unk_27e06c0_Data_0* Unk_27e06c0;
Unk_d28d20_Result* Unk_d28d20(void*);
bool Unk_cb2e60();
bool Unk_cb1840(void*, void*);
void Unk_cb1610_set(Unk_cb1610*, bool);
extern Unk_27d6158_Data_0* Unk_27d6158;
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_767950(void*, u32);
u32 Unk_767160_call(const Unk_767160*);
u32 Unk_767810_call(const Unk_767810*);
void Unk_767830_call(const Unk_767830*, u32);

// 0x7100d8bb60
Unk_23ee5c8* Unk_d8bb60(void* a0, void* a1) {
    Unk_d8bb60_Self* self = static_cast<Unk_d8bb60_Self*>(a0);
    Unk_d8bb60_Arg1* p1_ = static_cast<Unk_d8bb60_Arg1*>(a1);
    s32 v0 = p1_->field_0;
    self->field_58 = v0 < 2 ? v0 : 2;
    Unk_d8bb60_Self_60* p0 = Unk_24ba5a8;
    self->field_60 = p0;
    Unk_d8bb60_Self_68* p1 = p0->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d8bb60_Self_68_48*>(&p1->field_48)->vf2();
    }
    Unk_d8bb60_Self_68* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d8bb60_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    self->field_68 = p1;
    self->field_70 = p1_->field_10;
    Unk_New l0;
    Unk_23ee5c8* r0 =
        (&l0)->Create<Unk_23ee5c8>(static_cast<Unk_239a418_Allocator*>(Unk_27e06c0->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_d8bb60_Self_130_48*>(&r0->field_48)->vf2();
    }
    Unk_23ee5c8* p3 = self->field_130;
    Unk_23ee5c8* p4;
    if (p3 != nullptr) {
        Unk_23ee5c8* r1 = reinterpret_cast<Unk_d8bb60_Self_130_48*>(&p3->field_48)->vf3();
        self->field_130 = nullptr;
        p4 = r1;
    } else {
        p4 = p3;
    }
    self->field_130 = r0;
    return p4;
}

// 0x7100d90b20
bool Unk_d90b20(void*, void* a1) {
    Unk_d90b20_Arg1_0** p1_ = static_cast<Unk_d90b20_Arg1_0**>(a1);
    Unk_d90b20_Arg1_0_90* p0 = (*p1_)->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d90b20_Arg1_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_d90b20_Arg1_0_90_790* p1 = p0->field_790;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d90b20_Arg1_0_90_790_48*>(&p1->field_48)->vf2();
    }
    Unk_27d6158_Data_0* p2 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p3 = p2->field_b0;
    Unk_27d6158_Data_0_b0_0** p4 = p2->field_b8;
    Unk_d28d20_Result* p6;
    if (p3 != p4) {
        Unk_27d6158_Data_0_b0_0** p5 = p3;
        for (;;) {
            Unk_d28d20_Result* r0 = Unk_d28d20((*p5)->field_50);
            if (r0 != nullptr) {
                if (!(*p5)->vf17()) {
                    p6 = r0;
                    break;
                }
            }
            if (p4 == p5 + 1) {
                p6 = nullptr;
                break;
            }
            p5 = p5 + 1;
        }
    } else {
        p6 = nullptr;
    }
    if (Unk_cb2e60()) {
        Unk_d90b20_Local70 l0 = reinterpret_cast<Unk_2399140*>(p6->field_240)->Unk_5c68f0();
        if (Unk_cb1840(p1, l0.field_20)) {
            Unk_cb1610_set(reinterpret_cast<Unk_cb1610*>(p1), false);
        }
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d90b20_Arg1_0_90_790_48*>(&p1->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_d90b20_Arg1_0_90_48*>(&p0->field_48)->vf3();
    return false;
}

// 0x7100d919a0
void Unk_d919a0(u64, void* a1) {
    Unk_d919a0_Arg1_0** p1_ = static_cast<Unk_d919a0_Arg1_0**>(a1);
    u32 r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p1_));
    Unk_d919a0_Arg1_0* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d919a0_Arg1_0_48*>(&p0->field_48)->vf2();
    }
    u32 r1 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p0));
    u32 v1;
    if (r1 != 0) {
        u32 v0 = 0;
        for (;;) {
            void* r2 = p0->vf11(v0);
            bool r3 = Unk_767950(r2, 2);
            u32 r4 = Unk_767160_call(static_cast<const Unk_767160*>(r2));
            if (!r3 && (r4 == 0x28 || r4 == 0x31 || r4 == 0xf3)) {
                v1 = 2;
                break;
            }
            u32 v2 = v0 + 1;
            if (v2 >= r1) {
                v1 = 1;
                break;
            }
            v0 = v2;
        }
    } else {
        v1 = 1;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d919a0_Arg1_0_48*>(&p0->field_48)->vf3();
    }
    if (r0 == 0) {
        return;
    }
    u32 v3 = 0;
    do {
        void* r5 = (*p1_)->vf10(v3);
        if (Unk_767950(r5, 0)) {
            u32 v4 = Unk_767810_call(static_cast<const Unk_767810*>(r5)) - v1;
            Unk_767830_call(static_cast<const Unk_767830*>(r5),
                            v4 & ~(static_cast<s32>(v4) >> 0x1f));
        }
        u32 v5 = v3 + 1;
        v3 = v5;
    } while (r0 != v3);
}

// 0x7100d920c0
Unk_239a418_Type* Unk_d920c0() {
    return Unk_23dea98::Unk_GetType();
}
