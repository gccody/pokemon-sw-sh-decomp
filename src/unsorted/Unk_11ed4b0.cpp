// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <new>
struct Unk_11ee370;
struct Unk_11ee370_arg1;
struct Unk_11ee380;
struct Unk_11ee380_arg1;
struct Unk_241b710_Self;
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_11ed4b0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_24206e8 {
    u32 _0[0x1f];
    f32 field_7c;
    u8 _80[0x180];
    u8 field_200;
    u8 _201[0x3];
    u32 field_204;
    u8 _208[0x8];
    float32x4_t field_210;
    u64 field_220;
    u64 field_228;
    u64 field_230;
    u8 _238[0x88];
    struct {
        u8 field_2c0[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_24206e8, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_2c0, 0x2c0);
struct Unk_11ed4b0_Self_68;
struct Unk_11ed4b0_Self {
    u64 _0[0xd];
    Unk_11ed4b0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11ed4b0_Self, field_68, 0x68);
struct Unk_11ed4b0_Self_68 {
    u64 _0[0xc];
    Unk_11ed4b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ed4b0_Self_68, field_60, 0x60);
struct Unk_11ed4b0_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11ed4b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11ed4b0_Arg1, field_8, 0x8);
struct Unk_11ed4b0_S0 {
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
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
float32x4_t* Unk_112ea00(Unk_241b710_Self*);
void Unk_11ee320(void*) __attribute__((visibility("hidden")));
void Unk_11ee360_update() __attribute__((visibility("hidden")));
void Unk_11ee370_set(const Unk_11ee370*, Unk_11ee370_arg1*) __attribute__((visibility("hidden")));
void Unk_11ee380_set(const Unk_11ee380*, Unk_11ee380_arg1*) __attribute__((visibility("hidden")));

// 0x71011ed4b0
void Unk_11ed4b0(void* a0, void* a1, f32 a2) {
    Unk_11ed4b0_Self* self = static_cast<Unk_11ed4b0_Self*>(a0);
    Unk_11ed4b0_Arg1* p1_ = static_cast<Unk_11ed4b0_Arg1*>(a1);
    Unk_11ed4b0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11ed4b0_Self_68_60* p1 = p0->field_60;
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
    Unk_11ed4b0_S0 l0;
    Unk_24206e8* r1 = Unk_59bee0<Unk_24206e8>(static_cast<Unk_27771c8*>(p2),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_24206e8>*>(&l0));
    r1->field_7c = a2;
    float32x4_t* r2 = Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self));
    r1->field_204 = 0x16;
    reinterpret_cast<u64*>(&r1->field_210)[1] = reinterpret_cast<u64*>(r2)[1];
    reinterpret_cast<u64*>(&r1->field_210)[0] = reinterpret_cast<u64*>(r2)[0];
    u64 v0 = p1_->field_0;
    u64 v1 = p1_->field_8;
    r1->field_230 = 0x3f4ccccd00000000;
    r1->field_200 = 1;
    r1->field_220 = v0;
    r1->field_228 = v1;
    *reinterpret_cast<Unk_23d4470_Callable*>(r1->field_2c0) =
        Unk_23d4470_Callable(&Unk_11ee320, &Unk_11ee360_update, &Unk_11ee370_set, &Unk_11ee380_set,
                             Unk_Captures<Unk_11ed4b0_Self*>{self});
}
