// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_b4c070;
struct Unk_ef8740;
struct Unk_ef9530;
struct Unk_ef9550;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_ef8740_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23d4470_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_ef7f10_Local90_0;
struct Unk_ef7f10_Self_8;
template <>
struct std::__1::vector<Unk_ef8740, Unk_ef8740_Allocator<Unk_ef8740>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    Unk_ef7f10_Local90_0* field_0;
    Unk_ef7f10_Local90_0* field_8;
    Unk_ef7f10_Local90_0* field_10;
    Unk_ef7f10_Self_8* field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
};
struct Unk_ef7f10_Local110_28;
struct Unk_ef7f10_Local110 {
    Unk_ef7f10_Local110()
        : field_0(nullptr),
          field_8(0),
          field_18(0),
          field_20(0),
          field_28(nullptr),
          field_38(0),
          field_40(0),
          field_48(0),
          field_50(0x3f800000) {}
    void* field_0;
    u64 field_8;
    Unk_ef7f10_Self_8* field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    Unk_ef7f10_Local110_28* field_28;
    Unk_ef7f10_Self_8* field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u32 field_50;
    u8 _54[0x2c];
};
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local110, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local110, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local110, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local110, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local110, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local110, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local110, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local110, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local110, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local110, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local110, field_50, 0x50);
struct Unk_ef7f10_Local90_0 {
    void* field_0;
    u64 field_8;
    Unk_ef7f10_Self_8* field_10;
    u8 field_18[0x10];
    Unk_ef7f10_Local110_28* field_28;
    Unk_ef7f10_Self_8* field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u32 field_50;
    u8 _54[0x4];
};
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local90_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local90_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local90_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local90_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local90_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local90_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local90_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local90_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local90_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local90_0, field_50, 0x50);
struct Unk_ef7f10_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ef7f10_Local58 {
    Unk_ef7f10_Local58() {}
    Unk_ef7f10_Local58(const Unk_ef7f10_Local58&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local58, field_0, 0x0);
struct Unk_24ba5a8_Data_0_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef7f10_Self_0;
struct Unk_ef7f10_Self {
    Unk_ef7f10_Self_0* field_0;
    Unk_ef7f10_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ef7f10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Self, field_8, 0x8);
struct Unk_ef7f10_Self_0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef7f10_Self_0_1f8, field_58, 0x58);
struct Unk_ef7f10_Local110_28 {
    Unk_ef7f10_Local110_28* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local110_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Local110_28, field_8, 0x8);
struct Unk_24ba5a8_Data_0_78;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    Unk_24ba5a8_Data_0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_ef7f10_Self_0 {
    u64 _0[0xc];
    u32* field_60;
    u8 _68[0x190];
    Unk_ef7f10_Self_0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef7f10_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef7f10_Self_0, field_1f8, 0x1f8);
