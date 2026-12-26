// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_112f240;
struct Unk_239a418;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
struct Unk_241c3c0;
struct Unk_59a650;
struct Unk_59a650_arg1;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline u32 Unk_Bits(f32 value) {
    union {
        f32 value;
        u32 bits;
    } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union {
        f64 value;
        u64 bits;
    } u = {value};
    return u.bits;
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_11706e0_Self_8_60;
struct Unk_11706e0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_11706e0_Self_8_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11706e0_Self_8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11706e0_Self_8, field_60, 0x60);
struct Unk_11706e0_Self_8_60 {
    virtual void* vf0();
};
struct Unk_11706e0_Self {
    u64 _0[0x1];
    Unk_11706e0_Self_8* field_8;
    u32 field_10;
    u8 _14[0xc];
    float32x4_t field_20;
};
PKMN_OFFSET_ASSERT(Unk_11706e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11706e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11706e0_Self, field_20, 0x20);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_11744a0_Self_68;
struct Unk_11744a0_Self {
    u64 _0[0xd];
    Unk_11744a0_Self_68* field_68;
    u8 _70[0x2a8];
    void* field_318;
    void* field_320;
    void* field_328;
    void* field_330;
    void* field_338;
    void* field_340;
    void* field_348;
    s32 field_350;
};
PKMN_OFFSET_ASSERT(Unk_11744a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11744a0_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_11744a0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_11744a0_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_11744a0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_11744a0_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_11744a0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_11744a0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_11744a0_Self, field_350, 0x350);
struct Unk_11744a0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_241b710;
struct Unk_11744a0_Self_68 {
    u64 _0[0xc];
    Unk_11744a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11744a0_Self_68, field_60, 0x60);
struct Unk_11744a0_S0 {
    u64 _0[0x1];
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
struct Unk_241c218_Callable {
    Unk_241c218_Callable() {}
    Unk_241c218_Callable(const Unk_241c218_Callable&);
    ~Unk_241c218_Callable();
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_241c218_Callable, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241c218_Callable, field_20, 0x20);
struct Unk_1174a00_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1174a00_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1174a00_Local50, field_8, 0x8);
struct Unk_1174a00_Self_398;
struct Unk_1174a00_Self {
    u64 _0[0x72];
    u8 field_390;
    u8 _391[0x7];
    Unk_1174a00_Self_398* field_398;
    struct {
        u64 field_3a0;
        u64 field_3a8;
        u64 field_3b0;
        u64 field_3b8;
    };
    u8 field_3c0[0x64];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_1174a00_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_1174a00_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_1174a00_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_1174a00_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_1174a00_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_1174a00_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_1174a00_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_1174a00_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_1174a00_Self, field_430, 0x430);
struct Unk_1174a00_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1174a00_Self_398 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1174a00_Self_398, field_48, 0x48);
void Unk_59a650_set(const Unk_59a650*, const Unk_59a650_arg1*);
u32 Unk_59a670(void*);
void Unk_59a6d0(void*, u32, f32);
void Unk_59a5a0(Unk_23982a8*);
extern f32 Unk_241c0c0;
void Unk_112f250(void*, bool);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
f32 Unk_112f240_getField494(const Unk_112f240*);
void Unk_11640e0(Unk_241b710_Self*, u64);
class Unk_1161280_Self;
bool Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x71011706e0
void Unk_11706e0(void* a0, void* a1) {
    Unk_11706e0_Self* self = static_cast<Unk_11706e0_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    Unk_11706e0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_11706e0_Self_8* p1 = self->field_8;
    void* p3;
    if (p1 != nullptr) {
        Unk_11706e0_Self_8_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23982a8::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_Vector&>(self->field_20) = reinterpret_cast<Unk_Vector&>(*p1_);
    Unk_59a650_set(static_cast<const Unk_59a650*>(p3),
                   reinterpret_cast<const Unk_59a650_arg1*>(p1_));
    if (Unk_59a670(p3) != 0) {
        u32 v0 = 0;
        do {
            Unk_59a6d0(p3, v0, Unk_241c0c0 / 3e+01f);
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (v0 < Unk_59a670(p3));
    }
    Unk_59a5a0(static_cast<Unk_23982a8*>(p3));
    self->field_10 = 1;
}

// 0x71011744a0
void Unk_11744a0(Unk_241c3c0* a0, u32 a1) {
    Unk_11744a0_Self* self = reinterpret_cast<Unk_11744a0_Self*>(a0);
    if (self->field_350 == static_cast<s32>(a1)) {
        return;
    }
    self->field_350 = a1;
    Unk_112f250(self->field_318, a1 == 0);
    Unk_112f250(self->field_320, a1 == 1);
    Unk_112f250(self->field_328, a1 == 2);
    Unk_112f250(self->field_330, a1 == 3);
    Unk_112f250(self->field_338, a1 == 4);
    Unk_112f250(self->field_340, a1 == 5);
    Unk_112f250(self->field_348, a1 == 6);
    if (a1 == 7) {
        return;
    }
    Unk_11744a0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11744a0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_11744a0_S0 l0;
    Unk_241b710* r1 = Unk_59bee0<Unk_241b710>(static_cast<Unk_27771c8*>(p2),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_241b710>*>(&l0));
    s32 v0 = self->field_350;
    u64 v1;
    if (v0 == 7) {
        v1 = 0;
    } else {
        v1 = static_cast<s64>(static_cast<s32>(Unk_Bits(static_cast<f32>(static_cast<s32>(
            Unk_112f240_getField494(static_cast<const Unk_112f240*>(
                reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x318)[v0])) +
            0.5f)))));
    }
    Unk_11640e0(reinterpret_cast<Unk_241b710_Self*>(r1), v1);
}

// 0x7101174a00
void Unk_1174a00(Unk_241c3c0* a0, Unk_241c218_Callable a1) {
    Unk_1174a00_Self* self = reinterpret_cast<Unk_1174a00_Self*>(a0);
    Unk_1174a00_Local50 l0;
    l0.field_8 = 0;
    l0.field_0 = 0xa957e3270a9644aa;
    if (!Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(self),
                     *reinterpret_cast<Unk_241c218_Pair*>(&l0), 0)) {
        return;
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_430, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_430, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1174a00_Self_398* p0 = self->field_398;
    self->field_398 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1174a00_Self_398_48*>(&p0->field_48)->vf3();
    }
    self->field_390 = 1;
    __atomic_exchange_n(&*&self->field_430, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
    u64 v0 = self->field_3a8;
    if (v0 != 0) {
        void* p1 = self->field_3c0;
        self->field_3b0 = 0;
        self->field_3b8 = 0;
        self->field_3a0 = 0;
        self->field_3a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    u64 v1 = (&a1)->field_10;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v1)((&a1)->field_20, self->field_3c0);
    *reinterpret_cast<Unk_Block<0x20>*>(&self->field_3a0) =
        *reinterpret_cast<Unk_Block<0x20>*>(&a1);
}
