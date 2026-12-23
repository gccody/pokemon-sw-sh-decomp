// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_11ebec0;
struct Unk_11ebec0_arg1;
struct Unk_11ebed0;
struct Unk_11ebed0_arg1;
struct Unk_11ee4c0;
struct Unk_11ee4c0_arg1;
struct Unk_11ee4d0;
struct Unk_11ee4d0_arg1;
struct Unk_17c1ba0_T;
struct Unk_241b710_Self;
struct Unk_68da30;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_11e7280_Local48_0;
struct Unk_11e7280_Local48 {
    Unk_11e7280_Local48() {}
    Unk_11e7280_Local48(const Unk_11e7280_Local48&);
    Unk_11e7280_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11e7280_Local48, field_0, 0x0);
struct Unk_17c1ba0_Result {
    u64 _0[0xc];
    f32 field_60;
    f32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result, field_64, 0x64);
struct Unk_11e7280_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7280_Self {
    u64 _0[0x15];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_11e7280_Self, field_a8, 0xa8);
struct Unk_68da30_Result {
    u32 _0[0x5f];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_17c, 0x17c);
struct Unk_11e7280_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2c];
    f32 field_7c;
    u8 _80[0x30];
    f32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11e7280_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11e7280_Local48_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11e7280_Local48_0, field_b0, 0xb0);
struct Unk_11eb150_Self_68_60 {
    virtual void* vf0();
};
struct Unk_24206e8 {
    u32 _0[0x1f];
    f32 field_7c;
    u8 field_80;
    u8 _81[0x3];
    u32 field_84;
    u8 _88[0x8];
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x10];
    u64 field_b0;
    u8 _b8[0x8];
    struct {
        u8 field_c0[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_24206e8, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_c0, 0xc0);
struct Unk_11eb150_Self_68;
struct Unk_11eb150_Self {
    u64 _0[0xd];
    Unk_11eb150_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11eb150_Self, field_68, 0x68);
struct Unk_11eb150_Self_68 {
    u64 _0[0xc];
    Unk_11eb150_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11eb150_Self_68, field_60, 0x60);
struct Unk_112e660_Result {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_112e660_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_112e660_Result, field_8, 0x8);
struct Unk_11eb150_S0 {
    u64 _0[0x1];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_11ed680_Self_68_60 {
    virtual void* vf0();
};
struct Unk_23a19c8;
struct Unk_11ed680_Self_68;
struct Unk_11ed680_Self {
    u64 _0[0xd];
    Unk_11ed680_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11ed680_Self, field_68, 0x68);
struct Unk_11ed680_Self_68 {
    u64 _0[0xc];
    Unk_11ed680_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ed680_Self_68, field_60, 0x60);
struct Unk_11ed680_S0 {
    u64 _0[0x1];
};
Unk_11e7280_Local48 Unk_11e75f0(void*);
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);
Unk_17c1ba0_Result* Unk_17c1ba0(Unk_17c1ba0_T*, u32);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
Unk_112e660_Result* Unk_112e660(Unk_241b710_Self*);
void Unk_11ebdc0(void*) __attribute__((visibility("hidden")));
void Unk_11ebeb0_update() __attribute__((visibility("hidden")));
void Unk_11ebec0_set(const Unk_11ebec0*, Unk_11ebec0_arg1*) __attribute__((visibility("hidden")));
void Unk_11ebed0_set(const Unk_11ebed0*, Unk_11ebed0_arg1*) __attribute__((visibility("hidden")));
void Unk_68d9b0(u64);
void Unk_11ee390(void*) __attribute__((visibility("hidden")));
void Unk_11ee4b0_update() __attribute__((visibility("hidden")));
void Unk_11ee4c0_set(const Unk_11ee4c0*, Unk_11ee4c0_arg1*) __attribute__((visibility("hidden")));
void Unk_11ee4d0_set(const Unk_11ee4d0*, Unk_11ee4d0_arg1*) __attribute__((visibility("hidden")));

// 0x71011e7280
void Unk_11e7280(void* a0) {
    Unk_11e7280_Self* self = static_cast<Unk_11e7280_Self*>(a0);
    Unk_11e7280_Local48 l0 = Unk_11e75f0(self);
    Unk_11e7280_Local48_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_68da30_Result* r0 = Unk_68da30_call(static_cast<const Unk_68da30*>(self->field_a8));
    if (r0 != nullptr && r0->field_17c >= 1) {
        s32 v0 = 0;
        do {
            Unk_17c1ba0_Result* r1 = Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(r0), v0);
            f32 v1 = p0->field_7c;
            f32 v2;
            if (v1 > 0.0f) {
                v2 = p0->field_b0 / v1;
            } else {
                v2 = 0.0f;
            }
            r1->field_64 = 1.0f > 1.1f - v2 ? 1.0f : 1.1f - v2;
            Unk_17c1ba0_Result* r2 = Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(r0), v0);
            f32 v3 = p0->field_7c;
            f32 v4;
            if (v3 > 0.0f) {
                v4 = p0->field_b0 / v3;
            } else {
                v4 = 0.0f;
            }
            r2->field_60 = 1.0f < v4 ? 1.0f : v4;
            s32 v5 = v0 + 1;
            v0 = v5;
        } while (v0 < r0->field_17c);
    }
    reinterpret_cast<Unk_11e7280_Local48_0_48*>(&p0->field_48)->vf3();
    l0.field_0 = nullptr;
}

