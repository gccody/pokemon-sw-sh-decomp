// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1050090_Self;
struct Unk_1050090_Settings;
struct Unk_fa9870;
struct Unk_fb1b20;
struct Unk_fb1b20_arg1;
struct Unk_fb1b30;
struct Unk_fb1b30_arg1;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_fb06c0_Self_a0_60 {
    virtual void* vf0();
    u8 _8[0x10];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_fb06c0_Self_a0_60, field_18, 0x18);
struct Unk_fb06c0_Localc0 {
    u64 field_0;
    u16 field_8;
    u8 _a[0x2];
    u32 field_c;
    bool field_10;
    u8 _11[0x7];
    bool field_18;
    u8 _19[0xb];
    bool field_24;
    u8 _25[0x7];
    bool field_2c;
    u8 _2d[0xb];
    bool field_38;
    u8 _39[0x7];
    bool field_40;
    u8 _41[0xb];
    bool field_4c;
    u8 _4d[0x7];
    bool field_54;
    u8 _55[0xb];
    bool field_60;
    u8 _61[0x7];
    bool field_68;
    u8 _69[0xb];
    bool field_74;
    u8 _75[0x7];
    bool field_7c;
    u8 _7d[0xb];
    u32 field_88;
    u8 _8c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Localc0, field_88, 0x88);
struct Unk_fb06c0_Self_a0;
struct Unk_fb06c0_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x20];
    Unk_fb06c0_Self_a0* field_a0;
    u8 _a8[0x18];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fb06c0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fb06c0_Self, field_c0, 0xc0);
struct Unk_fb06c0_Self_a0 {
    u64 _0[0xc];
    Unk_fb06c0_Self_a0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fb06c0_Self_a0, field_60, 0x60);
bool Unk_faaa80(void*);
bool Unk_10511f0(Unk_1050090_Self*, const Unk_1050090_Settings&, const u64&);
void Unk_fa9870_update(Unk_fa9870*, u32, void*, void*, void*);
void Unk_fb1a60(void*) __attribute__((visibility("hidden")));
void Unk_fb1b10_update() __attribute__((visibility("hidden")));
void Unk_fb1b20_set(const Unk_fb1b20*, Unk_fb1b20_arg1*) __attribute__((visibility("hidden")));
void Unk_fb1b30_set(const Unk_fb1b30*, Unk_fb1b30_arg1*) __attribute__((visibility("hidden")));
void Unk_fb1b40_update() __attribute__((visibility("hidden")));
void Unk_fb1b50_update() __attribute__((visibility("hidden")));
void Unk_fb1b60_update() __attribute__((visibility("hidden")));
void Unk_fb1b70_update() __attribute__((visibility("hidden")));
extern void* Unk_27f0358;

// 0x7100fb06c0
void Unk_fb06c0(void* a0) {
    Unk_fb06c0_Self* self = static_cast<Unk_fb06c0_Self*>(a0);
    Unk_fb06c0_Localc0 l0;
    u64 l1;
    u64 l2;
    bool v0;
    Unk_fb06c0_Self_a0_60* p1;
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    Unk_fb06c0_Self_a0* p0;
    void* p2;
    p0 = self->field_a0;
    if (p0 == nullptr) {
        v0 = false;
    } else {
        p1 = p0->field_60;
        if (p1 != nullptr && Unk_faaa80(p1->vf0())) {
            v1 = p1->field_18;
            v2 = v1 & -256;
            v3 = static_cast<u8>(v1);
            v4 = v2;
        label0:;
            l0.field_0 = 0x400000004;
            l0.field_8 = 0xc350;
            l0.field_c = 8;
            l0.field_10 = false;
            l0.field_24 = false;
            l0.field_38 = false;
            l0.field_4c = false;
            l0.field_60 = false;
            l0.field_74 = false;
            l0.field_88 = v3 | v4;
            l1 = 0;
            p2 = Unk_27f0358;
            if (Unk_10511f0(static_cast<Unk_1050090_Self*>(p2),
                            *reinterpret_cast<Unk_1050090_Settings*>(&l0), l1)) {
                l2 = 0x65a873e5d75aba64;
                Unk_fa9870_update(reinterpret_cast<Unk_fa9870*>(self->field_c0), 0, &l2,
                                  Unk_Temporary(Unk_23d4470_Callable(
                                      &Unk_fb1a60, &Unk_fb1b10_update, &Unk_fb1b20_set,
                                      &Unk_fb1b30_set, Unk_Captures<Unk_fb06c0_Self*>{self})),
                                  Unk_Temporary(Unk_23d4470_Callable(
                                      &Unk_fb1b40_update, &Unk_fb1b50_update, &Unk_fb1b60_update,
                                      &Unk_fb1b70_update, Unk_Captures<>{})));
                self->field_7c = 0xd;
            }
            if (l0.field_74) {
                if (l0.field_7c) {
                    l0.field_7c = false;
                }
                l0.field_74 = false;
            }
            if (l0.field_60) {
                if (l0.field_68) {
                    l0.field_68 = false;
                }
                l0.field_60 = false;
            }
            if (l0.field_4c) {
                if (l0.field_54) {
                    l0.field_54 = false;
                }
                l0.field_4c = false;
            }
            if (l0.field_38) {
                if (l0.field_40) {
                    l0.field_40 = false;
                }
                l0.field_38 = false;
            }
            if (l0.field_24) {
                if (l0.field_2c) {
                    l0.field_2c = false;
                }
                l0.field_24 = false;
            }
            if (!l0.field_10) {
                return;
            }
            if (l0.field_18) {
                l0.field_18 = false;
            }
            l0.field_10 = false;
            return;
        }
        v0 = false;
    }
    v3 = 0;
    v4 = v0;
    goto label0;
}
