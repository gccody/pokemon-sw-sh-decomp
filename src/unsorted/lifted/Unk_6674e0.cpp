// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

#include "gflib3/Unk_674120.h"

struct Unk_17e9010_Result;
struct Unk_675be0;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename>
struct __hash_table;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct __hash_value_type;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, bool>
struct __unordered_map_equal;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, bool>
struct __unordered_map_hasher;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
}
}  // namespace std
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_6674e0_Self {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
    u64 field_18;
    void* field_20;
    u64 field_28;
    void* field_30;
    u8 field_38[0x38];
    u64 field_70;
    u8 _78[0x10];
    u32 field_88;
    u8 field_8c;
    u8 _8d[0xb];
    bool field_98;
    u8 _99[0x7];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_6674e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6674e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6674e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6674e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6674e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6674e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6674e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6674e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6674e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_6674e0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_6674e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6674e0_Self, field_a0, 0xa0);
struct Unk_c70_Result {
    u64 _0[0xc0];
    u8 field_600[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c70_Result, field_600, 0x600);
struct Unk_674120_Self_2a0;
struct Unk_674120_Self_2a8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_674120_Self_2a0* vf2(u64, u64);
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
};
struct Unk_674120_Self_2a0 {
    Unk_674120_Self_2a0* field_0;
    u64 field_8;
    u64 field_10;
    struct {
        u8 field_18[0x24];
    };
};
PKMN_OFFSET_ASSERT(Unk_674120_Self_2a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_674120_Self_2a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_674120_Self_2a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_674120_Self_2a0, field_18, 0x18);
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u64, Unk_675be0>,
    std::__1::__unordered_map_hasher<u64,
                                     std::__1::__hash_value_type<u64, Unk_675be0>,
                                     std::__1::hash<u64>,
                                     true>,
    std::__1::__unordered_map_equal<u64,
                                    std::__1::__hash_value_type<u64, Unk_675be0>,
                                    std::__1::equal_to<u64>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_675be0>>> {
    void rehash(u64);
};
struct Unk_674120_Self {
    u64 _0[0x4f];
    void* field_278;
    u64 field_280;
    u8 _288[0x18];
    Unk_674120_Self_2a0* field_2a0;
    Unk_674120_Self_2a8* field_2a8;
    u8 _2b0[0x10];
    u64 field_2c0;
    f32 field_2c8;
    u8 _2cc[0x4];
    u8 field_2d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_674120_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_674120_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_674120_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_674120_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_674120_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_674120_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_674120_Self, field_2d0, 0x2d0);
struct Unk_674120_S0 {
    Unk_674120_S0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_674120_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_674120_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_674120_S0, field_10, 0x10);
struct Unk_674120_S1 {
    Unk_674120_S1* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_674120_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_674120_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_674120_S1, field_10, 0x10);
template <>
struct std::__1::unordered_map<u64,
                               Unk_675be0,
                               std::__1::hash<u64>,
                               std::__1::equal_to<u64>,
                               Unk_2771620_Allocator<std::__1::pair<const u64, Unk_675be0>>> {
    void* operator[](u64&&);
};
extern "C" void* memcpy(void*, const void*, unsigned long);
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
extern u32 Unk_2771620;
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x71006674e0
u32 Unk_6674e0(void* a0, u64 a1, u64 a2) {
    Unk_6674e0_Self* self = static_cast<Unk_6674e0_Self*>(a0);
    self->field_0 = a2;
    self->field_18 = 0;
    self->field_70 = a1;
    self->field_88 = 0;
    self->field_8c = 1;
    void* p0 = self->field_30;
    void* p1 = self->field_20;
    self->field_98 = false;
    self->field_a0 = 0;
    if ((static_cast<s64>(reinterpret_cast<u64>(p0) - reinterpret_cast<u64>(p1)) >> 3) *
            0xaaaaaaaaaaaaaaab <=
        0x3f) {
        u64 v0 = Unk_Get(self->field_28) - reinterpret_cast<u64>(p1);
        void* r0 = operator new(0x600);
        u8* v1 = static_cast<u8*>(r0) + v0;
        void* p2 = reinterpret_cast<Unk_Stride<0x18>*>(v1) + static_cast<s64>(v0) / -24;
        void* p3 = static_cast<Unk_c70_Result*>(r0)->field_600;
        if (static_cast<s64>(v0) >= 1) {
            memcpy(p2, static_cast<const void*>(p1), v0);
        }
        self->field_20 = p2;
        self->field_28 = reinterpret_cast<u64>(v1);
        self->field_30 = p3;
        if (p1 != nullptr) {
            operator delete(p1);
        }
    }
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_38), false, 0);
    return self->field_10 == 0 ? 0x1002 : 0x1000;
}

