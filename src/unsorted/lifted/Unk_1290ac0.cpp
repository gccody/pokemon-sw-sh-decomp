// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_126aca0_Result;
struct Unk_1290ac0_Localc0_0;
struct Unk_24284d0 {
    Unk_126aca0_Result* Unk_126aca0();
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x60];
    Unk_1290ac0_Localc0_0* field_70;
};
PKMN_OFFSET_ASSERT(Unk_24284d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24284d0, field_70, 0x70);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_12856c0_Made {
    Unk_12856c0_Made(Unk_239a418_Allocator*);
    Unk_12856c0_Made() {}
    Unk_1290ac0_Localc0_0* field_0;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_12856c0_Made, field_0, 0x0);
struct Unk_1290ac0_Localc0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_126aca0_Result {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_126aca0_Result, field_60, 0x60);
struct Unk_1290ac0_Localc0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1290ac0_Localc0_0, field_48, 0x48);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_1260810_update();
void Unk_1260820_update();
void Unk_1260830_update();
void Unk_1260840_update();
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101290ac0
u64 Unk_1290ac0(void* a0) {
    Unk_24284d0** self = static_cast<Unk_24284d0**>(a0);
    Unk_24284d0* p0 = *self;
    Unk_1127d00_Owner* p1 = p0->Unk_126aca0()->field_60;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p1->field_70, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p1->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p1->field_70, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    {
        Unk_23d4470_Callable l0(&Unk_1260810_update, &Unk_1260820_update, &Unk_1260830_update,
                                &Unk_1260840_update, Unk_Captures<>{});
        p1->Unk_1127d00(0x44b3013f578e8a70, l0, false);
    }
    __atomic_exchange_n(&*&p1->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p1->field_64));
    Unk_12856c0_Made l1(static_cast<Unk_239a418_Allocator*>(p0->field_8));
    Unk_1290ac0_Localc0_0* p2 = p0->field_70;
    u64 v0;
    if (p2 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_1290ac0_Localc0_0_48*>(&p2->field_48)->vf3();
        p0->field_70 = nullptr;
        v0 = r1;
    } else {
        v0 = 0;
    }
    p0->field_70 = l1.field_0;
    return v0;
}
