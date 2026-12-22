// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_15b7a70;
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
struct Unk_108b030_Arg1 {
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
struct Unk_108f090_Self_58;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_108b030_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    Unk_239a418();
    static void operator delete(void*) {}
    Unk_108f090_Self_58* field_58;
    u64 field_60;
    u8 _68[0x8];
    u8 field_70[0x8];
    u8 field_78[0x8];
    u8 field_80[0x20];
    u8 field_a0[0x10];
    u8 field_b0[0x8];
    void* field_b8;
    u8 _c0[0x8];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
struct Unk_23a2990 {
    Unk_23a2990();
};
struct Unk_240df18_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_240df18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240df18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_240df18 : Unk_240df18_0, Unk_240df18_48, Unk_240df18_50 {
    void vf0();
    Unk_240df18() {}
};
struct Unk_108ce50_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_108ce50_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_108ce50_Self_0, field_80, 0x80);
struct Unk_108ce50_Self {
    Unk_108ce50_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_108ce50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_108ce50_Self, field_8, 0x8);
struct Unk_108e8e0_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_108e8e0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_108e8e0_Self_0, field_80, 0x80);
struct Unk_108e8e0_Self {
    Unk_108e8e0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_108e8e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_108e8e0_Self, field_8, 0x8);
struct Unk_240e528 : Unk_239a418 {
    ~Unk_240e528();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_108f090_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_108f090_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_108f090_Self_58, field_48, 0x48);
struct Unk_23a29b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a29b0() {}
};
struct Unk_10912f0_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10912f0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10912f0_Self_0, field_80, 0x80);
struct Unk_10912f0_Self {
    Unk_10912f0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10912f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10912f0_Self, field_8, 0x8);
struct Unk_10941e0_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10941e0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10941e0_Self_0, field_80, 0x80);
struct Unk_10941e0_Self {
    Unk_10941e0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10941e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10941e0_Self, field_8, 0x8);
struct Unk_1095a20_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1095a20_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1095a20_Self_0, field_80, 0x80);
struct Unk_1095a20_Self {
    Unk_1095a20_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1095a20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1095a20_Self, field_8, 0x8);
struct Unk_1098e50_Self_68 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1098e50_Self_68, field_54, 0x54);
struct Unk_1050c60_Owner {
    void Unk_6ce580();
    u64 _0[0x34];
    u64 field_1a0;
    u8 _1a8[0x18];
    u8 field_1c0[0x60];
    u64 field_220;
    u8 _228[0x18];
    u8 field_240[0xe0];
    u8 field_320[0x34];
    u8 field_354;
    u8 _355[0x3];
    u32 field_358;
};
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_358, 0x358);
struct Unk_1098e50_Self {
    u64 _0[0xd];
    Unk_1098e50_Self_68* field_68;
    Unk_1050c60_Owner* field_70;
};
PKMN_OFFSET_ASSERT(Unk_1098e50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1098e50_Self, field_70, 0x70);
struct Unk_1098e50_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1098e50_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1098e50_Arg1, field_4, 0x4);
struct Unk_10992d0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10992d0_Self_8, field_54, 0x54);
struct Unk_10992d0_Self {
    u64 _0[0x1];
    Unk_10992d0_Self_8* field_8;
    Unk_1050c60_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_10992d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10992d0_Self, field_10, 0x10);
struct Unk_10992d0_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_10992d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10992d0_Arg1, field_4, 0x4);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
void Unk_15b7a70_set(Unk_15b7a70*);
extern u32 Unk_2771620;
void Unk_6ce3c0_setField110(Unk_6ce3c0*, u32);
inline Unk_239a418::~Unk_239a418() {
    Unk_108f090_Self_58* p0 = static_cast<Unk_240e528*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_108f090_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_240e528*>(this)->field_58 = nullptr;
}

// 0x710108b030
Unk_239a418* Unk_108b030(void*, void* a1) {
    Unk_108b030_Arg1* p1_ = static_cast<Unk_108b030_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0x138, 8);
    if (r1 != nullptr) {
        memset(r1, 0, 0x138);
        new (r1) Unk_239a418();
        new (r1) Unk_240df18;
        r1->field_60 = 0;
        Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(r1->field_70));
        Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(r1->field_78));
        Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(r1->field_80));
        new (reinterpret_cast<Unk_23a2990*>(r1->field_a0)) Unk_23a2990();
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x138;
        r1->field_20 = 8;
        --r0->field_80;
        return r1;
    }
    p1_->vf23();
    memset(nullptr, 0, 0x138);
    new (nullptr) Unk_239a418();
    __builtin_trap();
}

