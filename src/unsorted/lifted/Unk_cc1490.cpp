// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_cdcb10;
struct Unk_cdcdb0;
struct Unk_cdcdd0;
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
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
Unk_239a418_Type* Unk_cc9810();
struct Unk_cc1490_Local28_0;
struct Unk_cc1490_Self_210_0;
struct Unk_cc1490_Self {
    u64 _0[0x29];
    Unk_cc1490_Local28_0** field_148;
    Unk_cc1490_Local28_0** field_150;
    Unk_cc1490_Local28_0** field_158;
    u64 field_160;
    u8 _168[0xa8];
    Unk_cc1490_Self_210_0** field_210;
    Unk_cc1490_Self_210_0** field_218;
    u8 _220[0x134];
    u32 field_354;
    u8 _358[0xa0];
    u64 field_3f8;
    u64 field_400;
};
PKMN_OFFSET_ASSERT(Unk_cc1490_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_cc1490_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_cc1490_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_cc1490_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_cc1490_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_cc1490_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_cc1490_Self, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_cc1490_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_cc1490_Self, field_400, 0x400);
struct Unk_cc1490_Self_210_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_cc1490_Locald0 {
    Unk_cc1490_Local28_0* field_0;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_cc1490_Locald0, field_0, 0x0);
template <>
struct std::__1::vector<Unk_cdcb10*, Unk_2771620_Allocator<Unk_cdcb10*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_cc1490_Self_210_0 {
    u64 _0[0xc];
    Unk_cc1490_Self_210_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_cc1490_Self_210_0, field_60, 0x60);
struct Unk_cc1490_Local28_0 {
    u64 _0[0xc8];
    u64 field_640;
    u64 field_648;
};
PKMN_OFFSET_ASSERT(Unk_cc1490_Local28_0, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_cc1490_Local28_0, field_648, 0x648);
struct Unk_27f0388 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_cc9810());
        return &type;
    }
};
void Unk_cc64a0(void*, void*);
void Unk_cdccd0(void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_cdcda0_update() __attribute__((visibility("hidden")));
void Unk_cdcdb0_set(const Unk_cdcdb0*, Unk_cdcdb0*) __attribute__((visibility("hidden")));
void Unk_cdcdd0_set(const Unk_cdcdd0*, Unk_cdcdd0*) __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100cc1490
void Unk_cc1490(void* a0, void* a1) {
    Unk_cc1490_Self* self = static_cast<Unk_cc1490_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    Unk_cc1490_Local28_0* l0;
    l0 = nullptr;
    Unk_cc1490_Local28_0** p0 = self->field_148;
    if (p0 != self->field_150) {
        l0 = *p0;
    }
    self->field_150 = p0;
    float32x4_t v0 = *p1_;
    float32x4_t l1;
    l1 = v0 + float32x4_t{0.0f, 1e+04f, 0.0f, 0.0f};
    float32x4_t l2;
    l2 = v0 + float32x4_t{-0.0f, -1e+04f, -0.0f, -0.0f};
    Unk_cc64a0(self, Unk_Temporary(Unk_23d4470_Callable(
                         &Unk_cdccd0, &Unk_cdcda0_update, &Unk_cdcdb0_set, &Unk_cdcdd0_set,
                         Unk_Captures<Unk_cc1490_Self*, u64, u64>{self, reinterpret_cast<u64>(&l1),
                                                                  reinterpret_cast<u64>(&l2)})));
    Unk_cc1490_Local28_0** p1 = self->field_148;
    if (p1 == self->field_150) {
        std::__1::vector<Unk_cdcb10*, Unk_2771620_Allocator<Unk_cdcb10*>>* p2 =
            reinterpret_cast<std::__1::vector<Unk_cdcb10*, Unk_2771620_Allocator<Unk_cdcb10*>>*>(
                &self->field_148);
        Unk_cc1490_Local28_0** p4;
        Unk_cc1490_Local28_0* p5;
        Unk_17e9010_Result* p6;
        if (l0 != nullptr) {
            if (p1 != self->field_158) {
                u64 v1 = self->field_160;
                Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                u64 v2 = r0->field_80;
                if (v2 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r0)[v2] = v1;
                ++r0->field_80;
                Unk_cc1490_Local28_0* p3 = l0;
                p4 = p1;
                p5 = p3;
                p6 = r0;
                *p4 = p5;
                --p6->field_80;
                ++self->field_150;
            } else {
                p2->__push_back_slow_path<Unk_cdcb10* const&>(*reinterpret_cast<Unk_cdcb10**>(&l0));
            }
        } else {
            Unk_cc1490_Self_210_0** p7 = self->field_210;
            if (p7 != self->field_218) {
                Unk_cc1490_Self_210_0* p8 = *p7;
                Unk_cc1490_Self_210_0_60* p9;
                bool v3;
                if (p8 != nullptr) {
                    p9 = p8->field_60;
                    if (p9 != nullptr) {
                        void* r1 = p9->vf0();
                        v3 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                        Unk_27f0388::Unk_GetType());
                    } else {
                        v3 = false;
                    }
                } else {
                    v3 = false;
                }
                Unk_cc1490_Locald0 l3;
                if (!v3) {
                    l3.field_0 = nullptr;
                } else {
                    l3.field_0 =
                        reinterpret_cast<Unk_cc1490_Local28_0*>(reinterpret_cast<u64>(p9) - 0x50);
                    Unk_cc1490_Local28_0** p10 = self->field_150;
                    if (p10 != self->field_158) {
                        u64 v4 = self->field_160;
                        Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                        u64 v5 = r2->field_80;
                        if (v5 >= 0x10) {
                            abort();
                        }
                        reinterpret_cast<u64*>(r2)[v5] = v4;
                        ++r2->field_80;
                        Unk_cc1490_Local28_0* p11 = l3.field_0;
                        p4 = p10;
                        p5 = p11;
                        p6 = r2;
                        *p4 = p5;
                        --p6->field_80;
                        ++self->field_150;
                    } else {
                        p2->__push_back_slow_path<Unk_cdcb10* const&>(
                            *reinterpret_cast<Unk_cdcb10**>(&l3));
                    }
                }
            }
        }
    }
    if (self->field_354 != 0) {
        return;
    }
    Unk_cc1490_Local28_0** p12 = self->field_148;
    if (p12 == self->field_150) {
        return;
    }
    Unk_cc1490_Local28_0* p13 = *p12;
    if (p13 == nullptr) {
        return;
    }
    self->field_3f8 = p13->field_640;
    self->field_400 = p13->field_648;
}
