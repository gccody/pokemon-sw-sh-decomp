// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_66b040_Self_58;
struct Unk_66b040_Self_270;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_239a418_50 {
    virtual void vf6();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_66b040_Self_58* field_58;
    u64 field_60;
    u8 _68[0x200];
    u64 field_268;
    Unk_66b040_Self_270* field_270;
    u32 field_278;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_239a418, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239a418, field_278, 0x278);
struct Unk_239fd60 : Unk_239a418 {
    ~Unk_239fd60();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    static void operator delete(void*) {}
};
struct Unk_66b040_Self_270 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_66b040_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_66b040_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_66b040_Self_58, field_48, 0x48);
struct Unk_66b600_Self_270 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
    virtual void vf3(void*, u64, u64);
};
struct Unk_66b600_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x8];
    void* field_70;
    u8 _78[0x1e0];
    u64 field_258;
    u64 field_260;
    u64 field_268;
    Unk_66b600_Self_270* field_270;
    u32 field_278;
    u32 field_27c;
};
PKMN_OFFSET_ASSERT(Unk_66b600_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_66b600_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_66b600_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_66b600_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_66b600_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_66b600_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_66b600_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_66b600_Self, field_27c, 0x27c);
struct Unk_66b600_Arg1_0_60;
struct Unk_66b600_Arg1_0 {
    u64 _0[0xc];
    Unk_66b600_Arg1_0_60* field_60;
    u8 _68[0x1f0];
    u64 field_258;
    u64 field_260;
};
PKMN_OFFSET_ASSERT(Unk_66b600_Arg1_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_66b600_Arg1_0, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_66b600_Arg1_0, field_260, 0x260);
struct Unk_66b600_Arg1_0_60 {
    u32 _0[0x3];
    s32 field_c;
    s32 field_10;
    s32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_66b600_Arg1_0_60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_66b600_Arg1_0_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_66b600_Arg1_0_60, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_66b600_Arg1_0_60, field_18, 0x18);
struct Unk_674690_Self_0 {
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
    virtual u32 vf12(u64, void*, s32);
};
struct Unk_674690_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_674690_Arg1, field_8, 0x8);
extern "C" void amx_Cleanup(void*);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
inline Unk_239a418::~Unk_239a418() {
    Unk_66b040_Self_58* p0 = static_cast<Unk_239fd60*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_66b040_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_239fd60*>(this)->field_58 = nullptr;
}

// 0x710066b040
Unk_239fd60::~Unk_239fd60() {
    void* p1 = &field_60;
    if (field_60 != 0) {
        amx_Cleanup(p1);
        u64 v0 = field_60;
        if (v0 != 0) {
            u64 v1 = field_268;
            field_270->vf3(v0, v1, 8);
        }
        field_60 = 0;
        field_278 = 0;
    }
    field_270 = nullptr;
}

// 0x710066b600
void Unk_66b600(void* a0, void* a1) {
    Unk_66b600_Self* self = static_cast<Unk_66b600_Self*>(a0);
    Unk_66b600_Arg1_0** p1_ = static_cast<Unk_66b600_Arg1_0**>(a1);
    void* p0 = &self->field_60;
    if (self->field_60 != nullptr) {
        amx_Cleanup(p0);
        void* p1 = self->field_60;
        if (p1 != nullptr) {
            u64 v0 = self->field_268;
            self->field_270->vf3(p1, v0, 8);
        }
        self->field_60 = nullptr;
        self->field_278 = 0;
    }
    memset(p0, 0, 0x1f8);
    self->field_27c = 0;
    Unk_66b600_Arg1_0* p2 = *p1_;
    void* p3 = &p2->field_60;
    Unk_66b600_Arg1_0_60* p4 = p2->field_60;
    u32 v1 = p4->field_18 - p4->field_10 + p4->field_c;
    self->field_268 = static_cast<u64>(v1);
    void* r0 = self->field_270->vf2(static_cast<u64>(v1), 8);
    if (r0 == nullptr) {
        return;
    }
    memset(r0, 0, static_cast<u64>(v1));
    memcpy(r0, reinterpret_cast<const void*>(p4), p4->field_c);
    memcpy(p0, static_cast<const void*>(p3), 0x1f8);
    self->field_60 = r0;
    void* p5 = static_cast<u8*>(r0) + p4->field_c;
    self->field_70 = p5;
    memcpy(p5,
           reinterpret_cast<const void*>(
               static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(p4->field_10))) +
               reinterpret_cast<u64>(p4)),
           static_cast<u64>(p4->field_14) - p4->field_10);
    self->field_258 = (*p1_)->field_258;
    self->field_260 = (*p1_)->field_260;
    *reinterpret_cast<Unk_66b600_Self**>(reinterpret_cast<u8*>(self) + 0xe4) = self;
}

// 0x7100674690
bool Unk_674690(void* a0, void* a1, void* a2) {
    Unk_674690_Self_0** self = static_cast<Unk_674690_Self_0**>(a0);
    Unk_674690_Arg1* p1_ = static_cast<Unk_674690_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    u64 v0 = p1_->field_8;
    u32 l0;
    u32 r0 = (*self)->vf12(v0, &l0, -1);
    if (r0 != 1) {
        return false;
    }
    *p2_ = l0;
    return r0;
}
