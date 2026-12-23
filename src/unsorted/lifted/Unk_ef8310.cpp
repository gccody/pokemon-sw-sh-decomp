// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_13facc0;
struct Unk_17e9010_Result;
struct Unk_eef950_Set;
struct Unk_ef8ea0;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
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
struct vector;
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_ef8310_Arg3_28;
struct Unk_ef8310_Arg3_30 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ef8310_Arg3_28* vf2(u64, u64);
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
struct Unk_ef8310_Arg3_28 {
    Unk_ef8310_Arg3_28* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_ef8310_Arg3_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef8310_Arg3_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ef8310_Arg3_28, field_10, 0x10);
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u64, Unk_ef8ea0>,
    std::__1::__unordered_map_hasher<u64,
                                     std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                     std::__1::hash<u64>,
                                     true>,
    std::__1::__unordered_map_equal<u64,
                                    std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                    std::__1::equal_to<u64>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>> {
    void rehash(u64);
    void* field_0;
    u64 field_8;
    u8 _10[0x18];
    Unk_ef8310_Arg3_28* field_28;
    Unk_ef8310_Arg3_30* field_30;
    u8 _38[0x10];
    u64 field_48;
    f32 field_50;
};
template <>
struct std::__1::vector<Unk_13facc0*, Unk_2771620_Allocator<Unk_13facc0*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_ef8310_S2 {
    u64 _0[0x3];
    u64* field_18;
    u64* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ef8310_S2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ef8310_S2, field_20, 0x20);
struct Unk_ef8310_Self_0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ef8310_Self_0, field_60, 0x60);
struct Unk_ef8310_S0 {
    Unk_ef8310_S0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_ef8310_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef8310_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ef8310_S0, field_10, 0x10);
struct Unk_ef8310_S1 {
    Unk_ef8310_S1* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_ef8310_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef8310_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ef8310_S1, field_10, 0x10);
struct Unk_ef8310_S3 {
    u64 _0[0x5];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_ef8310_S3, field_28, 0x28);
extern u32 Unk_2771620;
bool Unk_eef950(const Unk_eef950_Set*, s32);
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