struct Unk_24ba5a8_Data_0_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_78, field_48, 0x48);
extern u32 Unk_2771620;
u8 Unk_eefa10(s32, u8);
u8 Unk_eefa60(s32, u8);
void Unk_ef8310(void*, u32, u64, void*);
void Unk_ef9160(void*, void*) __attribute__((visibility("hidden")));
void Unk_ef9520_update() __attribute__((visibility("hidden")));
void Unk_ef9530_set(const Unk_ef9530*, Unk_ef9530*) __attribute__((visibility("hidden")));
void Unk_ef9550_set(const Unk_ef9550*, Unk_ef9550*) __attribute__((visibility("hidden")));
Unk_ef7f10_Local58 Unk_b4c070_call(const Unk_b4c070*);
void Unk_b75230(u64, u8, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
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

// 0x7100ef7f10
void Unk_ef7f10(void* a0) {
    Unk_ef7f10_Self* self = static_cast<Unk_ef7f10_Self*>(a0);
    Unk_ef7f10_Self_0* p0 = self->field_0;
    u8 v0 = p0->field_1f8->field_58;
    Unk_ef7f10_Local58 l4;
    bool l0;
    l0 = v0 == 1;
    Unk_ef7f10_Self_8* p1 = self->field_8;
    std::__1::vector<Unk_ef8740, Unk_ef8740_Allocator<Unk_ef8740>> l1;
    memset(&l1, 0, 0x18);
    l1.field_18 = p1;
    l1.field_20 = 0;
    l1.field_28 = 0;
    if (static_cast<bool>(Unk_eefa10(*Unk_Get(p0->field_60), v0))) {
        u8 v1 = 0;
        Unk_ef7f10_Local90_0* p2 = nullptr;
        Unk_ef7f10_Local90_0* p3 = nullptr;
        for (;;) {
            Unk_ef7f10_Self_8* p4 = self->field_8;
            {
                Unk_ef7f10_Local110 l2;
                l2.field_10 = p4;
                l2.field_30 = p4;
                if (p2 < p3) {
                    {
                        Unk_2771620_Scope s0(l1.field_18);
                        void* p5 = l2.field_0;
                        l2.field_0 = nullptr;
                        p2->field_0 = p5;
                        p2->field_8 = l2.field_8;
                        Unk_ef7f10_Self_8* p6 = l2.field_10;
                        memset(p2->field_18, 0, 0xc);
                        p2->field_10 = p6;
                        Unk_ef7f10_Local110_28* p7 = l2.field_28;
                        l2.field_8 = 0;
                        p2->field_28 = p7;
                        p2->field_30 = l2.field_30;
                        p2->field_38 = 0;
                        p2->field_40 = 0;
                        u64 v2 = l2.field_48;
                        p2->field_48 = v2;
                        p2->field_50 = l2.field_50;
                        if (v2 != 0) {
                            u64 v3 = p2->field_8;
                            u64 v4 = p7->field_8;
                            u64 v5;
                            if ((v3 - 1 & v3) != 0) {
                                if (v4 >= v3) {
                                    v5 = v4 % v3;
                                } else {
                                    v5 = v4;
                                }
                            } else {
                                v5 = v3 - 1 & v4;
                            }
                            static_cast<u64*>(p2->field_0)[v5] =
                                reinterpret_cast<u64>(&p2->field_28);
                            l2.field_28 = nullptr;
                            l2.field_48 = 0;
                        }
                    }
                    ++l1.field_8;
                } else {
                    (&l1)->__push_back_slow_path<Unk_ef8740>(
                        static_cast<Unk_ef8740&&>(*reinterpret_cast<Unk_ef8740*>(&l2)));
                }
                Unk_ef7f10_Local110_28* p8 = l2.field_28;
                Unk_ef7f10_Local110_28* p9 = p8;
                while (p9 != nullptr) {
                    Unk_ef7f10_Self_8* p10 = l2.field_30;
                    Unk_ef7f10_Local110_28* p11 = p9->field_0;
                    p10->vf3(p9, 0x18, 8);
                    p9 = p11;
                }
                void* p12 = l2.field_0;
                l2.field_0 = nullptr;
                if (p12 != nullptr) {
                    l2.field_10->vf3(p12, l2.field_8 << 3, 8);
                }
            }
            u8 v6 = v1 + 1;
            u32 v7 = v6;
            if (v7 >= Unk_eefa10(*self->field_0->field_60, v0)) {
                break;
            }
            Unk_ef7f10_Local90_0* p13 = l1.field_8;
            Unk_ef7f10_Local90_0* p14 = l1.field_10;
            p2 = p13;
            p3 = p14;
            v1 = v6;
        }
    }
    bool v8 = l0;
    Unk_ef7f10_Self_0* p15 = self->field_0;
    if (*p15->field_60 == 1 && v8) {
        u8 r0 = Unk_eefa60(7, p15->field_1f8->field_58);
        u64 v9 = r0;
        Unk_ef8310(self, 7, 0x67c6affac77e74ab, l1.field_0 + v9);
    }
    {
        Unk_23d4470_Callable l3(
            &Unk_ef9160, &Unk_ef9520_update, &Unk_ef9530_set, &Unk_ef9550_set,
            Unk_Captures<Unk_ef7f10_Self*,
                         std::__1::vector<Unk_ef8740, Unk_ef8740_Allocator<Unk_ef8740>>*, bool*>{
                self, &l1, &l0});
        Unk_24ba5a8_Data_0_78* p16 = Unk_24ba5a8->field_78;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_78_48*>(&p16->field_48)->vf2();
            new (&l4) Unk_ef7f10_Local58(Unk_b4c070_call(reinterpret_cast<const Unk_b4c070*>(p16)));
            reinterpret_cast<Unk_24ba5a8_Data_0_78_48*>(&p16->field_48)->vf3();
        } else {
            new (&l4) Unk_ef7f10_Local58(Unk_b4c070_call(nullptr));
        }
        Unk_b75230(reinterpret_cast<u64>(l4.field_0), v0, &l3);
        Unk_Release(l4.field_0);
    }
    Unk_ef7f10_Local90_0* p17 = l1.field_0;
    if (p17 == nullptr) {
        return;
    }
    Unk_ef7f10_Local90_0* p18 = l1.field_8;
    Unk_ef7f10_Local90_0* p19 = p18;
    while (p19 != p17) {
        Unk_ef7f10_Local90_0* p20 = p19 - 1;
        Unk_ef7f10_Local110_28* p21 = p20->field_28;
        Unk_ef7f10_Local110_28* p22 = p21;
        while (p22 != nullptr) {
            Unk_ef7f10_Self_8* p23 = p20->field_30;
            Unk_ef7f10_Local110_28* p24 = p22->field_0;
            p23->vf3(p22, 0x18, 8);
            p22 = p24;
        }
        void* p25 = p20->field_0;
        p20->field_0 = nullptr;
        if (p25 != nullptr) {
            p20->field_10->vf3(p25, p20->field_8 << 3, 8);
        }
        p19 = p20;
    }
    void* p26 = l1.field_0;
    l1.field_8 = p17;
    l1.field_18->vf3(p26, reinterpret_cast<u64>(l1.field_10) - reinterpret_cast<u64>(p26), 8);
}