// 0x7100674120
void Unk_674120(void* a0, u64 a1, Unk_674120_Placement a2) {
    Unk_674120_Self* self = static_cast<Unk_674120_Self*>(a0);
    u64 l0;
    l0 = a1;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2d0));
    u64 v0 = self->field_280;
    std::__1::__hash_table<
        std::__1::__hash_value_type<u64, Unk_675be0>,
        std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_675be0>,
                                         std::__1::hash<u64>, true>,
        std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_675be0>,
                                        std::__1::equal_to<u64>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_675be0>>>* p0 =
        reinterpret_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u64, Unk_675be0>,
            std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_675be0>,
                                             std::__1::hash<u64>, true>,
            std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_675be0>,
                                            std::__1::equal_to<u64>, true>,
            Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_675be0>>>*>(
            &self->field_278);
    u64 v7;
    if (v0 != 0) {
        u64 v1 = v0 - 1 & v0;
        u64 v2;
        if ((v0 - 1 & v0) != 0) {
            if (v0 <= a1) {
                v2 = a1 % v0;
            } else {
                v2 = a1;
            }
        } else {
            v2 = v0 - 1 & a1;
        }
        void* p1 = self->field_278;
        Unk_674120_S0** p2 = reinterpret_cast<Unk_674120_S0**>(static_cast<u64*>(p1)[v2]);
        if (p2 != nullptr) {
            Unk_674120_S0* p3 = *p2;
            if (p3 != nullptr) {
                if (v1 != 0) {
                    Unk_674120_S0* p4 = p3;
                    do {
                        u64 v3 = p4->field_8;
                        if (v3 == a1) {
                            if (p4->field_10 == a1) {
                                *static_cast<Unk_Block<0x24>*>(
                                    reinterpret_cast<std::__1::unordered_map<
                                        u64, Unk_675be0, std::__1::hash<u64>,
                                        std::__1::equal_to<u64>,
                                        Unk_2771620_Allocator<
                                            std::__1::pair<const u64, Unk_675be0>>>*>(p0)
                                        ->operator[](static_cast<u64&&>(l0))) =
                                    *reinterpret_cast<Unk_Block<0x24>*>(&a2);
                                nn::os::UnlockMutex(
                                    reinterpret_cast<nn::os::MutexType*>(self->field_2d0));
                                return;
                            }
                        } else {
                            u64 v4;
                            if (v3 >= v0) {
                                v4 = v3 % v0;
                            } else {
                                v4 = v3;
                            }
                            if (v4 != v2) {
                                break;
                            }
                        }
                        Unk_674120_S0* p5 = p4->field_0;
                        p4 = p5;
                    } while (p4 != nullptr);
                } else {
                    Unk_674120_S0* p6 = p3;
                    do {
                        u64 v5 = p6->field_8;
                        if (v5 != a1 && (v5 & v0 - 1) != v2) {
                            break;
                        }
                        if (v5 == a1 && p6->field_10 == a1) {
                            *static_cast<Unk_Block<0x24>*>(
                                reinterpret_cast<std::__1::unordered_map<
                                    u64, Unk_675be0, std::__1::hash<u64>, std::__1::equal_to<u64>,
                                    Unk_2771620_Allocator<std::__1::pair<const u64, Unk_675be0>>>*>(
                                    p0)
                                    ->operator[](static_cast<u64&&>(l0))) =
                                *reinterpret_cast<Unk_Block<0x24>*>(&a2);
                            nn::os::UnlockMutex(
                                reinterpret_cast<nn::os::MutexType*>(self->field_2d0));
                            return;
                        }
                        Unk_674120_S0* p7 = p6->field_0;
                        p6 = p7;
                    } while (p6 != nullptr);
                }
            }
        }
        u64 v6;
        if (v1 != 0) {
            if (v0 <= a1) {
                v6 = a1 % v0;
            } else {
                v6 = a1;
            }
        } else {
            v6 = v0 - 1 & a1;
        }
        Unk_674120_S1* p8 = reinterpret_cast<Unk_674120_S1*>(static_cast<u64*>(p1)[v6]);
        if (p8 != nullptr) {
            if (v1 != 0) {
                Unk_674120_S1* p9 = p8;
                for (;;) {
                    Unk_674120_S1* p10 = p9->field_0;
                    if (p10 == nullptr) {
                        v7 = v6;
                        break;
                    }
                    u64 v8 = p10->field_8;
                    if (v8 != a1) {
                        u64 v9;
                        if (v8 >= v0) {
                            v9 = v8 % v0;
                        } else {
                            v9 = v8;
                        }
                        if (v9 != v6) {
                            v7 = v6;
                            break;
                        }
                    }
                    if (p10->field_10 == a1) {
                        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2d0));
                        return;
                    }
                    p9 = p10;
                }
            } else {
                Unk_674120_S1* p11 = p8;
                for (;;) {
                    Unk_674120_S1* p12 = p11->field_0;
                    if (p12 == nullptr) {
                        v7 = v6;
                        break;
                    }
                    u64 v10 = p12->field_8;
                    if (v10 != a1 && (v10 & v0 - 1) != v6) {
                        v7 = v6;
                        break;
                    }
                    if (p12->field_10 == a1) {
                        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2d0));
                        return;
                    }
                    p11 = p12;
                }
            }
        } else {
            v7 = v6;
        }
    }
    Unk_674120_Self_2a0* r0 = self->field_2a8->vf2(0x40, 8);
    if (r0 == nullptr) {
        self->field_2a8->vf23();
    }
    {
        Unk_2771620_Scope s0(self->field_2a8);
        r0->field_10 = l0;
        *reinterpret_cast<Unk_Block<0x24>*>(r0->field_18) =
            *reinterpret_cast<Unk_Block<0x24>*>(&a2);
    }
    r0->field_0 = nullptr;
    r0->field_8 = a1;
    u64 v11 = self->field_2c0;
    f32 v12 = static_cast<f32>(v11 + 1);
    f32 v13 = self->field_2c8;
    f32 v14 = v13 * static_cast<f32>(v0);
    u64 v15;
    u64 v16;
    if (!(v14 < v12) && v0 != 0) {
        v15 = v0;
        v16 = v7;
    } else {
        u64 v17 = v0 << 1;
        bool v18;
        if (v0 >= 3) {
            v18 = (v0 - 1 & v0) != 0;
        } else {
            v18 = true;
        }
        u64 v19 = static_cast<u64>(__builtin_ceilf(v12 / v13));
        u64 v20 = static_cast<u64>(v18) | v17;
        p0->rehash(v20 < v19 ? v19 : v20);
        u64 v21 = self->field_280;
        if ((v21 - 1 & v21) != 0) {
            if (v21 > a1) {
                v15 = v21;
                v16 = a1;
            } else {
                v15 = v21;
                v16 = a1 % v21;
            }
        } else {
            v15 = v21;
            v16 = v21 - 1 & a1;
        }
    }
    Unk_674120_Self_2a0** p13 =
        reinterpret_cast<Unk_674120_Self_2a0**>(static_cast<u64*>(self->field_278)[v16]);
    Unk_674120_Self_2a0** p14;
    if (p13 != nullptr) {
        r0->field_0 = *p13;
        p14 = p13;
    } else {
        r0->field_0 = self->field_2a0;
        self->field_2a0 = r0;
        static_cast<u64*>(self->field_278)[v16] = reinterpret_cast<u64>(&self->field_2a0);
        Unk_674120_Self_2a0* p15 = r0->field_0;
        if (p15 == nullptr) {
            ++self->field_2c0;
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2d0));
            return;
        }
        u64 v22 = p15->field_8;
        u64 v23;
        if ((v15 - 1 & v15) != 0) {
            if (v22 >= v15) {
                v23 = v22 % v15;
            } else {
                v23 = v22;
            }
        } else {
            v23 = v22 & v15 - 1;
        }
        p14 = &static_cast<Unk_674120_Self_2a0**>(self->field_278)[v23];
    }
    *p14 = r0;
    ++self->field_2c0;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2d0));
}
