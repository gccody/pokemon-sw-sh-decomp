// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_6ce3c0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239a418;
struct Unk_10cf2c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
struct Unk_10cf2c0_Arg2_0;
struct Unk_10cf2c0_Arg2 {
    Unk_10cf2c0_Arg2_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10cf2c0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10cf2c0_Arg2, field_8, 0x8);
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_10cf2c0_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x40];
    Unk_10cf2c0_Arg2_0* field_68;
    u64 field_70;
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
struct Unk_10cf2c0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10cf2c0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10cf2c0_Arg2_0, field_48, 0x48);
struct Unk_2414508_0 {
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
    u8 _8[0x40];
};
struct Unk_2414508_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2414508_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_2414508_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_2414508 : Unk_2414508_0, Unk_2414508_48, Unk_2414508_50, Unk_2414508_60 {
    void vf0();
    Unk_2414508() {}
};
struct Unk_10cf700_Self_68 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10cf700_Self_68, field_54, 0x54);
struct Unk_10cf700_Self {
    u64 _0[0xd];
    Unk_10cf700_Self_68* field_68;
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_10cf700_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10cf700_Self, field_70, 0x70);
struct Unk_10cf730_Self_68 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10cf730_Self_68, field_54, 0x54);
struct Unk_1050c60_Owner {
    void Unk_6ce580();
    u64 _0[0x34];
    u64 field_1a0;
    u8 _1a8[0x18];
    u8 field_1c0[0x60];
    u64 field_220;
    u8 _228[0x18];
    u8 field_240[0x60];
    u64 field_2a0;
    u8 _2a8[0x18];
    u8 field_2c0[0x60];
    u8 field_320[0x34];
    u8 field_354;
    u8 _355[0x3];
    u32 field_358;
};
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_358, 0x358);
struct Unk_10cf730_Self {
    u64 _0[0xd];
    Unk_10cf730_Self_68* field_68;
    Unk_1050c60_Owner* field_70;
};
PKMN_OFFSET_ASSERT(Unk_10cf730_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10cf730_Self, field_70, 0x70);
struct Unk_10cf730_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_10cf730_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10cf730_Arg1, field_4, 0x4);
struct Unk_10cf7f0_Self_68 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10cf7f0_Self_68, field_54, 0x54);
struct Unk_10cf7f0_Self {
    u64 _0[0xd];
    Unk_10cf7f0_Self_68* field_68;
    Unk_1050c60_Owner* field_70;
};
PKMN_OFFSET_ASSERT(Unk_10cf7f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10cf7f0_Self, field_70, 0x70);
struct Unk_10cfdc0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10cfdc0_Self_8, field_54, 0x54);
struct Unk_10cfdc0_Self {
    u64 _0[0x1];
    Unk_10cfdc0_Self_8* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_10cfdc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10cfdc0_Self, field_10, 0x10);
struct Unk_10cfdf0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10cfdf0_Self_8, field_54, 0x54);
struct Unk_10cfdf0_Self {
    u64 _0[0x1];
    Unk_10cfdf0_Self_8* field_8;
    Unk_1050c60_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_10cfdf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10cfdf0_Self, field_10, 0x10);
struct Unk_10cfdf0_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_10cfdf0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10cfdf0_Arg1, field_4, 0x4);
struct Unk_10cfeb0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10cfeb0_Self_8, field_54, 0x54);
struct Unk_10cfeb0_Self {
    u64 _0[0x1];
    Unk_10cfeb0_Self_8* field_8;
    Unk_1050c60_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_10cfeb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10cfeb0_Self, field_10, 0x10);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1050af0(void*, void*);
extern u32 Unk_2771620;
void* Unk_1056680(Unk_1050c60_Owner*);
void Unk_6ce3c0_setField110(Unk_6ce3c0*, u32);

// 0x71010cf2c0
Unk_239a418* Unk_10cf2c0(void*, void* a1, void* a2, void* a3) {
    Unk_10cf2c0_Arg1* p1_ = static_cast<Unk_10cf2c0_Arg1*>(a1);
    Unk_10cf2c0_Arg2* p2_ = static_cast<Unk_10cf2c0_Arg2*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0x110, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_10cf2c0_Arg2_0* p0 = p2_->field_0;
    u64 v1 = p2_->field_8;
    p2_->field_0 = nullptr;
    new (r1) Unk_239a418();
    new (r1) Unk_2414508;
    r1->field_68 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_10cf2c0_Arg2_0_48*>(&p0->field_48)->vf2();
        void* p1 = r1->field_80;
        r1->field_70 = v1;
        r1->field_78 = 0;
        Unk_1050af0(p1, a3);
        reinterpret_cast<Unk_10cf2c0_Arg2_0_48*>(&p0->field_48)->vf3();
    } else {
        void* p2 = r1->field_80;
        r1->field_70 = v1;
        r1->field_78 = 0;
        Unk_1050af0(p2, a3);
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x110;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71010cf700
void* Unk_10cf700(void* a0) {
    Unk_10cf700_Self* self = static_cast<Unk_10cf700_Self*>(a0);
    Unk_10cf700_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_70;
            if (p1 != nullptr) {
                return Unk_1056680(static_cast<Unk_1050c60_Owner*>(p1));
            }
            return p1;
        }
        return self;
    }
    return self;
}

