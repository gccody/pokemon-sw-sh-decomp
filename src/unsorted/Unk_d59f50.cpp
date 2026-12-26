// Scope: common
// An object's update of what hides it, and of what it holds at +0x8f8: like Unk_d17aa0.
// Placeholder names: rename once the classes are known.
#include <types.h>
#include <new>
struct Unk_d5cb10;
struct Unk_d5cb10_arg1;
struct Unk_d5cb20;
struct Unk_d5cb20_arg1;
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
struct Unk_d59f50_Shadow {
    u8 _0[0x1a0];
    bool field_1a0;
};
struct Unk_d59f50_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(const Unk_23d4470_Callable&);
    u8 _8[0x230];
    bool field_238;
    u8 field_239;
    u8 _23a[0x37a];
    f32 field_5b4;
    u8 field_5b8;
    bool field_5b9;
    u8 _5ba[0x33e];
    Unk_d59f50_Shadow* field_8f8;
};
PKMN_OFFSET_ASSERT(Unk_d59f50_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_d59f50_Self, field_239, 0x239);
PKMN_OFFSET_ASSERT(Unk_d59f50_Self, field_5b4, 0x5b4);
PKMN_OFFSET_ASSERT(Unk_d59f50_Self, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_d59f50_Self, field_5b9, 0x5b9);
PKMN_OFFSET_ASSERT(Unk_d59f50_Self, field_8f8, 0x8f8);
void Unk_d5c9d0(void*, void*) __attribute__((visibility("hidden")));
void Unk_d5cb00_update() __attribute__((visibility("hidden")));
void Unk_d5cb10_set(const Unk_d5cb10*, Unk_d5cb10_arg1*) __attribute__((visibility("hidden")));
void Unk_d5cb20_set(const Unk_d5cb20*, Unk_d5cb20_arg1*) __attribute__((visibility("hidden")));
void Unk_c636b0(void*, void*, void*);

void Unk_c61f70(void*, void*, void*);

// 0x7100d59f50
void Unk_d59f50(void* a0, void* a1, void* a2) {
    Unk_d59f50_Self* self = static_cast<Unk_d59f50_Self*>(a0);
    if (self->field_5b8 != 0) {
        if (self->field_5b9) {
            f32 v2 = self->field_5b4;
            f32 l0;
            l0 = v2;
            self->vf32(Unk_23d4470_Callable(&Unk_d5c9d0, &Unk_d5cb00_update, &Unk_d5cb10_set,
                                            &Unk_d5cb20_set, Unk_Captures<f32*>{&l0}));
            self->field_5b9 = false;
        }
        f32 v3 = self->field_5b4;
        bool v4 = self->field_238;
        if (v3 <= 0.0f)
            self->field_238 = false;
        Unk_c636b0(self, a1, a2);
        self->field_238 = v4;
        if (self->field_8f8 != nullptr) {
            f32 v5 = self->field_5b4;
            bool v6 = self->field_8f8->field_1a0;
            if (v5 <= 0.0f)
                self->field_8f8->field_1a0 = false;
            Unk_c61f70(self->field_8f8, a1, a2);
            self->field_8f8->field_1a0 = v6;
        }
    } else {
        Unk_c636b0(self, a1, a2);
        if (self->field_8f8 != nullptr)
            Unk_c61f70(self->field_8f8, a1, a2);
    }
}