// 0x710108ce50
void Unk_108ce50(void* a0) {
    Unk_108ce50_Self* self = static_cast<Unk_108ce50_Self*>(a0);
    Unk_108ce50_Self_0* p0 = self->field_0;
    u64 v0 = self->field_8 + 0xa0;
    reinterpret_cast<void (*)(void*, u64)>(p0->field_60)(p0->field_80, v0);
}

// 0x710108e8e0
void Unk_108e8e0(void* a0) {
    Unk_108e8e0_Self* self = static_cast<Unk_108e8e0_Self*>(a0);
    Unk_108e8e0_Self_0* p0 = self->field_0;
    u64 v0 = self->field_8 + 0xa8;
    reinterpret_cast<void (*)(void*, u64)>(p0->field_60)(p0->field_80, v0);
}

// 0x71010912f0
void Unk_10912f0(void* a0) {
    Unk_10912f0_Self* self = static_cast<Unk_10912f0_Self*>(a0);
    Unk_10912f0_Self_0* p0 = self->field_0;
    u64 v0 = self->field_8 + 0x70;
    reinterpret_cast<void (*)(void*, u64)>(p0->field_60)(p0->field_80, v0);
}

// 0x71010941e0
void Unk_10941e0(void* a0) {
    Unk_10941e0_Self* self = static_cast<Unk_10941e0_Self*>(a0);
    Unk_10941e0_Self_0* p0 = self->field_0;
    u64 v0 = self->field_8 + 0x70;
    reinterpret_cast<void (*)(void*, u64)>(p0->field_60)(p0->field_80, v0);
}

// 0x7101095a20
void Unk_1095a20(void* a0) {
    Unk_1095a20_Self* self = static_cast<Unk_1095a20_Self*>(a0);
    Unk_1095a20_Self_0* p0 = self->field_0;
    u64 v0 = self->field_8 + 0x70;
    reinterpret_cast<void (*)(void*, u64)>(p0->field_60)(p0->field_80, v0);
}

// 0x7101098e50
void Unk_1098e50(void* a0, void* a1) {
    Unk_1098e50_Self* self = static_cast<Unk_1098e50_Self*>(a0);
    Unk_1098e50_Arg1* p1_ = static_cast<Unk_1098e50_Arg1*>(a1);
    Unk_1098e50_Self_68* p0 = self->field_68;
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
    bool v1;
    u32 v2;
    if (p1_->field_0 != 0) {
        u32 v0 = p1_->field_4;
        v1 = true;
        v2 = v0;
    } else {
        v1 = false;
        v2 = 0;
    }
    if (p1->field_354 == 0) {
        if (v1) {
            p1->field_358 = v2;
            p1->field_354 = 1;
        }
    } else {
        if (v1) {
            p1->field_358 = v2;
        } else {
            p1->field_354 = 0;
        }
    }
    p1->Unk_6ce580();
    Unk_6ce3c0_setField110(reinterpret_cast<Unk_6ce3c0*>(p1), 4);
    u64 v3 = p1->field_220;
    if (v3 != 0) {
        void* p2 = p1->field_320;
        reinterpret_cast<void (*)(void*, void*)>(v3)(p1->field_240, p2);
    }
    u64 v4 = p1->field_1a0;
    if (v4 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v4)(p1->field_1c0);
}

// 0x71010992d0
void Unk_10992d0(void* a0, void* a1) {
    Unk_10992d0_Self* self = static_cast<Unk_10992d0_Self*>(a0);
    Unk_10992d0_Arg1* p1_ = static_cast<Unk_10992d0_Arg1*>(a1);
    Unk_10992d0_Self_8* p0 = self->field_8;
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
    bool v1;
    u32 v2;
    if (p1_->field_0 != 0) {
        u32 v0 = p1_->field_4;
        v1 = true;
        v2 = v0;
    } else {
        v1 = false;
        v2 = 0;
    }
    if (p1->field_354 == 0) {
        if (v1) {
            p1->field_358 = v2;
            p1->field_354 = 1;
        }
    } else {
        if (v1) {
            p1->field_358 = v2;
        } else {
            p1->field_354 = 0;
        }
    }
    p1->Unk_6ce580();
    Unk_6ce3c0_setField110(reinterpret_cast<Unk_6ce3c0*>(p1), 4);
    u64 v3 = p1->field_220;
    if (v3 != 0) {
        void* p2 = p1->field_320;
        reinterpret_cast<void (*)(void*, void*)>(v3)(p1->field_240, p2);
    }
    u64 v4 = p1->field_1a0;
    if (v4 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v4)(p1->field_1c0);
}
