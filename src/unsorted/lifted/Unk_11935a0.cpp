// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1139f10_Self;
struct Unk_241b640;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_11935a0_Self {
    u8 _0[0xa2];
    bool field_a2;
    u8 _a3[0xd];
    float32x4_t field_b0;
    float32x4_t field_c0;
    u8 _d0[0x30];
    u32 field_100;
    u8 _104[0x4];
    bool field_108;
};
PKMN_OFFSET_ASSERT(Unk_11935a0_Self, field_a2, 0xa2);
PKMN_OFFSET_ASSERT(Unk_11935a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11935a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11935a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11935a0_Self, field_108, 0x108);
struct Unk_11935a0_Local28_0 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11935a0_Local28_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11935a0_Local28_0, field_b0, 0xb0);
struct Unk_11935a0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11935a0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11935a0_Return, field_8, 0x8);
struct Unk_1194fc0_Self {
    u64 _0[0x16];
    u8 field_b0[0x20];
    u64 field_d0;
    u8 _d8[0x18];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_1194fc0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1194fc0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1194fc0_Self, field_f0, 0xf0);
struct Unk_1194fc0_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1194fc0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1194fc0_Local30, field_8, 0x8);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_1194fc0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1194fc0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1194fc0_Return, field_8, 0x8);
Unk_239a418_Ref<Unk_11935a0_Local28_0> Unk_1136fc0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
void Unk_11383d0(void*, u32);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
bool Unk_c44310(u64, u32);
void Unk_11973d0(void*, u64, u32);
void Unk_116c060(void*, u32);
void* Unk_11971b0(Unk_241b640*);
void Unk_c43ed0(u64, u32, u32, u32);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
extern u64 Unk_24ba638;
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x71011935a0
Unk_11935a0_Return Unk_11935a0(void* a0) {
    Unk_11935a0_Self* self = static_cast<Unk_11935a0_Self*>(a0);
    Unk_239a418_Ref<Unk_11935a0_Local28_0> l0 = Unk_1136fc0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    Unk_11935a0_Local28_0* p0 = l0.m_ptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_Vector&>(self->field_b0) = reinterpret_cast<Unk_Vector&>(p0->field_b0);
        reinterpret_cast<Unk_Vector&>(self->field_c0) = reinterpret_cast<Unk_Vector&>(p0->field_a0);
        Unk_11383d0(Unk_1197110(reinterpret_cast<Unk_241b640*>(self)), 1);
        self->field_a2 = false;
        self->field_108 = false;
        self->field_100 = 0;
        return {0xb8d6ac2f34fb924e, 0};
    }
    return {0x5d4ac55afe52e7c7, 0};
}

// 0x7101194fc0
Unk_1194fc0_Return Unk_1194fc0(void* a0) {
    Unk_1194fc0_Self* self = static_cast<Unk_1194fc0_Self*>(a0);
    u64 v0 = self->field_f0;
    switch (v0) {
        case 0: {
            u64 v1 = Unk_24ba638;
            Unk_1194fc0_Local30 l0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            float32x4_t l1;
            l1 = float32x4_t{0.0f, 0.0f, 0.0f, 255.0f};
            Unk_c44410(v1, 0, 0, reinterpret_cast<u64>(&l0), reinterpret_cast<u64>(&l1), 0x1e,
                       false, false);
            ++self->field_f0;
            break;
        }
        default:
            self->field_f0 = 0;
            break;
        case 1:
            if (!Unk_c44310(Unk_24ba638, 0)) {
                break;
            }
            ++self->field_f0;
            break;
        case 2:
            Unk_11973d0(self, reinterpret_cast<u64>(self->field_b0), 0);
            Unk_116c060(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 2);
            ++self->field_f0;
            break;
        case 3:
            Unk_c43ed0(Unk_24ba638, 0, 0, 0x14);
            self->field_d0 =
                nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
            self->field_f0 = 0;
            return {0x725d5d2e45975043, 0};
    }
    return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
}