// 0x7100ef8310
void Unk_ef8310(void* a0, u32 a1, u64 a2, void* a3) {
    Unk_ef8310_Self_0** self = static_cast<Unk_ef8310_Self_0**>(a0);
    u64 l0;
    u64 v0;
    u64 v1;
    u64 v2;
    void* p0;
    Unk_ef8310_S0** p1;
    Unk_ef8310_S0* p2;
    Unk_ef8310_S0* p3;
    u64 v3;
    u64 v4;
    Unk_ef8310_S0* p4;
    Unk_ef8310_S0* p5;
    u64 v5;
    Unk_ef8310_S0* p6;
    u64 v6;
    Unk_ef8310_S1* p7;
    Unk_ef8310_S1* p8;
    Unk_ef8310_S1* p9;
    u64 v7;
    u64 v8;
    u64 v9;
    Unk_ef8310_S2* p10;
    s64 v10;
    u64* p11;
    Unk_ef8310_S1* p12;
    Unk_ef8310_S1* p13;
    u64 v11;
    Unk_ef8310_Arg3_28* r0;
    u64 v12;
    f32 v13;
    f32 v14;
    f32 v15;
    u64 v16;
    u64 v17;
    u64 v18;
    bool v19;
    u64 v20;
    u64 v21;
    u64 v22;
    Unk_ef8310_Arg3_28** p14;
    Unk_ef8310_Arg3_28** p15;
    Unk_ef8310_Arg3_28* p16;
    u64 v23;
    u64 v24;
    l0 = a2;
    if (!Unk_eef950(static_cast<const Unk_eef950_Set*>((*self)->field_60), a1)) {
        return;
    }
    v0 = static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u64, Unk_ef8ea0>,
        std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                         std::__1::hash<u64>, true>,
        std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                        std::__1::equal_to<u64>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
             ->field_8;
    if (v0 != 0) {
        v1 = v0 - 1 & v0;
        if ((v0 - 1 & v0) != 0) {
            if (v0 <= a2) {
                v2 = a2 % v0;
            } else {
                v2 = a2;
            }
        } else {
            v2 = v0 - 1 & a2;
        }
        p0 = static_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u64, Unk_ef8ea0>,
            std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                             std::__1::hash<u64>, true>,
            std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                            std::__1::equal_to<u64>, true>,
            Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                 ->field_0;
        p1 = reinterpret_cast<Unk_ef8310_S0**>(static_cast<u64*>(p0)[v2]);
        if (p1 != nullptr) {
            p2 = *p1;
            if (p2 != nullptr) {
                if (v1 != 0) {
                    p3 = p2;
                    do {
                        v3 = p3->field_8;
                        if (v3 == a2) {
                            if (p3->field_10 == a2) {
                                return;
                            }
                        } else {
                            if (v3 >= v0) {
                                v4 = v3 % v0;
                            } else {
                                v4 = v3;
                            }
                            if (v4 != v2) {
                                break;
                            }
                        }
                        p4 = p3->field_0;
                        p3 = p4;
                    } while (p3 != nullptr);
                } else {
                    p5 = p2;
                    do {
                        v5 = p5->field_8;
                        if (v5 != a2 && (v5 & v0 - 1) != v2) {
                            break;
                        }
                        if (v5 == a2 && p5->field_10 == a2) {
                            return;
                        }
                        p6 = p5->field_0;
                        p5 = p6;
                    } while (p5 != nullptr);
                }
            }
        }
        if (v1 != 0) {
            if (v0 <= a2) {
                v6 = a2 % v0;
            } else {
                v6 = a2;
            }
        } else {
            v6 = v0 - 1 & a2;
        }
        p7 = reinterpret_cast<Unk_ef8310_S1*>(static_cast<u64*>(p0)[v6]);
        if (p7 != nullptr) {
            if (v1 != 0) {
                p8 = p7;
                for (;;) {
                    p9 = p8->field_0;
                    if (p9 == nullptr) {
                        v7 = v6;
                        break;
                    }
                    v8 = p9->field_8;
                    if (v8 != a2) {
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
                    if (p9->field_10 == a2) {
                    label0:;
                        p10 = &reinterpret_cast<Unk_ef8310_S2*>(self)[static_cast<s32>(a1)];
                        v10 = static_cast<s64>(static_cast<s32>(a1));
                        p11 = p10->field_18;
                        if (p11 != p10->field_20) {
                            {
                                Unk_2771620_Scope s0(reinterpret_cast<void*>(
                                    reinterpret_cast<Unk_ef8310_S3*>(self)[v10].field_28));
                                *p11 = l0;
                            }
                            ++p10->field_18;
                            return;
                        }
                        reinterpret_cast<
                            std::__1::vector<Unk_13facc0*, Unk_2771620_Allocator<Unk_13facc0*>>*>(
                            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x30>*>(self) + v10) +
                            0x10)
                            ->__push_back_slow_path<Unk_13facc0* const&>(
                                *reinterpret_cast<Unk_13facc0**>(&l0));
                        return;
                    }
                    p8 = p9;
                }
            } else {
                p12 = p7;
                for (;;) {
                    p13 = p12->field_0;
                    if (p13 == nullptr) {
                        v7 = v6;
                        break;
                    }
                    v11 = p13->field_8;
                    if (v11 != a2 && (v11 & v0 - 1) != v6) {
                        v7 = v6;
                        break;
                    }
                    if (p13->field_10 == a2) {
                        goto label0;
                    }
                    p12 = p13;
                }
            }
        } else {
            v7 = v6;
        }
    label1:;
        r0 = static_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u64, Unk_ef8ea0>,
            std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                             std::__1::hash<u64>, true>,
            std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                            std::__1::equal_to<u64>, true>,
            Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                 ->field_30->vf2(0x18, 8);
        if (r0 == nullptr) {
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                 std::__1::hash<u64>, true>,
                std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                std::__1::equal_to<u64>, true>,
                Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                ->field_30->vf23();
        }
        {
            Unk_2771620_Scope s1(
                static_cast<std::__1::__hash_table<
                    std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                    std::__1::__unordered_map_hasher<u64,
                                                     std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                     std::__1::hash<u64>, true>,
                    std::__1::__unordered_map_equal<u64,
                                                    std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                    std::__1::equal_to<u64>, true>,
                    Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                    ->field_30);
            r0->field_10 = a2;
        }
        r0->field_8 = a2;
        r0->field_0 = nullptr;
        v12 = static_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u64, Unk_ef8ea0>,
            std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                             std::__1::hash<u64>, true>,
            std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                            std::__1::equal_to<u64>, true>,
            Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                  ->field_48;
        v13 = static_cast<f32>(v12 + 1);
        v14 =
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                 std::__1::hash<u64>, true>,
                std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                std::__1::equal_to<u64>, true>,
                Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                ->field_50 *
            static_cast<f32>(v0);
        v15 = static_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u64, Unk_ef8ea0>,
            std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                             std::__1::hash<u64>, true>,
            std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                            std::__1::equal_to<u64>, true>,
            Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                  ->field_50;
        if (!(v14 < v13) && v0 != 0) {
            v16 = v0;
            v17 = v7;
        } else {
            v18 = v0 << 1;
            if (v0 >= 3) {
                v19 = (v0 - 1 & v0) != 0;
            } else {
                v19 = true;
            }
            v20 = static_cast<u64>(__builtin_ceilf(v13 / v15));
            v21 = static_cast<u64>(v19) | v18;
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                 std::__1::hash<u64>, true>,
                std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                std::__1::equal_to<u64>, true>,
                Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                ->rehash(v21 < v20 ? v20 : v21);
            v22 = static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                 std::__1::hash<u64>, true>,
                std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                std::__1::equal_to<u64>, true>,
                Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                      ->field_8;
            if ((v22 - 1 & v22) != 0) {
                if (v22 > a2) {
                    v16 = v22;
                    v17 = a2;
                } else {
                    v16 = v22;
                    v17 = a2 % v22;
                }
            } else {
                v16 = v22;
                v17 = v22 - 1 & a2;
            }
        }
        p14 = reinterpret_cast<Unk_ef8310_Arg3_28**>(Unk_Get(static_cast<u64*>(
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                 std::__1::hash<u64>, true>,
                std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                std::__1::equal_to<u64>, true>,
                Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                ->field_0)[v17]));
        if (p14 != nullptr) {
            r0->field_0 = *p14;
            p15 = p14;
        } else {
            r0->field_0 = static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                 std::__1::hash<u64>, true>,
                std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                std::__1::equal_to<u64>, true>,
                Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                              ->field_28;
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                 std::__1::hash<u64>, true>,
                std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                std::__1::equal_to<u64>, true>,
                Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                ->field_28 = r0;
            static_cast<u64*>(
                static_cast<std::__1::__hash_table<
                    std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                    std::__1::__unordered_map_hasher<u64,
                                                     std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                     std::__1::hash<u64>, true>,
                    std::__1::__unordered_map_equal<u64,
                                                    std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                    std::__1::equal_to<u64>, true>,
                    Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                    ->field_0)[v17] =
                reinterpret_cast<u64>(
                    &static_cast<std::__1::__hash_table<
                         std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                         std::__1::__unordered_map_hasher<
                             u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>, std::__1::hash<u64>,
                             true>,
                         std::__1::__unordered_map_equal<
                             u64, std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                             std::__1::equal_to<u64>, true>,
                         Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                         ->field_28);
            p16 = r0->field_0;
            if (p16 == nullptr) {
            label2:;
                ++static_cast<std::__1::__hash_table<
                    std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                    std::__1::__unordered_map_hasher<u64,
                                                     std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                     std::__1::hash<u64>, true>,
                    std::__1::__unordered_map_equal<u64,
                                                    std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                    std::__1::equal_to<u64>, true>,
                    Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                      ->field_48;
                goto label0;
            }
            v23 = p16->field_8;
            if ((v16 - 1 & v16) != 0) {
                if (v23 >= v16) {
                    v24 = v23 % v16;
                } else {
                    v24 = v23;
                }
            } else {
                v24 = v23 & v16 - 1;
            }
            p15 = &static_cast<Unk_ef8310_Arg3_28**>(
                static_cast<std::__1::__hash_table<
                    std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                    std::__1::__unordered_map_hasher<u64,
                                                     std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                     std::__1::hash<u64>, true>,
                    std::__1::__unordered_map_equal<u64,
                                                    std::__1::__hash_value_type<u64, Unk_ef8ea0>,
                                                    std::__1::equal_to<u64>, true>,
                    Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_ef8ea0>>>*>(a3)
                    ->field_0)[v24];
        }
        *p15 = r0;
        goto label2;
    }
    goto label1;
}