// 0x71011eb150
void Unk_11eb150(void* a0, f32 a1) {
    Unk_11eb150_Self* self = static_cast<Unk_11eb150_Self*>(a0);
    Unk_11eb150_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11eb150_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_11eb150_S0 l0;
    Unk_24206e8* r1 = Unk_59bee0<Unk_24206e8>(static_cast<Unk_27771c8*>(p2),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_24206e8>*>(&l0));
    r1->field_7c = a1;
    Unk_112e660_Result* r2 = Unk_112e660(reinterpret_cast<Unk_241b710_Self*>(self));
    r1->field_84 = 5;
    u64 v0 = r2->field_0;
    u64 v1 = r2->field_8;
    memset(r1->field_a0, 0, 0x10);
    r1->field_b0 = 0x3e4ccccd00000000;
    r1->field_80 = 1;
    r1->field_90 = v0;
    r1->field_98 = v1;
    *reinterpret_cast<Unk_23d4470_Callable*>(r1->field_c0) =
        Unk_23d4470_Callable(&Unk_11ebdc0, &Unk_11ebeb0_update, &Unk_11ebec0_set, &Unk_11ebed0_set,
                             Unk_Captures<Unk_11eb150_Self*>{self});
}

// 0x71011ed680
void Unk_11ed680(void* a0, f32 a1) {
    Unk_11ed680_Self* self = static_cast<Unk_11ed680_Self*>(a0);
    Unk_11ed680_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11ed680_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_11ed680_S0 l0;
    Unk_68d9b0(reinterpret_cast<u64>(Unk_59bee0<Unk_23a19c8>(
        static_cast<Unk_27771c8*>(p2), *reinterpret_cast<Unk_59bee0_Tag<Unk_23a19c8>*>(&l0))));
    Unk_11ed680_Self_68* p3 = self->field_68;
    void* p5;
    if (p3 != nullptr) {
        Unk_11ed680_Self_68_60* p4 = p3->field_60;
        if (p4 != nullptr) {
            void* r1 = p4->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_27771c8::Unk_GetType())) {
                p5 = nullptr;
            } else {
                p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
            }
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    Unk_24206e8* r2 = Unk_59bee0<Unk_24206e8>(static_cast<Unk_27771c8*>(p5),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_24206e8>*>(&l0));
    r2->field_7c = a1;
    Unk_112e660_Result* r3 = Unk_112e660(reinterpret_cast<Unk_241b710_Self*>(self));
    r2->field_84 = 5;
    u64 v0 = r3->field_0;
    u64 v1 = r3->field_8;
    memset(r2->field_a0, 0, 0x10);
    r2->field_b0 = 0x3e4ccccd00000000;
    r2->field_80 = 1;
    r2->field_90 = v0;
    r2->field_98 = v1;
    *reinterpret_cast<Unk_23d4470_Callable*>(r2->field_c0) =
        Unk_23d4470_Callable(&Unk_11ee390, &Unk_11ee4b0_update, &Unk_11ee4c0_set, &Unk_11ee4d0_set,
                             Unk_Captures<Unk_11ed680_Self*>{self});
}
