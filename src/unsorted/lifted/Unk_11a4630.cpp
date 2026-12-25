// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1139f10_Self;
struct Unk_11a5190;
struct Unk_11a5190_arg1;
struct Unk_11a51a0;
struct Unk_11a51a0_arg1;
struct Unk_241b640;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
struct Unk_11a4630_Self {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11a4630_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11a4630_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11a4630_Self, field_c0, 0xc0);
struct Unk_27eb7a0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27eb7a0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27eb7a0_Data, field_8, 0x8);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11a4630_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a4630_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a4630_Return, field_8, 0x8);
bool Unk_116cc60(void*, u32);
void* Unk_11971b0(Unk_241b640*);
void Unk_1197240(void*, void*, void*);
void Unk_11a5110(void*) __attribute__((visibility("hidden")));
void Unk_11a5180_update() __attribute__((visibility("hidden")));
void Unk_11a5190_set(const Unk_11a5190*, Unk_11a5190_arg1*) __attribute__((visibility("hidden")));
void Unk_11a51a0_set(const Unk_11a51a0*, Unk_11a51a0_arg1*) __attribute__((visibility("hidden")));
void Unk_116d920(void*, u32);
void Unk_11973d0(void*, u64, u32);
void Unk_1137490(Unk_1139f10_Self*, u32, bool, f32);
void* Unk_1197110(Unk_241b640*);
extern Unk_27eb7a0_Data Unk_27eb7a0 __attribute__((visibility("hidden")));
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x71011a4630
Unk_11a4630_Return Unk_11a4630(void* a0) {
    Unk_11a4630_Self* self = static_cast<Unk_11a4630_Self*>(a0);
    if (Unk_116cc60(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 3)) {
        *reinterpret_cast<Unk_Block<0x10>*>(reinterpret_cast<u8*>(self) + 0xb0) =
            *reinterpret_cast<Unk_Block<0x10>*>(&Unk_27eb7a0);
        Unk_1197240(self, &self->field_b0,
                    Unk_Temporary(Unk_23d4470_Callable(&Unk_11a5110, &Unk_11a5180_update,
                                                       &Unk_11a5190_set, &Unk_11a51a0_set,
                                                       Unk_Captures<Unk_11a4630_Self*>{self})));
        Unk_116d920(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 3);
        Unk_11973d0(self, reinterpret_cast<u64>(&self->field_b0), 3);
        self->field_c0 = 1;
        Unk_1137490(
            static_cast<Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))), 1,
            false, 1.1920929e-07f);
        return {0xe039d45ae674ef1f, 0};
    }
    u64 v1 = Unk_1f2da68.field_0;
    u64 v2 = Unk_1f2da68.field_8;
    return {v1, v2};
}
