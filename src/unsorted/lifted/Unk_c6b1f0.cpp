// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
struct Unk_c6ec70;
struct Unk_c6ec80;
struct Unk_c6ed00;
struct Unk_c6ed10;
struct Unk_c6ed70;
struct Unk_c6ed70_arg1;
struct Unk_c6ed80;
struct Unk_c6ed80_arg1;
struct Unk_c6ed90_arg1;
struct Unk_c6ee10_arg1;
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
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_c6b1f0_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6b1f0_Self_408_0;
struct Unk_c6b1f0_Self {
    u64 _0[0x81];
    Unk_c6b1f0_Self_408_0** field_408;
    Unk_c6b1f0_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6b1f0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6b1f0_Self, field_410, 0x410);
struct Unk_c6b1f0_Self_408_0 {
    u64 _0[0xc];
    Unk_c6b1f0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6b1f0_Self_408_0, field_60, 0x60);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
inline Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}
struct Unk_c6b560_Self_408_0;
struct Unk_23dcdd0 {
    void vf53(const Unk_5cfaf0_Name&, bool);
    u64 _0[0x81];
    Unk_c6b560_Self_408_0** field_408;
    Unk_c6b560_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_410, 0x410);
struct Unk_c6b560_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6b560_Self_408_0 {
    u64 _0[0xc];
    Unk_c6b560_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6b560_Self_408_0, field_60, 0x60);
struct Unk_c6b6c0_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6b6c0_Self_408_0;
struct Unk_c6b6c0_Self {
    u64 _0[0x81];
    Unk_c6b6c0_Self_408_0** field_408;
    Unk_c6b6c0_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6b6c0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6b6c0_Self, field_410, 0x410);
struct Unk_c6b6c0_Self_408_0 {
    u64 _0[0xc];
    Unk_c6b6c0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6b6c0_Self_408_0, field_60, 0x60);
struct Unk_c6b9f0_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6b9f0_Self_408_0;
struct Unk_c6b9f0_Self {
    u64 _0[0x81];
    Unk_c6b9f0_Self_408_0** field_408;
    Unk_c6b9f0_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6b9f0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6b9f0_Self, field_410, 0x410);
struct Unk_c6b9f0_Self_408_0 {
    u64 _0[0xc];
    Unk_c6b9f0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6b9f0_Self_408_0, field_60, 0x60);
struct Unk_c6bb40_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6bb40_Self_408_0;
struct Unk_c6bb40_Self {
    u64 _0[0x81];
    Unk_c6bb40_Self_408_0** field_408;
    Unk_c6bb40_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6bb40_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6bb40_Self, field_410, 0x410);
struct Unk_c6bb40_Self_408_0 {
    u64 _0[0xc];
    Unk_c6bb40_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6bb40_Self_408_0, field_60, 0x60);
struct Unk_c6bc90_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6bc90_Self_408_0;
struct Unk_c6bc90_Self {
    u64 _0[0x81];
    Unk_c6bc90_Self_408_0** field_408;
    Unk_c6bc90_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6bc90_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6bc90_Self, field_410, 0x410);
struct Unk_c6bc90_Self_408_0 {
    u64 _0[0xc];
    Unk_c6bc90_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6bc90_Self_408_0, field_60, 0x60);
struct Unk_c6bde0_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6bde0_Self_408_0;
struct Unk_c6bde0_Self {
    u64 _0[0x81];
    Unk_c6bde0_Self_408_0** field_408;
    Unk_c6bde0_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6bde0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6bde0_Self, field_410, 0x410);
struct Unk_c6bde0_Self_408_0 {
    u64 _0[0xc];
    Unk_c6bde0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6bde0_Self_408_0, field_60, 0x60);
