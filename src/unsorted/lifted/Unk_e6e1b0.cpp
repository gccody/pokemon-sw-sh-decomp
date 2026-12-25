// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_e6e670;
struct Unk_e6e670_arg1;
struct Unk_e6e680;
struct Unk_e6e680_arg1;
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
struct Unk_14aad40_Result {
    u64 _0[0x6];
    f64 field_30;
    u64 field_38;
    u32 field_40;
    f32 field_44;
    u8 _48[0x10];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_e6e1b0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x314];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_e6e1b0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e6e1b0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_e6e1b0_Self, field_5cc, 0x5cc);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
f32 Unk_962230(f32, f32);
extern "C" float fmodf(float, float);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_e83540(Unk_23f4760*, const u64&, const Unk_23d4470_Callable&);
void Unk_e6e590(void*) __attribute__((visibility("hidden")));
void Unk_e6e660_update() __attribute__((visibility("hidden")));
void Unk_e6e670_set(const Unk_e6e670*, Unk_e6e670_arg1*) __attribute__((visibility("hidden")));
void Unk_e6e680_set(const Unk_e6e680*, Unk_e6e680_arg1*) __attribute__((visibility("hidden")));
extern u8 Unk_1f26060 __attribute__((visibility("hidden")));
extern u8 Unk_1f26068 __attribute__((visibility("hidden")));
extern u8 Unk_1f26070 __attribute__((visibility("hidden")));

// 0x7100e6e1b0
void Unk_e6e1b0(void* a0, void* a1, void* a2) {
    Unk_e6e1b0_Self* self = static_cast<Unk_e6e1b0_Self*>(a0);
    f64* p1_ = static_cast<f64*>(a1);
    f64* p2_ = static_cast<f64*>(a2);
    if (self->field_5cc == 2) {
        return;
    }
    Unk_14aad40_Result* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                         *reinterpret_cast<u64*>(&Unk_1f26060));
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p0 = self->field_100;
    f64 v0 = *p1_;
    f64 v1 = *p2_;
    float32x2_t v2 = (vld1_f32(reinterpret_cast<const f32*>(&v0)) +
                      vld1_f32(reinterpret_cast<const f32*>(&v1))) *
                     vdup_n_f32(0.5f);
    f32 v3 = Unk_962230(vget_lane_f32(vld1_f32(reinterpret_cast<const f32*>(&v1)) -
                                          vld1_f32(reinterpret_cast<const f32*>(&v0)),
                                      1),
                        vget_lane_f32(vld1_f32(reinterpret_cast<const f32*>(&v1)) -
                                          vld1_f32(reinterpret_cast<const f32*>(&v0)),
                                      0)) +
             -9e+01f;
    f32 r1 = fmodf(v3, 3.6e+02f);
    f32 v4;
    if (!(v3 >= 0.0f)) {
        f32 r2 = fmodf(r1 + 3.6e+02f, 3.6e+02f);
        v4 = r2;
    } else {
        v4 = r1;
    }
    vst1_f32(reinterpret_cast<f32*>(&r0->field_30), v2);
    r0->field_38 = 0;
    r0->field_40 = 0;
    r0->field_44 = v4;
    r0->field_58 |= 0x10;
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&Unk_1f26068), v4);
    self->field_5cc = 2;
    Unk_e83540(static_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&Unk_1f26070),
               Unk_23d4470_Callable(&Unk_e6e590, &Unk_e6e660_update, &Unk_e6e670_set,
                                    &Unk_e6e680_set, Unk_Captures<Unk_e6e1b0_Self*>{self}));
}
