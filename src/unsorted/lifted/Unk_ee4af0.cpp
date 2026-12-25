// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_eef950_Set;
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
    T* Get() const { return m_ptr; }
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
struct Unk_239a418;
struct Unk_New {
    Unk_239a418* Unk_ee53e0(void*, void*, void*, void*, void*);
};
struct Unk_ee4af0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee4af0_Return {
    Unk_ee4af0_Return() {}
    Unk_ee4af0_Return(const Unk_ee4af0_Return&);
    Unk_239a418* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ee4af0_Return, field_0, 0x0);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_ef3e10_Self_5d0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ef3e10_Self_5d0, field_60, 0x60);
struct Unk_ef3e10_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x318];
    Unk_ef3e10_Self_5d0* field_5d0;
    u8 _5d8[0xb8];
    u8 field_690;
};
PKMN_OFFSET_ASSERT(Unk_ef3e10_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ef3e10_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ef3e10_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef3e10_Self, field_690, 0x690);
void Unk_e9fa00(void*, Unk_239a418_Ref<Unk_239a418>);
extern void* Unk_24ba5a8;
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_e83870(Unk_23f4760*, const char*, f32);
u8 Unk_eef9d0(const Unk_eef950_Set*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
template <class A0, class A1, class A2, class A3, class A4>
inline auto Unk_ee4af0_Forward(A0 v0, A1&& v1, A2 v2, A3 v3, A4&& v4) {
    return Unk_New().Unk_ee53e0(v0, &v1, v2, v3, &v4);
}

// 0x7100ee4af0
Unk_ee4af0_Return Unk_ee4af0(void* a0, void* a1, void* a2, bool a3) {
    Unk_ee4af0_Return result;
    void* p0 = Unk_24ba5a8;
    Unk_239a418* r0 = Unk_ee4af0_Forward(a0, a0, a1, a2, a3);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ee4af0_Return_0_48*>(&r0->field_48)->vf2();
    }
    result.field_0 = r0;
    Unk_e9fa00(p0, Unk_239a418_Ref<Unk_239a418>(
                       reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(r0)));
    return result;
}

// 0x7100ef3e10
void Unk_ef3e10(void* a0, u32 a1) {
    Unk_ef3e10_Self* self = static_cast<Unk_ef3e10_Self*>(a0);
    const char* p0;
    switch (a1) {
        case 0: {
            p0 = "anime_in";
            Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), p0);
            break;
        }
        case 1: {
            p0 = "anime_out";
            Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), p0);
            break;
        }
        case 2: {
            p0 = "anime_keep";
            Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), p0);
            break;
        }
        case 3: {
            p0 = "anime_f_in";
            Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), p0);
            break;
        }
        case 4: {
            p0 = "anime_f_out";
            Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), p0);
            break;
        }
        case 5: {
            Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_win_in");
            Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_ptn_win",
                       static_cast<f32>(static_cast<u32>(
                           static_cast<u8>(Unk_eef9d0(static_cast<const Unk_eef950_Set*>(
                                               self->field_5d0->field_60)) -
                                           self->field_690) -
                           1)));
            u64 l0;
            l0 = 0x26cacedb1bb27824;
            Unk_14aad40_Result* r0 =
                Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), l0);
            r0->field_58 |= 1;
            return;
        }
        default:
            return;
        case 6: {
            p0 = "anime_win_out";
            Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), p0);
            break;
        }
    }
}