void Unk_c6ec00(void*, void*) __attribute__((visibility("hidden")));
void Unk_c6ec60_update() __attribute__((visibility("hidden")));
void Unk_c6ec70_set(const Unk_c6ec70*, Unk_c6ec70*) __attribute__((visibility("hidden")));
void Unk_c6ec80_set(const Unk_c6ec80*, Unk_c6ec80*) __attribute__((visibility("hidden")));
void Unk_c6ec90(void*, void*) __attribute__((visibility("hidden")));
void Unk_c6ecf0_update() __attribute__((visibility("hidden")));
void Unk_c6ed00_set(const Unk_c6ed00*, Unk_c6ed00*) __attribute__((visibility("hidden")));
void Unk_c6ed10_set(const Unk_c6ed10*, Unk_c6ed10*) __attribute__((visibility("hidden")));
void Unk_c6ed20(void*, void*) __attribute__((visibility("hidden")));
void Unk_c6ed60_update() __attribute__((visibility("hidden")));
void Unk_c6ed70_set(const Unk_c6ed70*, Unk_c6ed70_arg1*) __attribute__((visibility("hidden")));
void Unk_c6ed80_set(const Unk_c6ed80*, Unk_c6ed80_arg1*) __attribute__((visibility("hidden")));
void Unk_c6ed90_call(void*, const Unk_c6ed90_arg1*) __attribute__((visibility("hidden")));
void Unk_c6eda0_update() __attribute__((visibility("hidden")));
void Unk_c6edb0_update() __attribute__((visibility("hidden")));
void Unk_c6edc0_update() __attribute__((visibility("hidden")));
void Unk_c6edd0(u64, u64) __attribute__((visibility("hidden")));
void Unk_c6ede0_update() __attribute__((visibility("hidden")));
void Unk_c6edf0_update() __attribute__((visibility("hidden")));
void Unk_c6ee00_update() __attribute__((visibility("hidden")));
void Unk_c6ee10_call(void*, const Unk_c6ee10_arg1*) __attribute__((visibility("hidden")));
void Unk_c6ee20_update() __attribute__((visibility("hidden")));
void Unk_c6ee30_update() __attribute__((visibility("hidden")));
void Unk_c6ee40_update() __attribute__((visibility("hidden")));
void Unk_c6ee50(u64, u64) __attribute__((visibility("hidden")));
void Unk_c6ee60_update() __attribute__((visibility("hidden")));
void Unk_c6ee70_update() __attribute__((visibility("hidden")));
void Unk_c6ee80_update() __attribute__((visibility("hidden")));

// 0x7100c6b1f0
void Unk_c6b1f0(void* a0, u64 a1, u32 a2) {
    Unk_c6b1f0_Self* self = static_cast<Unk_c6b1f0_Self*>(a0);
    u32 l0;
    l0 = a2;
    Unk_23d4470_Callable l1(&Unk_c6ec00, &Unk_c6ec60_update, &Unk_c6ec70_set, &Unk_c6ec80_set,
                            Unk_Captures<u64, u32*>{a1, &l0});
    Unk_c6b1f0_Self_408_0** p0 = self->field_408;
    Unk_c6b1f0_Self_408_0** p1 = self->field_410;
    Unk_c6b1f0_Self_408_0** p2 = p0;
    while (p2 != p1) {
        Unk_c6b1f0_Self_408_0* p3 = *p2;
        if (p3 != nullptr) {
            Unk_c6b1f0_Self_408_0_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r0 = p4->vf0();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_b4a5e0())) {
                    Unk_Invoke<void>(&l1, reinterpret_cast<u64>(p4) - 0x50);
                }
            }
        }
        p2 = p2 + 1;
    }
}

// 0x7100c6b560
void Unk_23dcdd0::vf53(const Unk_5cfaf0_Name& a0, bool a1) {
    bool l0;
    l0 = a1;
    Unk_23d4470_Callable l1(&Unk_c6ec90, &Unk_c6ecf0_update, &Unk_c6ed00_set, &Unk_c6ed10_set,
                            Unk_Captures<const Unk_5cfaf0_Name*, bool*>{&a0, &l0});
    Unk_c6b560_Self_408_0** p0 = field_408;
    Unk_c6b560_Self_408_0** p1 = field_410;
    Unk_c6b560_Self_408_0** p2 = p0;
    while (p2 != p1) {
        Unk_c6b560_Self_408_0* p3 = *p2;
        if (p3 != nullptr) {
            Unk_c6b560_Self_408_0_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r0 = p4->vf0();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_b4a5e0())) {
                    Unk_Invoke<void>(&l1, reinterpret_cast<u64>(p4) - 0x50);
                }
            }
        }
        p2 = p2 + 1;
    }
}

// 0x7100c6b6c0
void Unk_c6b6c0(void* a0, u64 a1) {
    Unk_c6b6c0_Self* self = static_cast<Unk_c6b6c0_Self*>(a0);
    Unk_23d4470_Callable l0(&Unk_c6ed20, &Unk_c6ed60_update, &Unk_c6ed70_set, &Unk_c6ed80_set,
                            Unk_Captures<u64>{a1});
    Unk_c6b6c0_Self_408_0** p0 = self->field_408;
    Unk_c6b6c0_Self_408_0** p1 = self->field_410;
    Unk_c6b6c0_Self_408_0** p2 = p0;
    while (p2 != p1) {
        Unk_c6b6c0_Self_408_0* p3 = *p2;
        if (p3 != nullptr) {
            Unk_c6b6c0_Self_408_0_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r0 = p4->vf0();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_b4a5e0())) {
                    Unk_Invoke<void>(&l0, reinterpret_cast<u64>(p4) - 0x50);
                }
            }
        }
        p2 = p2 + 1;
    }
}

