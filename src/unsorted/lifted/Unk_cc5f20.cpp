// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1e8;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x198];
    Unk_24ba5a8_Data_0_b8_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1e8, 0x1e8);
struct Unk_24ba5a8_Data_0_b8_1e8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e8, field_68, 0x68);
struct Unk_cc5f20_Self {
    u64 _0[0x1e];
    u64 field_f0;
    u8 _f8[0x18];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
};
PKMN_OFFSET_ASSERT(Unk_cc5f20_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_cc5f20_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_cc5f20_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_cc5f20_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_cc5f20_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_cc5f20_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_cc5f20_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_cc5f20_Self, field_140, 0x140);
void Unk_13fd790(void*, void*, u32);
void Unk_13fdae0(void*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100cc5f20
bool Unk_cc5f20(void* a0, void* a1) {
    Unk_cc5f20_Self* self = static_cast<Unk_cc5f20_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> p0(Unk_24ba5a8->field_b8);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1e8> p1(p0.m_ptr->field_1e8);
    bool v8;
    if (p1.m_ptr->field_68 == self->field_f0) {
        u64 v0 = *p1_;
        u64 v1 = self->field_110;
        if (v1 != v0) {
            u64 v2 = self->field_118;
            if (v2 != v0) {
                u64 v3 = self->field_120;
                if (v3 != v0) {
                    u64 v4 = self->field_128;
                    if (v4 != v0) {
                        u64 v5 = self->field_130;
                        if (v5 != v0) {
                            u64 v6 = self->field_138;
                            if (v6 != v0) {
                                u64 v7 = self->field_140;
                                if (v7 == v0) {
                                    v8 = false;
                                } else {
                                    u64* p2;
                                    u32 v9;
                                    if (v1 != 0) {
                                        if (v2 != 0) {
                                            if (v3 != 0) {
                                                if (v4 != 0) {
                                                    if (v5 != 0) {
                                                        if (v6 != 0) {
                                                            if (v7 != 0) {
                                                                v8 = false;
                                                                return v8;
                                                            }
                                                            p2 = &self->field_140;
                                                            v9 = 6;
                                                        } else {
                                                            p2 = &self->field_138;
                                                            v9 = 5;
                                                        }
                                                    } else {
                                                        p2 = &self->field_130;
                                                        v9 = 4;
                                                    }
                                                } else {
                                                    p2 = &self->field_128;
                                                    v9 = 3;
                                                }
                                            } else {
                                                p2 = &self->field_120;
                                                v9 = 2;
                                            }
                                        } else {
                                            p2 = &self->field_118;
                                            v9 = 1;
                                        }
                                    } else {
                                        p2 = &self->field_110;
                                        v9 = 0;
                                    }
                                    *p2 = v0;
                                    {
                                        Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> p3(
                                            Unk_24ba5a8->field_b8);
                                        Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1e8> p4(
                                            p3.m_ptr->field_1e8);
                                        Unk_13fd790(p4.m_ptr, p1_, v9);
                                    }
                                    {
                                        Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> p5(
                                            Unk_24ba5a8->field_b8);
                                        Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1e8> p6(
                                            p5.m_ptr->field_1e8);
                                        Unk_13fdae0(p6.m_ptr, *p1_);
                                    }
                                    v8 = true;
                                }
                            } else {
                                v8 = false;
                            }
                        } else {
                            v8 = false;
                        }
                    } else {
                        v8 = false;
                    }
                } else {
                    v8 = false;
                }
            } else {
                v8 = false;
            }
        } else {
            v8 = false;
        }
    } else {
        v8 = false;
    }
    return v8;
}
