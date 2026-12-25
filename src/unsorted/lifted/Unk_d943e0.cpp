// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d943e0_Self_88;
struct Unk_d943e0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_d943e0_Self_88* field_88;
    s32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_d943e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d943e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d943e0_Self, field_90, 0x90);
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_d943e0_Self_88 {
    u64 _0[0x31];
    u64 field_188;
    u8 _190[0x10];
    u64 field_1a0;
    u8 _1a8[0x35c];
    u32 field_504;
};
PKMN_OFFSET_ASSERT(Unk_d943e0_Self_88, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_d943e0_Self_88, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_d943e0_Self_88, field_504, 0x504);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
Unk_239a418_Ref<void> Unk_1401b20_call(void*, u64, u64, u64, u64);
void Unk_d94540(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d943e0
bool Unk_d943e0(void* a0) {
    Unk_d943e0_Self* self = static_cast<Unk_d943e0_Self*>(a0);
    Unk_24ba5a8_Data_0_68* p0;
    u32 v0;
    Unk_d943e0_Self_88* p1;
    u64 v1;
    bool v2;
    u32 v3;
    u32 v4;
    u32 v5;
    s32 v6;
    p0 = Unk_24ba5a8->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf2();
    }
    v0 = self->field_68;
    switch (v0) {
        case 0: {
            p1 = self->field_88;
            v1 = p1->field_188;
            if (v1 != 0xcbf29ce484222645) {
                Unk_1401b20_call(reinterpret_cast<void*>(v1), p1->field_1a0, 0, 0, 0);
            }
            ++self->field_68;
            v2 = false;
            break;
        }
        default: {
            v2 = true;
            break;
        }
        case 1: {
            Unk_d94540(self);
            v3 = self->field_68;
            self->field_68 = v3 + 1;
            v4 = v3 + 2;
        label0:;
            v5 = Unk_Get(self->field_88->field_504) - 1;
            if (v5 <= 2) {
                self->field_68 = v4;
                v2 = false;
                break;
            }
            self->field_68 = 4;
            v2 = false;
            break;
        }
        case 2: {
            v4 = 3;
            goto label0;
        }
        case 3: {
            v6 = self->field_90;
            self->field_90 = v6 + 1;
            if (v6 > 0xd) {
                self->field_68 = 4;
                v2 = false;
                break;
            }
            v2 = false;
            break;
        }
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf3();
    }
    return v2;
}