// 0x7100c6b9f0
void Unk_c6b9f0(void* a0) {
    Unk_c6b9f0_Self* self = static_cast<Unk_c6b9f0_Self*>(a0);
    Unk_23d4470_Callable l0(&Unk_c6ed90_call, &Unk_c6eda0_update, &Unk_c6edb0_update,
                            &Unk_c6edc0_update, Unk_Captures<>{});
    Unk_c6b9f0_Self_408_0** p0 = self->field_408;
    Unk_c6b9f0_Self_408_0** p1 = self->field_410;
    Unk_c6b9f0_Self_408_0** p2 = p0;
    while (p2 != p1) {
        Unk_c6b9f0_Self_408_0* p3 = *p2;
        if (p3 != nullptr) {
            Unk_c6b9f0_Self_408_0_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r0 = p4->vf0();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_b4a5e0())) {
                    Unk_Invoke<void>(&l0, reinterpret_cast<u64>(p4) - 0x50);
                }
            }
        }
        p2 = p2 + 1;
    }
}

// 0x7100c6bb40
void Unk_c6bb40(void* a0) {
    Unk_c6bb40_Self* self = static_cast<Unk_c6bb40_Self*>(a0);
    Unk_23d4470_Callable l0(&Unk_c6edd0, &Unk_c6ede0_update, &Unk_c6edf0_update, &Unk_c6ee00_update,
                            Unk_Captures<>{});
    Unk_c6bb40_Self_408_0** p0 = self->field_408;
    Unk_c6bb40_Self_408_0** p1 = self->field_410;
    Unk_c6bb40_Self_408_0** p2 = p0;
    while (p2 != p1) {
        Unk_c6bb40_Self_408_0* p3 = *p2;
        if (p3 != nullptr) {
            Unk_c6bb40_Self_408_0_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r0 = p4->vf0();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_b4a5e0())) {
                    Unk_Invoke<void>(&l0, reinterpret_cast<u64>(p4) - 0x50);
                }
            }
        }
        p2 = p2 + 1;
    }
}

// 0x7100c6bc90
void Unk_c6bc90(void* a0) {
    Unk_c6bc90_Self* self = static_cast<Unk_c6bc90_Self*>(a0);
    Unk_23d4470_Callable l0(&Unk_c6ee10_call, &Unk_c6ee20_update, &Unk_c6ee30_update,
                            &Unk_c6ee40_update, Unk_Captures<>{});
    Unk_c6bc90_Self_408_0** p0 = self->field_408;
    Unk_c6bc90_Self_408_0** p1 = self->field_410;
    Unk_c6bc90_Self_408_0** p2 = p0;
    while (p2 != p1) {
        Unk_c6bc90_Self_408_0* p3 = *p2;
        if (p3 != nullptr) {
            Unk_c6bc90_Self_408_0_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r0 = p4->vf0();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_b4a5e0())) {
                    Unk_Invoke<void>(&l0, reinterpret_cast<u64>(p4) - 0x50);
                }
            }
        }
        p2 = p2 + 1;
    }
}

// 0x7100c6bde0
void Unk_c6bde0(void* a0) {
    Unk_c6bde0_Self* self = static_cast<Unk_c6bde0_Self*>(a0);
    Unk_23d4470_Callable l0(&Unk_c6ee50, &Unk_c6ee60_update, &Unk_c6ee70_update, &Unk_c6ee80_update,
                            Unk_Captures<>{});
    Unk_c6bde0_Self_408_0** p0 = self->field_408;
    Unk_c6bde0_Self_408_0** p1 = self->field_410;
    Unk_c6bde0_Self_408_0** p2 = p0;
    while (p2 != p1) {
        Unk_c6bde0_Self_408_0* p3 = *p2;
        if (p3 != nullptr) {
            Unk_c6bde0_Self_408_0_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r0 = p4->vf0();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_b4a5e0())) {
                    Unk_Invoke<void>(&l0, reinterpret_cast<u64>(p4) - 0x50);
                }
            }
        }
        p2 = p2 + 1;
    }
}
