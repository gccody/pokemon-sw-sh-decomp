// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_1453570_Result;
struct Unk_1453570_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1453570_Result* vf2(u64, u64);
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
struct Unk_1453570_Result {
    u64 _0[0x1];
    Unk_1453570_Arg2* field_8;
    Unk_1453570_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1453570_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1453570_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1453570_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1453570_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1453570_Result, field_48, 0x48);
struct Unk_1453970_S0 {
    u32 _0[0x2];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1453970_S0, field_8, 0x8);
struct Unk_1453e30_Result;
struct Unk_1453e30_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1453e30_Result* vf2(u64, u64);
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
struct Unk_1453e30_Result {
    u64 _0[0x1];
    Unk_1453e30_Arg2* field_8;
    Unk_1453e30_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1453e30_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1453e30_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1453e30_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1453e30_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1453e30_Result, field_48, 0x48);
extern u8 Unk_1f35554 __attribute__((visibility("hidden")));

// 0x7101453970
// NON_MATCHING: the second comparison of each pair tests a0 before a1; it matches with a u64 a0,
// which its caller 0x71007d8c00 does not pass.
u32 Unk_1453970(u32 a0, u32 a1) {
    u64 v0;
    if (static_cast<u32>(a0) == 0x48) {
        if (a1 != 0x49) {
            return static_cast<u32>(-1);
        }
        v0 = 0;
    } else {
        if (a1 == 0x48 && static_cast<u32>(a0) == 0x49) {
            v0 = 0;
        } else {
            if (static_cast<u32>(a0) == 0xaa) {
                if (a1 != 0xab) {
                    return static_cast<u32>(-1);
                }
                v0 = 1;
            } else {
                if (a1 == 0xaa && static_cast<u32>(a0) == 0xab) {
                    v0 = 1;
                } else {
                    if (static_cast<u32>(a0) == 0xac) {
                        if (a1 != 0xad) {
                            return static_cast<u32>(-1);
                        }
                        v0 = 2;
                    } else {
                        if (a1 == 0xac && static_cast<u32>(a0) == 0xad) {
                            v0 = 2;
                        } else {
                            if (static_cast<u32>(a0) == 0xaf) {
                                if (a1 != 0xb0) {
                                    return static_cast<u32>(-1);
                                }
                                v0 = 3;
                            } else {
                                if (a1 == 0xaf && static_cast<u32>(a0) == 0xb0) {
                                    v0 = 3;
                                } else {
                                    if (static_cast<u32>(a0) == 0xb4) {
                                        if (a1 != 0xb5) {
                                            return static_cast<u32>(-1);
                                        }
                                        v0 = 4;
                                    } else {
                                        if (a1 != 0xb4) {
                                            return static_cast<u32>(-1);
                                        }
                                        if (static_cast<u32>(a0) != 0xb5) {
                                            return static_cast<u32>(-1);
                                        }
                                        v0 = 4;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return reinterpret_cast<Unk_1453970_S0*>(&Unk_1f35554)[v0].field_8;
}
