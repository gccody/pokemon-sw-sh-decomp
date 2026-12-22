// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_6ce3c0;
namespace nn {
namespace nex {
struct qBuffer;
}
}  // namespace nn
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
struct Unk_1084990_Arg1 {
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
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_1084990_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u8 field_60[0x914];
    u16 field_974;
    u8 _976[0x2];
    u64 field_978;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_974, 0x974);
PKMN_OFFSET_ASSERT(Unk_239a418, field_978, 0x978);
struct Unk_240d3c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_240d3c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240d3c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_240d3c8 : Unk_240d3c8_0, Unk_240d3c8_48, Unk_240d3c8_50 {
    void vf0();
    Unk_240d3c8() {}
};
struct Unk_10975d0_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10975d0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10975d0_Self_0, field_80, 0x80);
struct Unk_10975d0_Self {
    Unk_10975d0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10975d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10975d0_Self, field_8, 0x8);
struct Unk_1098e20_Self_68 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1098e20_Self_68, field_54, 0x54);
struct Unk_1098e20_Self {
    u64 _0[0xd];
    Unk_1098e20_Self_68* field_68;
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_1098e20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1098e20_Self, field_70, 0x70);
struct Unk_1098f10_Self_68 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1098f10_Self_68, field_54, 0x54);
struct Unk_1050c60_Owner {
    void Unk_6ce580();
    u64 _0[0x34];
    u64 field_1a0;
    u8 _1a8[0x18];
    u8 field_1c0[0xe0];
    u64 field_2a0;
    u8 _2a8[0x18];
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_2c0, 0x2c0);
struct Unk_1098f10_Self {
    u64 _0[0xd];
    Unk_1098f10_Self_68* field_68;
    Unk_1050c60_Owner* field_70;
};
PKMN_OFFSET_ASSERT(Unk_1098f10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1098f10_Self, field_70, 0x70);
struct Unk_10992a0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10992a0_Self_8, field_54, 0x54);
struct Unk_10992a0_Self {
    u64 _0[0x1];
    Unk_10992a0_Self_8* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_10992a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10992a0_Self, field_10, 0x10);
struct Unk_1099390_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1099390_Self_8, field_54, 0x54);
struct Unk_1099390_Self {
    u64 _0[0x1];
    Unk_1099390_Self_8* field_8;
    Unk_1050c60_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1099390_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1099390_Self, field_10, 0x10);
struct Unk_1099860_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1099860_Self, field_28, 0x28);
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_240f5f8 {
    virtual void vf0();
    virtual void vf1();
    Unk_240f5f8() {}
};
struct Unk_10998a0_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10998a0_Self, field_28, 0x28);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;
void* Unk_1056680(Unk_1050c60_Owner*);
void Unk_6ce3c0_setField110(Unk_6ce3c0*, u32);
void Unk_15b6e10(void*);

// 0x7101084990
Unk_239a418* Unk_1084990(void*, void* a1) {
    Unk_1084990_Arg1* p1_ = static_cast<Unk_1084990_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0x980, 8);
    if (r1 != nullptr) {
        memset(r1, 0, 0x980);
        new (r1) Unk_239a418();
        new (r1) Unk_240d3c8;
        memset(r1->field_60, 0, 0x914);
        r1->field_974 = -1;
        r1->field_978 = 0;
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x980;
        r1->field_20 = 8;
        --r0->field_80;
        return r1;
    }
    p1_->vf23();
    memset(nullptr, 0, 0x980);
    new (nullptr) Unk_239a418();
    __builtin_trap();
}

// 0x71010975d0
void Unk_10975d0(void* a0) {
    Unk_10975d0_Self* self = static_cast<Unk_10975d0_Self*>(a0);
    Unk_10975d0_Self_0* p0 = self->field_0;
    u64 v0 = self->field_8 + 0x80;
    reinterpret_cast<void (*)(void*, u64)>(p0->field_60)(p0->field_80, v0);
}

// 0x7101098e20
void* Unk_1098e20(void* a0) {
    Unk_1098e20_Self* self = static_cast<Unk_1098e20_Self*>(a0);
    Unk_1098e20_Self_68* p0 = self->field_68;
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

// 0x7101098f10
void Unk_1098f10(void* a0) {
    Unk_1098f10_Self* self = static_cast<Unk_1098f10_Self*>(a0);
    Unk_1098f10_Self_68* p0 = self->field_68;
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

// 0x71010992a0
void* Unk_10992a0(void* a0) {
    Unk_10992a0_Self* self = static_cast<Unk_10992a0_Self*>(a0);
    Unk_10992a0_Self_8* p0 = self->field_8;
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

// 0x7101099390
void Unk_1099390(void* a0) {
    Unk_1099390_Self* self = static_cast<Unk_1099390_Self*>(a0);
    Unk_1099390_Self_8* p0 = self->field_8;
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

// 0x7101099860
void Unk_1099860(void* a0) {
    Unk_1099860_Self* self = static_cast<Unk_1099860_Self*>(a0);
    new (self) Unk_240f5f8;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_28)->~qBuffer();
    Unk_15b6e10(self);
}

// 0x71010998a0
void Unk_10998a0(void* a0) {
    Unk_10998a0_Self* self = static_cast<Unk_10998a0_Self*>(a0);
    new (self) Unk_240f5f8;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_28)->~qBuffer();
    Unk_15b6e10(self);
}
