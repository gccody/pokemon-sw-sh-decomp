// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <new>
#include <vector>

struct Unk_1416260;
struct Unk_1416260_arg1;
struct Unk_1416270;
struct Unk_1416270_arg1;
struct Unk_14163b0;
struct Unk_14163b0_arg1;
struct Unk_14163c0;
struct Unk_14163c0_arg1;
struct Unk_14163d0;
struct Unk_1416400;
struct Unk_1416400_arg1;
struct Unk_1416410;
struct Unk_1416410_arg1;
struct Unk_1416420;
struct Unk_1416450;
struct Unk_1416450_arg1;
struct Unk_1416460;
struct Unk_1416460_arg1;
struct Unk_14164f0;
struct Unk_14164f0_arg1;
struct Unk_1416500;
struct Unk_1416500_arg1;
struct Unk_239a498;
struct Unk_23f6218;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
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
struct Unk_HashedName {
    explicit Unk_HashedName(u64 hash)
        : field_0(hash), field_8(nullptr), field_10(0), field_18(nullptr) {}
    Unk_HashedName(const Unk_HashedName& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {
        if (field_18 != nullptr)
            Unk_CountOf(field_18)->vf2();
    }
    ~Unk_HashedName() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename S, typename T>
inline T* Unk_FindNamed(const std::vector<T*>& list, const Unk_HashedName& name) {
    auto it = std::find_if(list.begin(), list.end(), [name](T* view) {
        return reinterpret_cast<S*>(view->field_5c0)->Unk_5cfaf0().field_0 == name.field_0;
    });
    return it != list.end() ? *it : nullptr;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.m_ptr);
}
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    void* m_ptr;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, m_ptr, 0x0);
struct Unk_1414ef0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1414ef0_Self_60;
struct Unk_1414ef0_Self_70;
struct Unk_24386c0;
struct Unk_1414ef0_Self_80;
struct Unk_1414ef0_Self {
    u64 _0[0xc];
    Unk_1414ef0_Self_60* field_60;
    u8 _68[0x8];
    Unk_1414ef0_Self_70* field_70;
    Unk_24386c0* field_78;
    Unk_1414ef0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1414ef0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1414ef0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1414ef0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1414ef0_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_1414ef0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1414ef0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_1414ef0_Self_80** field_78;
    Unk_1414ef0_Self_80** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_24386c0 {
    u64 _0[0x12e];
    u8 field_970;
    u8 _971[0x4f];
    struct {
        u8 field_9c0[0x20];
    };
    u8 _9e0[0x60];
    struct {
        u8 field_a40[0x20];
    };
    u8 _a60[0x60];
    struct {
        u8 field_ac0[0x20];
    };
    u8 _ae0[0x60];
    struct {
        u8 field_b40[0x20];
    };
    u8 _b60[0x60];
    struct {
        u8 field_bc0[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_24386c0, field_970, 0x970);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_ac0, 0xac0);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_bc0, 0xbc0);
struct Unk_1414ef0_Self_60 {
    u64 _0[0xc];
    Unk_1414ef0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1414ef0_Self_60, field_60, 0x60);
struct Unk_1414ef0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1414ef0_Self_70, field_48, 0x48);
struct Unk_1414ef0_Self_80 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1414ef0_Self_80, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1414ef0_Self_80, field_5c0, 0x5c0);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_14159d0(void*, void*) __attribute__((visibility("hidden")));
void Unk_1416250_update() __attribute__((visibility("hidden")));
void Unk_1416260_set(const Unk_1416260*, Unk_1416260_arg1*) __attribute__((visibility("hidden")));
void Unk_1416270_set(const Unk_1416270*, Unk_1416270_arg1*) __attribute__((visibility("hidden")));
void Unk_1416280(void*, void*) __attribute__((visibility("hidden")));
void Unk_14163a0_update() __attribute__((visibility("hidden")));
void Unk_14163b0_set(const Unk_14163b0*, Unk_14163b0_arg1*) __attribute__((visibility("hidden")));
void Unk_14163c0_set(const Unk_14163c0*, Unk_14163c0_arg1*) __attribute__((visibility("hidden")));
void Unk_14163d0_set(const Unk_14163d0*) __attribute__((visibility("hidden")));
void Unk_14163f0_update() __attribute__((visibility("hidden")));
void Unk_1416400_set(const Unk_1416400*, Unk_1416400_arg1*) __attribute__((visibility("hidden")));
void Unk_1416410_set(const Unk_1416410*, Unk_1416410_arg1*) __attribute__((visibility("hidden")));
void Unk_1416420_set(const Unk_1416420*) __attribute__((visibility("hidden")));
void Unk_1416440_update() __attribute__((visibility("hidden")));
void Unk_1416450_set(const Unk_1416450*, Unk_1416450_arg1*) __attribute__((visibility("hidden")));
void Unk_1416460_set(const Unk_1416460*, Unk_1416460_arg1*) __attribute__((visibility("hidden")));
void Unk_1416470(void*) __attribute__((visibility("hidden")));
void Unk_14164e0_update() __attribute__((visibility("hidden")));
void Unk_14164f0_set(const Unk_14164f0*, Unk_14164f0_arg1*) __attribute__((visibility("hidden")));
void Unk_1416500_set(const Unk_1416500*, Unk_1416500_arg1*) __attribute__((visibility("hidden")));
void Unk_1412080(void*);

