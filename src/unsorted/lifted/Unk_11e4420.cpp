// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1136910;
struct Unk_239a418;
struct Unk_23c1b18;
struct Unk_241c218_Pair;
struct Unk_68d910;
struct Unk_68d910_arg1;
struct Unk_c1b030;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_11e4420_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11e4420_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11e4420_Local30, field_8, 0x8);
struct Unk_11e4420_Self_0 {
    u32 field_0;
    u8 _4[0xc];
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_11e4420_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11e4420_Self_0, field_10, 0x10);
struct Unk_11e7420_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7420_Self_a8;
struct Unk_11e7420_Self {
    u64 _0[0x15];
    Unk_11e7420_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_11e7420_Self, field_a8, 0xa8);
struct Unk_11e7420_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7420_Self_a8, field_48, 0x48);
struct Unk_11e8a00_Self_68_60 {
    virtual void* vf0();
};
struct Unk_11e8a00_Self_68;
struct Unk_11e8a00_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_11e8a00_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11e8a00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11e8a00_Self, field_68, 0x68);
struct Unk_11e8a00_Self_68 {
    u64 _0[0xc];
    Unk_11e8a00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11e8a00_Self_68, field_60, 0x60);
struct Unk_11e8a00_S0 {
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
struct Unk_11f19c0_Self_0 {
    u64 _0[0x12c];
    u64 field_960;
    u64 field_968;
    u64 field_970;
    u64 field_978;
    u8 field_980[0x60];
    struct {
        u64 field_9e0;
        u64 field_9e8;
        u64 field_9f0;
        u64 field_9f8;
    };
    u8 field_a00[0x518];
    void* field_f18;
};
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_968, 0x968);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_970, 0x970);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_978, 0x978);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_980, 0x980);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_9e8, 0x9e8);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_9f0, 0x9f0);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_9f8, 0x9f8);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_a00, 0xa00);
PKMN_OFFSET_ASSERT(Unk_11f19c0_Self_0, field_f18, 0xf18);
struct Unk_11f1a70_Self_0_f18;
struct Unk_11f1a70_Self_0 {
    u64 _0[0x12c];
    u64 field_960;
    u64 field_968;
    u64 field_970;
    u64 field_978;
    u8 field_980[0xe0];
    struct {
        u64 field_a60;
        u64 field_a68;
        u64 field_a70;
        u64 field_a78;
    };
    u8 field_a80[0x498];
    Unk_11f1a70_Self_0_f18* field_f18;
};
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_968, 0x968);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_970, 0x970);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_978, 0x978);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_980, 0x980);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_a68, 0xa68);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_a78, 0xa78);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0, field_f18, 0xf18);
struct Unk_11f1a70_Self_0_f18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11f1a70_Self_0_f18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11f1a70_Self_0_f18, field_48, 0x48);
u32 Unk_1136910_getField368(const Unk_1136910*);
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
void Unk_11361b0(u64, u64, u32);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
extern u8 Unk_1f2f360 __attribute__((visibility("hidden")));
Unk_11e7420_Self_a8* Unk_11cb730(void*, void*);
void Unk_68d630(void*, void*);
void Unk_68d910_set(Unk_68d910*, const Unk_68d910_arg1*);
void Unk_68d950(void*, bool);
void* Unk_11e9830(void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
bool Unk_c1b2c0(Unk_c1b030*);
bool Unk_c1bd10(Unk_c1b030*);
void Unk_c43ed0(u64, u32, u32, u32);
extern u64 Unk_24ba638;

// 0x71011e4420
void Unk_11e4420(void* a0, void* a1) {
    Unk_11e4420_Self_0** self = static_cast<Unk_11e4420_Self_0**>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    u32 r0 = Unk_1136910_getField368(static_cast<const Unk_1136910*>(p0));
    Unk_11e4420_Self_0* p1 = *self;
    if (r0 != p1->field_0) {
        return;
    }
    Unk_112e920(static_cast<Unk_239a418*>(p0), *reinterpret_cast<Unk_241c218_Pair*>(&p1->field_10));
    float32x4_t v0 = p1->field_10 + float32x4_t{-2e+04f, -0.0f, -2e+04f, -0.0f};
    float32x4_t v1 = v0 * v0;
    float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
    u64 v3;
    if (vget_lane_f32(vpadd_f32(v2, v2), 0) < 6.25e+04f) {
        Unk_11361b0(reinterpret_cast<u64>(p0), reinterpret_cast<u64>(&Unk_1f2f360), 0);
        v3 = 0xef11569f36709eb4;
    } else {
        v3 = 0x2f9bbeb17652b5c2;
    }
    Unk_11e4420_Local30 l0;
    l0.field_0 = v3;
    l0.field_8 = 0;
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(p0), *reinterpret_cast<Unk_241c218_Pair*>(&l0),
                2);
}

