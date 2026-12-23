// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_11ea730;
struct Unk_11ea730_arg1;
struct Unk_11ea740;
struct Unk_11ea740_arg1;
struct Unk_17c1ba0_T;
struct Unk_241b710_Self;
struct Unk_27771c8;
struct Unk_68da30;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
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
inline f32 Unk_FromBits(u32 bits) {
    union {
        u32 bits;
        f32 value;
    } u = {bits};
    return u.value;
}
inline f64 Unk_FromBits(u64 bits) {
    union {
        u64 bits;
        f64 value;
    } u = {bits};
    return u.value;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_11e6e00_Local38_0;
struct Unk_11e6e00_Local38 {
    Unk_11e6e00_Local38() {}
    Unk_11e6e00_Local38(const Unk_11e6e00_Local38&);
    Unk_11e6e00_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11e6e00_Local38, field_0, 0x0);
struct Unk_17c1ba0_Result {
    u64 _0[0xc];
    f32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result, field_60, 0x60);
struct Unk_11e6e00_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e6e00_Self {
    u64 _0[0x10];
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    u8 _a0[0x18];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_11e6e00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e6e00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e6e00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e6e00_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e6e00_Self, field_b8, 0xb8);
struct Unk_68da30_Result {
    u32 _0[0x5f];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_17c, 0x17c);
struct Unk_11e6e00_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2c];
    f32 field_7c;
    u8 _80[0x30];
    f32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11e6e00_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11e6e00_Local38_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11e6e00_Local38_0, field_b0, 0xb0);
struct Unk_2422068;
struct Unk_24221a8;
struct Unk_11e92b0_Self {
    u64 _0[0x20];
    u32 field_100;
    u8 _104[0x59c];
    void* field_6a0;
};
PKMN_OFFSET_ASSERT(Unk_11e92b0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11e92b0_Self, field_6a0, 0x6a0);
struct Unk_27e9d10 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_2418ee0 {
    static inline Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }
};
Unk_11e6e00_Local38 Unk_11e75f0(void*);
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);
Unk_17c1ba0_Result* Unk_17c1ba0(Unk_17c1ba0_T*, u32);
extern "C" void* memset(void*, int, unsigned long);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u32 Unk_786a40(u32, u32);
void Unk_11ec3d0(void*, u64);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
float32x4_t* Unk_112ea00(Unk_241b710_Self*);
void Unk_11ece60(void*, void*, f32);
void Unk_11ecdf0(u64, u32, void*);
void Unk_11ea5d0(void*) __attribute__((visibility("hidden")));
void Unk_11ea650_update() __attribute__((visibility("hidden")));
void Unk_11ea730_set(const Unk_11ea730*, Unk_11ea730_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea740_set(const Unk_11ea740*, Unk_11ea740_arg1*) __attribute__((visibility("hidden")));
void Unk_11f1fd0(void*);

// 0x71011e6e00
void Unk_11e6e00(void* a0) {
    Unk_11e6e00_Self* self = static_cast<Unk_11e6e00_Self*>(a0);
    Unk_11e6e00_Local38 l0 = Unk_11e75f0(self);
    Unk_11e6e00_Local38_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = self->field_80;
    if (p1 != nullptr) {
        Unk_68da30_Result* r0 = Unk_68da30_call(static_cast<const Unk_68da30*>(p1));
        if (r0 != nullptr) {
            s32 v0 = r0->field_17c;
            if (v0 != 0) {
                if (self->field_b8 != 0) {
                    if (v0 >= 1) {
                        s32 v1 = 0;
                        do {
                            Unk_17c1ba0_Result* r1 =
                                Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(r0), v1);
                            f32 v2 = p0->field_7c;
                            f32 v3;
                            if (v2 > 0.0f) {
                                v3 = p0->field_b0 / v2;
                            } else {
                                v3 = 0.0f;
                            }
                            r1->field_60 = 1.0f < v3 * 0.3f + 0.12f ? 1.0f : v3 * 0.3f + 0.12f;
                            s32 v4 = v1 + 1;
                            v1 = v4;
                        } while (v1 < r0->field_17c);
                    }
                } else {
                    if (v0 >= 1) {
                        s32 v5 = 0;
                        do {
                            Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(r0), v5)->field_60 =
                                Unk_FromBits(static_cast<u32>(0x3f800000));
                            s32 v6 = v5 + 1;
                            v5 = v6;
                        } while (v5 < r0->field_17c);
                    }
                }
            }
        }
    }
    void* p2 = self->field_88;
    if (p2 != nullptr) {
        Unk_68da30_Result* r2 = Unk_68da30_call(static_cast<const Unk_68da30*>(p2));
        if (r2 != nullptr) {
            s32 v7 = r2->field_17c;
            if (v7 != 0) {
                if (self->field_b8 != 0) {
                    if (v7 >= 1) {
                        s32 v8 = 0;
                        do {
                            Unk_17c1ba0_Result* r3 =
                                Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(r2), v8);
                            f32 v9 = p0->field_7c;
                            f32 v10;
                            if (v9 > 0.0f) {
                                v10 = p0->field_b0 / v9;
                            } else {
                                v10 = 0.0f;
                            }
                            r3->field_60 = 1.0f < v10 * 0.3f + 0.12f ? 1.0f : v10 * 0.3f + 0.12f;
                            s32 v11 = v8 + 1;
                            v8 = v11;
                        } while (v8 < r2->field_17c);
                    }
                } else {
                    if (v7 >= 1) {
                        s32 v12 = 0;
                        do {
                            Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(r2), v12)->field_60 =
                                Unk_FromBits(static_cast<u32>(0x3f800000));
                            s32 v13 = v12 + 1;
                            v12 = v13;
                        } while (v12 < r2->field_17c);
                    }
                }
            }
        }
    }
    void* p3 = self->field_90;
    if (p3 != nullptr) {
        Unk_68da30_Result* r4 = Unk_68da30_call(static_cast<const Unk_68da30*>(p3));
        if (r4 != nullptr) {
            s32 v14 = r4->field_17c;
            if (v14 != 0) {
                if (self->field_b8 != 0) {
                    if (v14 >= 1) {
                        s32 v15 = 0;
                        do {
                            Unk_17c1ba0_Result* r5 =
                                Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(r4), v15);
                            f32 v16 = p0->field_7c;
                            f32 v17;
                            if (v16 > 0.0f) {
                                v17 = p0->field_b0 / v16;
                            } else {
                                v17 = 0.0f;
                            }
                            r5->field_60 = 1.0f < v17 * 0.3f + 0.12f ? 1.0f : v17 * 0.3f + 0.12f;
                            s32 v18 = v15 + 1;
                            v15 = v18;
                        } while (v15 < r4->field_17c);
                    }
                } else {
                    if (v14 >= 1) {
                        s32 v19 = 0;
                        do {
                            Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(r4), v19)->field_60 =
                                Unk_FromBits(static_cast<u32>(0x3f800000));
                            s32 v20 = v19 + 1;
                            v19 = v20;
                        } while (v19 < r4->field_17c);
                    }
                }
            }
        }
    }
    void* p4 = self->field_98;
    if (p4 != nullptr) {
        Unk_68da30_Result* r6 = Unk_68da30_call(static_cast<const Unk_68da30*>(p4));
        if (r6 != nullptr) {
            s32 v21 = r6->field_17c;
            if (v21 != 0) {
                if (self->field_b8 != 0) {
                    if (v21 >= 1) {
                        s32 v22 = 0;
                        do {
                            Unk_17c1ba0_Result* r7 =
                                Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(r6), v22);
                            f32 v23 = p0->field_7c;
                            f32 v24;
                            if (v23 > 0.0f) {
                                v24 = p0->field_b0 / v23;
                            } else {
                                v24 = 0.0f;
                            }
                            r7->field_60 = 1.0f < v24 * 0.3f + 0.12f ? 1.0f : v24 * 0.3f + 0.12f;
                            s32 v25 = v22 + 1;
                            v22 = v25;
                        } while (v22 < r6->field_17c);
                    }
                } else {
                    if (v21 >= 1) {
                        s32 v26 = 0;
                        do {
                            Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(r6), v26)->field_60 =
                                Unk_FromBits(static_cast<u32>(0x3f800000));
                            s32 v27 = v26 + 1;
                            v26 = v27;
                        } while (v26 < r6->field_17c);
                    }
                }
            }
        }
    }
    reinterpret_cast<Unk_11e6e00_Local38_0_48*>(&p0->field_48)->vf3();
    l0.field_0 = nullptr;
}

