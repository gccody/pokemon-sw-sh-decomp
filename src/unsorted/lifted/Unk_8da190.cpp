// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_8da190_Self_a60;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0xa60];
    Unk_8da190_Self_a60* field_a60;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_a60, 0xa60);
struct Unk_8da190_Self_a60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8da190_S1;
struct Unk_8da190_S0 {
    u8 _0[0xa30];
    void* field_a30;
    Unk_8da190_S1* field_a38;
    u64 field_a40;
    u64 field_a48;
};
PKMN_OFFSET_ASSERT(Unk_8da190_S0, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_8da190_S0, field_a38, 0xa38);
PKMN_OFFSET_ASSERT(Unk_8da190_S0, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_8da190_S0, field_a48, 0xa48);
struct Unk_8da190_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8da190_Self_a60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8da190_Self_a60, field_48, 0x48);
struct Unk_23bbe68_0 {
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
    u8 _8[0x40];
};
struct Unk_23bbe68_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23bbe68_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23bbe68 : Unk_23bbe68_0, Unk_23bbe68_48, Unk_23bbe68_50 {
    void vf0();
    Unk_23bbe68() {}
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23bc600 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bc600, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23bc600, field_60, 0x60);
struct Unk_8e0310_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e0310_Self {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x118];
    Unk_23bc600* field_180;
};
PKMN_OFFSET_ASSERT(Unk_8e0310_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8e0310_Self, field_180, 0x180);
void Unk_7a3f10(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_65c7c0(void*, u32);

// 0x71008da190
void Unk_8da190(void* a0) {
    new (a0) Unk_23bbe68;
    Unk_8da190_Self_a60* p0 = static_cast<Unk_23f4660*>(a0)->field_a60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8da190_Self_a60_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_a60 = nullptr;
    }
    u64 v0 = 0;
    do {
        Unk_8da190_S0* p1 = reinterpret_cast<Unk_8da190_S0*>(static_cast<u8*>(a0) + v0);
        void* p2 = p1->field_a30;
        p1->field_a30 = nullptr;
        if (p2 != nullptr) {
            Unk_7a3f10(p2);
            p1->field_a38->vf3(p2, p1->field_a40, p1->field_a48);
        }
        v0 = v0 - 0x20;
    } while (v0 != static_cast<u64>(-1152));
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x71008e0310
void Unk_8e0310(void* a0, void* a1) {
    Unk_8e0310_Self* self = static_cast<Unk_8e0310_Self*>(a0);
    Unk_23bc600* p0 = self->field_180;
    Unk_23bc600* p2;
    if (p0 == nullptr) {
        Unk_New l0;
        Unk_23bc600* r0 =
            (&l0)->Create<Unk_23bc600>(static_cast<Unk_239a418_Allocator*>(self->field_60));
        if (r0 != nullptr) {
            reinterpret_cast<Unk_8e0310_Self_180_48*>(&r0->field_48)->vf2();
        }
        Unk_23bc600* p1 = self->field_180;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_8e0310_Self_180_48*>(&p1->field_48)->vf3();
            self->field_180 = nullptr;
        }
        self->field_180 = r0;
        p2 = r0;
    } else {
        p2 = p0;
    }
    memcpy(p2->field_60, static_cast<const void*>(a1), 0x2300);
    Unk_23bc600* p3 = self->field_180;
    if (p3 == nullptr) {
        return;
    }
    Unk_65c7c0(p3->field_60, 0x22fc);
}
