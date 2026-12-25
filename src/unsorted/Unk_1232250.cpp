// Scope: common
#include <string.h>
#include <types.h>
#include <new>
struct Unk_12325f0;
struct Unk_1232730;
struct Unk_1232730_arg1;
struct Unk_1232760;
struct Unk_1232760_arg1;
struct Unk_27771c8;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg {};
struct Unk_241c508;
struct Unk_1232250_Localc0_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1232250_Localc0_38;
struct Unk_1232250_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1232250_Self {
    u64 field_0;
    Unk_1232250_Localc0_38** field_8;
};
PKMN_OFFSET_ASSERT(Unk_1232250_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1232250_Self, field_8, 0x8);
struct Unk_1232250_Localc0_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1232250_Localc0_38, field_48, 0x48);
struct Unk_1232250_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1232250_Arg1_0, field_48, 0x48);
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
template <typename T>
struct Unk_59bee0_Tag {};
template <class T0>
T0* Unk_113d860(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_1130c20(u64, u32);
void Unk_1232380(void*) __attribute__((visibility("hidden")));
void Unk_12325f0_call(Unk_12325f0*) __attribute__((visibility("hidden")));
void Unk_1232730_call(const Unk_1232730*, Unk_1232730_arg1*) __attribute__((visibility("hidden")));
void Unk_1232760_set(Unk_1232760*, Unk_1232760_arg1*) __attribute__((visibility("hidden")));
void Unk_1161770(void*, void*);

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
inline T* Unk_Temporary(T&& value) {
    return &value;
}

// 0x7101232250
bool Unk_1232250(void* a0, void* a1) {
    Unk_1232250_Self* self = static_cast<Unk_1232250_Self*>(a0);
    Unk_1232250_Arg1_0** p1_ = static_cast<Unk_1232250_Arg1_0**>(a1);
    Unk_1232250_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    u64 v0 = self->field_0;
    void* r0 = Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0), Unk_bf05e0_Arg());
    Unk_241c508* r1 =
        Unk_113d860<Unk_241c508>(reinterpret_cast<Unk_27771c8*>(p0), Unk_59bee0_Tag<Unk_241c508>());
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1130c20(reinterpret_cast<u64>(r1), 0);
    Unk_1232250_Localc0_38* p1 = *self->field_8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1232250_Localc0_38_48*>(&p1->field_48)->vf2();
    }
    Unk_1161770(
        r0, Unk_Temporary(Unk_23d4470_Callable(
                &Unk_1232380, &Unk_12325f0_call, &Unk_1232730_call, &Unk_1232760_set,
                Unk_Captures<u64, void*, Unk_241c508*, Unk_1232250_Localc0_38*>{v0, r0, r1, p1})));
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_1232250_Arg1_0_48*>(&p0->field_48)->vf3();
    return false;
}