// 0x71011e92b0
void Unk_11e92b0(void* a0) {
    Unk_11e92b0_Self* self = static_cast<Unk_11e92b0_Self*>(a0);
    u32 v0 = self->field_100;
    u32 l0[0x41];
    memset(l0, 0, 0x104);
    snprintf(reinterpret_cast<char*>(l0), 0x104, "bin/appli/pokecamp/pokecamp_food_%02d.bntx",
             Unk_786a40(v0, 0x15));
    float32x4_t l1;
    Unk_11ec3d0(Unk_59bee0<Unk_2422068>(static_cast<Unk_27771c8*>(self->field_6a0),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_2422068>*>(&l1)),
                reinterpret_cast<u64>(l0));
    Unk_24221a8* r0 = Unk_59bee0<Unk_24221a8>(static_cast<Unk_27771c8*>(self->field_6a0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_24221a8>*>(&l1));
    l1 = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self)) +
         float32x4_t{0.0f, 1.7e+02f, 0.0f, 0.0f};
    Unk_11ece60(r0, &l1, 0.22f);
    Unk_11ecdf0(reinterpret_cast<u64>(r0), 1,
                Unk_Temporary(Unk_23d4470_Callable(&Unk_11ea5d0, &Unk_11ea650_update,
                                                   &Unk_11ea730_set, &Unk_11ea740_set,
                                                   Unk_Captures<Unk_11e92b0_Self*>{self})));
}

// 0x71011e9700
Unk_239a418_Type* Unk_11e9700() {
    return Unk_2418ee0::Unk_GetType();
}

// 0x71011f2800
void Unk_11f2800(u64 a0) {
    void* self = reinterpret_cast<u8*>(a0) - 0x5a0;
    Unk_11f1fd0(self);
}
