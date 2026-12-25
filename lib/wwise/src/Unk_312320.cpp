// Scope: common
#include <types.h>
struct Unk_30c7d0;
struct Unk_3187b0_T;
struct Unk_319150_T;
struct Unk_312320_Self_98_8 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
};
struct Unk_319150_T {
    struct Item {
        u8 _0[0x18];
        void* field_18;
    }* field_0;
    void* field_8;
};
struct Unk_3187b0_T {
    u8 _0[0x108];
    Unk_319150_T field_108;
    u8 _118[0x18];
};
struct Unk_312320_Self_60 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x1c];
    u32 field_2c;
    u8 _30[0x1c];
    f32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_312320_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_312320_Self_60, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_312320_Self_60, field_4c, 0x4c);
struct Unk_312320_Self_98;
struct Unk_312320_Self {
    u64 _0[0x2];
    Unk_312320_Self* field_10;
    u8 _18[0x48];
    Unk_312320_Self_60* field_60;
    u8 _68[0x30];
    Unk_312320_Self_98* field_98;
    u64* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_312320_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_312320_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_312320_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_312320_Self, field_a0, 0xa0);
struct Unk_312320_Self_98 {
    Unk_312320_Self_98* field_0;
    Unk_312320_Self_98_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_312320_Self_98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_312320_Self_98, field_8, 0x8);
struct Unk_312320_S0 {
    u64 _0[0x5];
};
u32 Unk_30c7d0_get(const Unk_30c7d0*);
void Unk_3187b0(Unk_3187b0_T*, void*, bool);
u64 Unk_30b050(void*);
u64 Unk_319150(Unk_319150_T*, u64);
u64 Unk_3190a0(Unk_3187b0_T*, u32);
void Unk_30b300(Unk_319150_T::Item*, u32, void*, f32);
void Unk_38f5d0(void*, u32, u32, void*);
void Unk_318820_update(void*);
extern void* Unk_24bbc08;

inline u32 Unk_At(Unk_3187b0_T* state, u64 time) {
    return Unk_319150(&state->field_108, time - Unk_3190a0(state, 0));
}

inline bool Unk_Any(Unk_312320_Self* p) {
    return *p->field_a0 != 0 || (p->field_10 != nullptr && Unk_Any(p->field_10));
}

// 0x7100312320
void Unk_312320(void* a0, void* a1) {
    Unk_312320_Self* self = static_cast<Unk_312320_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    self->field_a0 = *p1_;
    if (Unk_30c7d0_get(reinterpret_cast<const Unk_30c7d0*>(self->field_60)) & 0x4000) {
        Unk_3187b0_T state;
        Unk_3187b0(&state, self, false);
        Unk_319150_T::Item* item = state.field_108.field_0;
        if (item != nullptr) {
            u32 position = 0;
            u64 time = self->field_60->field_8 - Unk_30b050(self);
            if (state.field_108.field_0->field_18 != nullptr)
                position = Unk_At(&state, time);
            Unk_312320_S0 info;
            Unk_30b300(item, position, &info, self->field_60->field_4c);
            Unk_38f5d0(Unk_24bbc08, self->field_60->field_2c, 0x4000, &info);
        }
        Unk_318820_update(&state);
    }
    if (Unk_Any(self))
        return;
    for (Unk_312320_Self_98* p = self->field_98; p != nullptr; p = p->field_0) {
        if (p->field_8 != nullptr)
            p->field_8->vf25();
    }
}
