// Scope: common
#include <types.h>
struct Unk_1357670;
struct Unk_7847d0;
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
struct Unk_fb9b50_Result;
struct Unk_fb9b50_Self_88_400 {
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
    virtual Unk_fb9b50_Result* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9b50_Self_88_400, field_48, 0x48);
struct Unk_fb9b50_Result1;
struct Unk_fb9b50_Self_88_408 {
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
    virtual Unk_fb9b50_Result1* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9b50_Self_88_408, field_48, 0x48);
struct Unk_fb9b50_Result2;
struct Unk_fb9b50_Self_88_410 {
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
    virtual Unk_fb9b50_Result2* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9b50_Self_88_410, field_48, 0x48);
struct Unk_fb9b50_Result3;
struct Unk_fb9b50_Self_88_418 {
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
    virtual Unk_fb9b50_Result3* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9b50_Self_88_418, field_48, 0x48);
struct Unk_fb9b50_Result4;
struct Unk_fb9b50_Self_88_420 {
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
    virtual Unk_fb9b50_Result4* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9b50_Self_88_420, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3e];
    Unk_24ba4e0_Data_0_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
struct Unk_fb9b50_Self_88 {
    u8 _0[0x3a6];
    u8 field_3a6;
    u8 _3a7[0x59];
    Unk_fb9b50_Self_88_400* field_400[5];
};
PKMN_OFFSET_ASSERT(Unk_fb9b50_Self_88, field_3a6, 0x3a6);
PKMN_OFFSET_ASSERT(Unk_fb9b50_Self_88, field_400, 0x400);
struct Unk_24ba4e0_Data_0_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
struct Unk_fb9b50_Self {
    u64 _0[0x11];
    Unk_fb9b50_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_fb9b50_Self, field_88, 0x88);
struct Unk_fb9b50_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9b50_Result, field_48, 0x48);
struct Unk_fb9b50_Result1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9b50_Result1, field_48, 0x48);
struct Unk_fb9b50_Result2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9b50_Result2, field_48, 0x48);
struct Unk_fb9b50_Result3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9b50_Result3, field_48, 0x48);
struct Unk_fb9b50_Result4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9b50_Result4, field_48, 0x48);
bool Unk_1357670_check(const Unk_1357670*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_767950(void*, u32);
void Unk_762890(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100fb9b50
void Unk_fb9b50(void* a0) {
    Unk_fb9b50_Self* self = static_cast<Unk_fb9b50_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f0> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f0>&>(Unk_24ba4e0->field_1f0));
    if (p0.m_ptr == nullptr) {
        return;
    }
    if (!Unk_1357670_check(reinterpret_cast<const Unk_1357670*>(p0.m_ptr))) {
        u8 v0 = self->field_88->field_3a6;
        for (u32 i = 0; i < 5; ++i) {
            if (i == v0)
                continue;
            Unk_239a418_Ref<Unk_fb9b50_Self_88_400> list(
                reinterpret_cast<const Unk_239a418_Ref<Unk_fb9b50_Self_88_400>&>(
                    self->field_88->field_400[i]));
            if (list.m_ptr == nullptr)
                continue;
            for (u8 k = 0;
                 k < Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(list.m_ptr)); ++k) {
                Unk_239a418_Ref<Unk_fb9b50_Result> r0(list.m_ptr->vf10(k));
                if (!Unk_767950(r0.m_ptr, 2))
                    Unk_762890(r0.m_ptr);
            }
        }
    }
}
