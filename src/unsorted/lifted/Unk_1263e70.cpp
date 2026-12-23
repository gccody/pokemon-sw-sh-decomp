// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_125a0f0;
struct Unk_1264850;
struct Unk_1264850_arg1;
struct Unk_1264860;
struct Unk_1264860_arg1;
struct Unk_2427f68_Callable;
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
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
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
struct Unk_1263e70_Self_68_60 {
    virtual void* vf0();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2427f68 {
    void* Unk_1263300();
    void Unk_1263a40(const Unk_2427f68_Callable&);
};
struct Unk_1263e70_S0 {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x8];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1263e70_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1263e70_S0, field_70, 0x70);
struct Unk_1263e70_Self_68;
struct Unk_1263e70_Self {
    u64 _0[0xd];
    Unk_1263e70_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1263e70_Self, field_68, 0x68);
struct Unk_1263e70_Self_68 {
    u64 _0[0xc];
    Unk_1263e70_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1263e70_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_1264560(void*, u64, u64);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_12646c0(void*, u64, u64);
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);
void Unk_1313580(void*, u32, void*);
void Unk_13149a0(void*, u32, void*);
void Unk_1315270(void*, u32, u32, u32);
void Unk_1264820(void*) __attribute__((visibility("hidden")));
void Unk_1264840_update() __attribute__((visibility("hidden")));
void Unk_1264850_set(const Unk_1264850*, Unk_1264850_arg1*) __attribute__((visibility("hidden")));
void Unk_1264860_set(const Unk_1264860*, Unk_1264860_arg1*) __attribute__((visibility("hidden")));
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101263e70
void Unk_1263e70(void* a0) {
    Unk_1263e70_Self* self = static_cast<Unk_1263e70_Self*>(a0);
    Unk_1263e70_Self_68* p0 = self->field_68;
    Unk_1263e70_S0* p2;
    if (p0 != nullptr) {
        Unk_1263e70_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_2427960::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_1263e70_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    void* l0;
    if (!Unk_1264560(p2->field_60, 0xf4f4fc56831052e9, reinterpret_cast<u64>(&l0))) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 l1;
    if (!Unk_12646c0(p2->field_60, 0x59b7e1c72831528c, reinterpret_cast<u64>(&l1))) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_2427f68* r0 = Unk_125a0f0_getField90(reinterpret_cast<const Unk_125a0f0*>(p2));
    Unk_24ba4e0_Data_0_1e8* p3 = Unk_24ba4e0->field_1e8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p3->field_48)->vf2();
    }
    Unk_1313580(r0->Unk_1263300(), 0, l0);
    Unk_13149a0(r0->Unk_1263300(), 1, p3);
    Unk_1315270(r0->Unk_1263300(), 2, l1, 0);
    r0->Unk_1263a40(*reinterpret_cast<const Unk_2427f68_Callable*>(Unk_Temporary(
        Unk_23d4470_Callable(&Unk_1264820, &Unk_1264840_update, &Unk_1264850_set, &Unk_1264860_set,
                             Unk_Captures<Unk_1263e70_Self*>{self}))));
    p2->field_70 = 2;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p3->field_48)->vf3();
}
