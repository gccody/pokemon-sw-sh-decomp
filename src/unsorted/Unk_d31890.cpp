// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_d31890_Self_70;
struct Unk_d31890_Self {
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
    Unk_d31890_Self_70* field_70;
    f32 field_78;
    u32 field_7c;
    s32 field_80;
    f32 field_84;
    u8 _88[0x18];
    float32x4_t field_a0;
    s32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d31890_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d31890_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_d31890_Self, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_d31890_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d31890_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d31890_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d31890_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_d31890_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d31890_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_d31890_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d31890_Self, field_b0, 0xb0);
struct Unk_d31890_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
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
    u8 _8[0xa8];
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d31890_Self_70, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d31890_Self_70, field_c0, 0xc0);
bool Unk_d31ab0(void*);
bool Unk_d31c80(void*);
void Unk_d31e30(void*);
bool Unk_d24480(void*);
bool Unk_d32200(void*);
void Unk_d323b0(void*);
extern f32 Unk_1f24fec;
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24fe8;

inline f32 Unk_d31890_Min(f32 a, f32 b) {
    return a > b ? b : a;
}
inline f32 Unk_d31890_Speed(Unk_d31890_Self* self) {
    f32 to = self->field_78;
    f32 step = 0;
    f32 from = Unk_1f24fec;
    step = to - from;
    s32 at = self->field_b0;
    s32 left = self->field_7c - at;
    if (left < static_cast<s32>(self->field_80))
        return Unk_d31890_Min(from + step / static_cast<f32>(static_cast<s32>(self->field_80)) *
                                         static_cast<f32>(left),
                              to);
    if (at < static_cast<s32>(self->field_80))
        return Unk_d31890_Min(
            from + step / static_cast<f32>(static_cast<s32>(self->field_80)) * static_cast<f32>(at),
            to);
    return to;
}

// 0x7100d31890
void Unk_d31890(void* a0) {
    Unk_d31890_Self* self = static_cast<Unk_d31890_Self*>(a0);
    u32 v0;
    u32 v1;
    self->field_64 = self->field_60;
    self->vf13();
    v0 = self->field_60;
    switch (v0) {
        case 0:
            if (!Unk_d31ab0(self)) {
                self->field_69 = 1;
                return;
            }
            self->field_60 = 1;
            self->field_6a = false;
        case 1:
            if (!Unk_d31c80(self)) {
                return;
            }
            self->field_60 = 2;
            self->field_6a = false;
        case 2: {
            Unk_d31e30(self);
            v1 = 3;
            self->field_60 = v1;
            self->field_6a = false;
            return;
        }
        case 3: {
            if (!Unk_d24480(Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(self->field_70->vf2())))) {
                Unk_d31890_Self_70* p0 = self->field_70;
                p0->vf48(&Unk_27d9bd0, Unk_d31890_Speed(self));
                if (self->field_84 > 0.0f) {
                    float32x4_t v12 = p0->field_b0;
                    float32x4_t v13 = self->field_a0;
                    p0->field_c0 = 1;
                    p0->field_b0 = v12 + v13;
                }
                if (--self->field_b0 <= 0) {
                    self->field_70->vf48(&Unk_27d9bd0, Unk_1f24fe8);
                    v1 = 4;
                    self->field_60 = v1;
                    self->field_6a = false;
                }
            } else if (Unk_d32200(self)) {
                self->field_70->vf48(&Unk_27d9bd0, Unk_1f24fe8);
                v1 = 4;
                self->field_60 = v1;
                self->field_6a = false;
            }
            return;
        }
        case 4:
            if (!Unk_d31c80(self)) {
                return;
            }
            self->field_60 = 5;
            self->field_6a = false;
        case 5:
            Unk_d323b0(self);
            return;
        default:
            return;
    }
}
