// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_59b250_Model;

struct Unk_5b9220_Motion;

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};

struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}

template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}

struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};

struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};

PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);

struct Unk_d309f0_Self_70;

struct Unk_d309f0_Self {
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
    u8 _8[0x58];
    u32 field_60;
    u32 field_64;
    u8 _68[0x1];
    u8 field_69;
    bool field_6a;
    u8 _6b[0x5];
    Unk_d309f0_Self_70* field_70;
    u8 _78[0x18];
    f32 field_90;
    u8 _94[0x6];
    u8 field_9a;
    u8 _9b[0x5];
    u64 field_a0;
    u8 _a8[0x18];
    void* field_c0;
    u8 _c8[0x8];
    u8 field_d0[0x10];
    u8 field_e0[0x10];
    float32x4_t field_f0;
    s32 field_100;
    s32 field_104;
};

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_60, 0x60);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_64, 0x64);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_69, 0x69);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_6a, 0x6a);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_70, 0x70);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_90, 0x90);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_9a, 0x9a);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_a0, 0xa0);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_c0, 0xc0);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_d0, 0xd0);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_e0, 0xe0);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_f0, 0xf0);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_100, 0x100);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_104, 0x104);

struct Unk_d309f0_Self_70 {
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(void*, f32);
    u8 _8[0x98];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
};

PKMN_OFFSET_ASSERT(Unk_d309f0_Self_70, field_a0, 0xa0);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self_70, field_b0, 0xb0);

PKMN_OFFSET_ASSERT(Unk_d309f0_Self_70, field_c0, 0xc0);

struct Unk_d309f0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_d309f0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_d309f0_S0 {
    u64 _0[0x9];
    u64 field_48;
};

PKMN_OFFSET_ASSERT(Unk_d309f0_S0, field_48, 0x48);

struct Unk_d309f0_S2 {
    u64 _0[0x9];
    u64 field_48;
};

PKMN_OFFSET_ASSERT(Unk_d309f0_S2, field_48, 0x48);

u64 Unk_59b250(Unk_59b250_Model*);

bool Unk_d30cb0(void*);

void Unk_d30e70(void*, f32);

float32x4_t Unk_65d220(const float32x4_t&, const float32x4_t&, f32);

bool Unk_5b9400(const Unk_5b9220_Motion&);

u64* Unk_5b9220(const Unk_5b9220_Motion&);

void Unk_d31040(void*);

extern u8 Unk_27d9bd0;

extern f32 Unk_1f24fe8;

// 0x7100d309f0
void Unk_d309f0(void* a0) {
    Unk_d309f0_Self* self = static_cast<Unk_d309f0_Self*>(a0);
    u64 l0;
    u32 v0;
    Unk_d309f0_Self_70* p0;
    float32x4_t r0;
    s32 v1;
    void* p1;
    Unk_d309f0_S0* p2;
    Unk_d309f0_S0* p3;
    bool r1;
    void* p4;
    Unk_d309f0_S2* p5;
    Unk_d309f0_S2* p6;
    u64 v2;
    u64 v3;
label0:;
    self->field_64 = self->field_60;
    self->vf13();
    v0 = self->field_60;
    switch (v0) {
        case 0:
        label1:;
            if (!Unk_d30cb0(self)) {
            label2:;
                self->field_69 = 1;
            label3:;
                return;
            }
        label4:;
            self->field_60 = 1;
            self->field_6a = false;
        case 1:
        label5:;
            Unk_d30e70(self, self->field_90);
            self->field_60 = 2;
            self->field_6a = false;
        case 2: {
        label6:;
            p0 = self->field_70;
            p0->field_b0 = p0->field_b0 + self->field_f0;
            p0->field_c0 = 1;
            r0 = Unk_65d220(
                *reinterpret_cast<float32x4_t*>(self->field_d0),
                *reinterpret_cast<float32x4_t*>(self->field_e0),
                1.0f / static_cast<f32>(self->field_100) * static_cast<f32>(self->field_104));
            p0->field_c0 = 1;
            p0->field_a0 = r0;
            v1 = self->field_104 + 1;
            self->field_104 = v1;
            if (v1 >= self->field_100) {
            label7:;
                self->field_70->vf48(&Unk_27d9bd0, Unk_1f24fe8);
                self->field_60 = 3;
                self->field_6a = false;
            label8:;
                return;
            }
        label9:;
            return;
        }
        case 3: {
        label10:;
            p1 = self->field_c0;
            if (p1 != nullptr) {
            label11:;
                p2 = Unk_LockWith<Unk_d309f0_S0, Unk_23982a8::Unk_GetType>(p1);
                p3 = p2;
            } else {
            label12:;
                p3 = nullptr;
            }
        label13:;
            l0 = Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(p3));
            r1 = Unk_5b9400(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
            if (p3 != nullptr) {
            label14:;
                reinterpret_cast<Unk_d309f0_S1*>(&p3->field_48)->vf3();
            }
        label15:;
            if (r1) {
            label16:;
                return;
            }
        label17:;
            if (self->field_9a != 0) {
            label18:;
                p4 = self->field_c0;
                if (p4 != nullptr) {
                label19:;
                    p5 = Unk_LockWith<Unk_d309f0_S2, Unk_23982a8::Unk_GetType>(p4);
                    p6 = p5;
                } else {
                label20:;
                    p6 = nullptr;
                }
            label21:;
                l0 = Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(p6));
                v2 = *Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
                v3 = self->field_a0;
                if (p6 != nullptr) {
                label22:;
                    reinterpret_cast<Unk_d309f0_S3*>(&p6->field_48)->vf3();
                }
            label23:;
                if (v2 != v3) {
                label24:;
                    return;
                }
            }
        label25:;
            self->field_60 = 4;
            self->field_6a = false;
        }
        case 4:
        label26:;
            Unk_d31040(self);
        label27:;
            return;
        default:
        label28:;
            return;
    }
}