// 0x71011e7420
void Unk_11e7420(void* a0, void* a1, void* a2) {
    Unk_11e7420_Self* self = static_cast<Unk_11e7420_Self*>(a0);
    Unk_11e7420_Self_a8* r0 = Unk_11cb730(self, a2);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_11e7420_Self_a8_48*>(&r0->field_48)->vf2();
    }
    Unk_11e7420_Self_a8* p0 = self->field_a8;
    self->field_a8 = r0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e7420_Self_a8_48*>(&p0->field_48)->vf3();
    }
    Unk_68d630(self->field_a8, a1);
    Unk_11e7420_Self_a8* p1 = self->field_a8;
    float32x4_t l0;
    l0 = float32x4_t{0.0f, 65.0f, 0.0f, 0.0f};
    Unk_68d910_set(reinterpret_cast<Unk_68d910*>(p1),
                   reinterpret_cast<const Unk_68d910_arg1*>(&l0));
    Unk_68d950(self->field_a8, 1);
}

// 0x71011e8a00
void* Unk_11e8a00(void* a0, void* a1) {
    Unk_11e8a00_Self* self = static_cast<Unk_11e8a00_Self*>(a0);
    Unk_11e8a00_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11e8a00_Self_68_60* p1 = p0->field_60;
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
    Unk_11e8a00_S0 l0;
    void* r1 = Unk_11e9830(&l0, self->field_8, a1);
    Unk_5d99d0(static_cast<Unk_239a418*>(p2),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<void>(r1)));
    return r1;
}

// 0x71011f19c0
void Unk_11f19c0(void* a0) {
    Unk_11f19c0_Self_0** self = static_cast<Unk_11f19c0_Self_0**>(a0);
    Unk_11f19c0_Self_0* p0 = *self;
    if (!Unk_c1b2c0(static_cast<Unk_c1b030*>(p0->field_f18))) {
        return;
    }
    u64 v0 = p0->field_9e0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(p0->field_a00);
    }
    u64 v1 = p0->field_9e8;
    if (v1 != 0) {
        void* p1 = p0->field_a00;
        p0->field_9f0 = 0;
        p0->field_9f8 = 0;
        p0->field_9e0 = 0;
        p0->field_9e8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = p0->field_968;
    if (v2 == 0) {
        return;
    }
    p0->field_978 = 0;
    p0->field_970 = 0;
    void* p2 = p0->field_980;
    p0->field_968 = 0;
    p0->field_960 = 0;
    reinterpret_cast<void (*)(void*)>(v2)(p2);
}

// 0x71011f1a70
void Unk_11f1a70(void* a0) {
    Unk_11f1a70_Self_0** self = static_cast<Unk_11f1a70_Self_0**>(a0);
    Unk_11f1a70_Self_0* p0 = *self;
    if (!Unk_c1bd10(reinterpret_cast<Unk_c1b030*>(p0->field_f18))) {
        return;
    }
    u64 v0 = p0->field_a60;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(p0->field_a80);
    }
    u64 v1 = p0->field_a68;
    if (v1 != 0) {
        void* p1 = p0->field_a80;
        p0->field_a70 = 0;
        p0->field_a78 = 0;
        p0->field_a60 = 0;
        p0->field_a68 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = p0->field_968;
    if (v2 != 0) {
        void* p2 = p0->field_980;
        p0->field_978 = 0;
        p0->field_970 = 0;
        p0->field_968 = 0;
        p0->field_960 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p2);
    }
    Unk_11f1a70_Self_0_f18* p3 = p0->field_f18;
    p0->field_f18 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11f1a70_Self_0_f18_48*>(&p3->field_48)->vf3();
    }
    Unk_c43ed0(Unk_24ba638, 0, 0, 4);
}