// 0x71010cf730
void Unk_10cf730(void* a0, void* a1) {
    Unk_10cf730_Self* self = static_cast<Unk_10cf730_Self*>(a0);
    Unk_10cf730_Arg1* p1_ = static_cast<Unk_10cf730_Arg1*>(a1);
    Unk_10cf730_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_1050c60_Owner* p1 = self->field_70;
    if (p1 == nullptr) {
        return;
    }
    u8 v0 = p1_->field_0;
    bool v2;
    u32 v3;
    if (v0 != 0) {
        u32 v1 = p1_->field_4;
        v2 = true;
        v3 = v1;
    } else {
        v2 = false;
        v3 = v0;
    }
    if (p1->field_354 == 0) {
        if (v2) {
            p1->field_358 = v3;
            p1->field_354 = 1;
        }
    } else {
        if (v2) {
            p1->field_358 = v3;
        } else {
            p1->field_354 = 0;
        }
    }
    p1->Unk_6ce580();
    Unk_6ce3c0_setField110(reinterpret_cast<Unk_6ce3c0*>(p1), 4);
    u64 v4 = p1->field_220;
    if (v4 != 0) {
        void* p2 = p1->field_320;
        reinterpret_cast<void (*)(void*, void*)>(v4)(p1->field_240, p2);
    }
    u64 v5 = p1->field_1a0;
    if (v5 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v5)(p1->field_1c0);
}

// 0x71010cf7f0
void Unk_10cf7f0(void* a0) {
    Unk_10cf7f0_Self* self = static_cast<Unk_10cf7f0_Self*>(a0);
    Unk_10cf7f0_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_1050c60_Owner* p1 = self->field_70;
    if (p1 == nullptr) {
        return;
    }
    p1->Unk_6ce580();
    Unk_6ce3c0_setField110(reinterpret_cast<Unk_6ce3c0*>(p1), 6);
    u64 v0 = p1->field_2a0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(p1->field_2c0);
    }
    u64 v1 = p1->field_1a0;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v1)(p1->field_1c0);
}

// 0x71010cfdc0
void* Unk_10cfdc0(void* a0) {
    Unk_10cfdc0_Self* self = static_cast<Unk_10cfdc0_Self*>(a0);
    Unk_10cfdc0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_10;
            if (p1 != nullptr) {
                return Unk_1056680(static_cast<Unk_1050c60_Owner*>(p1));
            }
            return p1;
        }
        return self;
    }
    return self;
}

// 0x71010cfdf0
void Unk_10cfdf0(void* a0, void* a1) {
    Unk_10cfdf0_Self* self = static_cast<Unk_10cfdf0_Self*>(a0);
    Unk_10cfdf0_Arg1* p1_ = static_cast<Unk_10cfdf0_Arg1*>(a1);
    Unk_10cfdf0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_1050c60_Owner* p1 = self->field_10;
    if (p1 == nullptr) {
        return;
    }
    u8 v0 = p1_->field_0;
    bool v2;
    u32 v3;
    if (v0 != 0) {
        u32 v1 = p1_->field_4;
        v2 = true;
        v3 = v1;
    } else {
        v2 = false;
        v3 = v0;
    }
    if (p1->field_354 == 0) {
        if (v2) {
            p1->field_358 = v3;
            p1->field_354 = 1;
        }
    } else {
        if (v2) {
            p1->field_358 = v3;
        } else {
            p1->field_354 = 0;
        }
    }
    p1->Unk_6ce580();
    Unk_6ce3c0_setField110(reinterpret_cast<Unk_6ce3c0*>(p1), 4);
    u64 v4 = p1->field_220;
    if (v4 != 0) {
        void* p2 = p1->field_320;
        reinterpret_cast<void (*)(void*, void*)>(v4)(p1->field_240, p2);
    }
    u64 v5 = p1->field_1a0;
    if (v5 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v5)(p1->field_1c0);
}

// 0x71010cfeb0
void Unk_10cfeb0(void* a0) {
    Unk_10cfeb0_Self* self = static_cast<Unk_10cfeb0_Self*>(a0);
    Unk_10cfeb0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_1050c60_Owner* p1 = self->field_10;
    if (p1 == nullptr) {
        return;
    }
    p1->Unk_6ce580();
    Unk_6ce3c0_setField110(reinterpret_cast<Unk_6ce3c0*>(p1), 6);
    u64 v0 = p1->field_2a0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(p1->field_2c0);
    }
    u64 v1 = p1->field_1a0;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v1)(p1->field_1c0);
}
