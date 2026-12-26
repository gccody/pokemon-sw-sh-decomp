// Scope: common
#include <types.h>
struct Unk_239a418;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockKnown(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    do {
        Unk_239a418_Type* type = handle->type;
        Unk_239a418_Type* kind = GetType();
        while (type != kind)
            type = type->field_0;
    } while (!__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                          __ATOMIC_RELAXED));
    u8* object = handle->object;
    return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_eb3070_Self_60_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb3070_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb3070_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb3070_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb3070_Self_60;
struct Unk_eb3070_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7();
    virtual void vf8();
    virtual u32 vf9();
    u8 _8[0x58];
    Unk_eb3070_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eb3070_Self, field_60, 0x60);
struct Unk_eb3070_Self_60_a0;
struct Unk_eb3070_Self_60 {
    u64 _0[0x8];
    u32 field_40;
    u32 field_44;
    u8 _48[0x58];
    Unk_eb3070_Self_60_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_eb3070_Self_60, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_eb3070_Self_60, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_eb3070_Self_60, field_a0, 0xa0);
struct Unk_eb3070_S5 {
    u64 _0[0x13];
    Unk_eb3070_Self_60_a0* field_98;
};
PKMN_OFFSET_ASSERT(Unk_eb3070_S5, field_98, 0x98);
struct Unk_eb3070_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb3070_S0, field_48, 0x48);
struct Unk_eb3070_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb3070_S2, field_48, 0x48);
struct Unk_eb3070_S4 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_eb3070_S5* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eb3070_S4, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eb3070_S4, field_60, 0x60);
struct Unk_eb3070_Self_60_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb3070_Self_60_a0, field_48, 0x48);
Unk_239a418_Type* Unk_eb57c0();

// 0x7100eb3070
void Unk_eb3070(Unk_239a418* a0, u32 a1) {
    Unk_eb3070_Self* self = reinterpret_cast<Unk_eb3070_Self*>(a0);
    Unk_eb3070_Self_60_a0* left;
    bool done;
    Unk_eb3070_Self_60_a0* first = self->field_60->field_a0;
    if (first != nullptr) {
        reinterpret_cast<Unk_eb3070_Self_60_a0_48*>(&first->field_48)->vf2();
        Unk_eb3070_Self_60_a0* child = first;
        do {
            Unk_eb3070_S0* known = Unk_LockWith<Unk_eb3070_S0, Unk_eb57c0>(child);
            if (known == nullptr) {
                done = false;
                left = child;
                break;
            }
            reinterpret_cast<Unk_eb3070_S1*>(reinterpret_cast<u8*>(known) + 0x48)->vf3();
            Unk_eb3070_S2* p4 = Unk_LockWith<Unk_eb3070_S2, Unk_eb57c0>(child);
            Unk_eb3070(reinterpret_cast<Unk_239a418*>(p4), a1 + 1);
            if (p4 != nullptr) {
                reinterpret_cast<Unk_eb3070_S3*>(reinterpret_cast<u8*>(p4) + 0x48)->vf3();
            }
            Unk_eb3070_S4* p5 = Unk_LockKnown<Unk_eb3070_S4, Unk_eb57c0>(child);
            Unk_eb3070_Self_60_a0* next = p5->field_60->field_98;
            if (next != nullptr) {
                reinterpret_cast<Unk_eb3070_Self_60_a0_48*>(&next->field_48)->vf2();
            }
            reinterpret_cast<Unk_eb3070_Self_60_a0_48*>(&child->field_48)->vf3();
            if (p5 != nullptr) {
                reinterpret_cast<Unk_eb3070_S6*>(reinterpret_cast<u8*>(p5) + 0x48)->vf3();
            }
            done = true;
            left = nullptr;
            child = next;
        } while (child != nullptr);
    } else {
        done = true;
        left = nullptr;
    }
    for (;;) {
        Unk_eb3070_Self_60* state = self->field_60;
        switch (state->field_40) {
            case 2:
                state->field_40 = 3;
                continue;
            case 4:
                state->field_40 = 5;
                continue;
            case 1:
                if (self->vf7() == 1) {
                    self->field_60->field_40 = 2;
                }
                break;
            case 3:
                if (state->field_44 == 1) {
                    self->vf8();
                }
                break;
            case 5:
                if (self->vf9() == 1) {
                    self->field_60->field_40 = 6;
                }
                break;
            default:
                break;
        }
        break;
    }
    if (!done) {
        reinterpret_cast<Unk_eb3070_Self_60_a0_48*>(&left->field_48)->vf3();
    }
}