// 0x7101414ef0
void Unk_1414ef0(void* a0) {
    Unk_1414ef0_Self* self = static_cast<Unk_1414ef0_Self*>(a0);
    {
        Unk_Titled<Unk_d0c0_String>(self->field_70, "execute");
    }
    Unk_1414ef0_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_24386c0* r1 = p0->field_4f8->Unk_a7bb80<Unk_24386c0>(Unk_5cfaf0_Name("View_Top"));
    self->field_78 = r1;
    Unk_1414ef0_Self_60_60* p4 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p6 = r2;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_a7bb80_Views* p8 = p4->field_4f8;
    Unk_1414ef0_Self_80* p13;
    Unk_1414ef0_Self_80* p12 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_1414ef0_Self_80*>&>(p8->field_78),
        Unk_HashedName(0xf736fd1edafce6e));
    if (p12 != nullptr) {
        p13 =
            Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(p12->field_50)) ? p12 : nullptr;
    } else {
        p13 = nullptr;
    }
    Unk_24386c0* p14 = self->field_78;
    self->field_80 = p13;
    if (p14 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p13 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    {
        Unk_23d4470_Callable l1(&Unk_14159d0, &Unk_1416250_update, &Unk_1416260_set,
                                &Unk_1416270_set, Unk_Captures<Unk_1414ef0_Self*>{self});
        *reinterpret_cast<Unk_23d4470_Callable*>(p14->field_9c0) = l1;
    }
    Unk_24386c0* p15 = self->field_78;
    {
        Unk_23d4470_Callable l2(&Unk_1416280, &Unk_14163a0_update, &Unk_14163b0_set,
                                &Unk_14163c0_set, Unk_Captures<Unk_1414ef0_Self*>{self});
        *reinterpret_cast<Unk_23d4470_Callable*>(p15->field_a40) = l2;
    }
    Unk_24386c0* p16 = self->field_78;
    {
        Unk_23d4470_Callable l3(&Unk_14163d0_set, &Unk_14163f0_update, &Unk_1416400_set,
                                &Unk_1416410_set, Unk_Captures<Unk_1414ef0_Self*>{self});
        *reinterpret_cast<Unk_23d4470_Callable*>(p16->field_ac0) = l3;
    }
    Unk_24386c0* p17 = self->field_78;
    {
        Unk_23d4470_Callable l4(&Unk_1416420_set, &Unk_1416440_update, &Unk_1416450_set,
                                &Unk_1416460_set, Unk_Captures<Unk_1414ef0_Self*>{self});
        *reinterpret_cast<Unk_23d4470_Callable*>(p17->field_b40) = l4;
    }
    Unk_24386c0* p18 = self->field_78;
    {
        Unk_23d4470_Callable l5(&Unk_1416470, &Unk_14164e0_update, &Unk_14164f0_set,
                                &Unk_1416500_set, Unk_Captures<Unk_1414ef0_Self*>{self});
        *reinterpret_cast<Unk_23d4470_Callable*>(p18->field_bc0) = l5;
    }
    Unk_1412080(self->field_78);
    Unk_24386c0* p19 = self->field_78;
    if (p19->field_970 != 0) {
        return;
    }
    p19->field_970 = 1;
}
