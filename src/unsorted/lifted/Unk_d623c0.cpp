// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_d623c0_Arg1_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d623c0_Arg1_0, field_54, 0x54);
struct Unk_d623c0_Local60_18;
struct Unk_d623c0_Local60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_d623c0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d623c0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d623c0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d623c0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d623c0_Local60, field_18, 0x18);
struct Unk_d623c0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d623c0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d623c0_Arg1 {
    Unk_d623c0_Arg1_0* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d623c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d623c0_Arg1, field_8, 0x8);
struct Unk_d623c0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x3b8];
    u64 field_408;
    u64 field_410;
    u64 field_418;
    Unk_d623c0_Local60_18* field_420;
};
PKMN_OFFSET_ASSERT(Unk_d623c0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d623c0_S0, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_d623c0_S0, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_d623c0_S0, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_d623c0_S0, field_420, 0x420);
struct Unk_d623c0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d623c0_Local60_18, field_48, 0x48);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_27dcbe0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
// 0x7100d626f0: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_23ead78 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27dcbe0::Unk_GetType());
        return &type;
    }
};
void Unk_794040(void*, void*);

// 0x7100d623c0
void Unk_d623c0(void* a0, void* a1) {
    Unk_d623c0_Arg1* p1_ = static_cast<Unk_d623c0_Arg1*>(a1);
    if (p1_->field_8 == nullptr) {
        return;
    }
    Unk_d623c0_Arg1_0* p0 = p1_->field_0;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_d623c0_Arg1_0* p1 = p1_->field_0;
    void* p2 = p1_->field_8;
    Unk_d623c0_S0* p4;
    if (p1 != nullptr) {
        Unk_d623c0_S0* p3 = Unk_LockWith<Unk_d623c0_S0, Unk_23ead78::Unk_GetType>(p1);
        p4 = p3;
    } else {
        p4 = nullptr;
    }
    Unk_d623c0_Local60 l0;
    l0.field_0 = p4->field_408;
    l0.field_8 = p4->field_410;
    u64 v0 = p4->field_418;
    Unk_d623c0_Local60_18* p5 = p4->field_420;
    l0.field_10 = v0;
    l0.field_18 = p5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d623c0_Local60_18_48*>(&p5->field_48)->vf2();
    }
    Unk_794040(p2, &l0);
    Unk_d623c0_Local60_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_d623c0_Local60_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_d623c0_S1*>(&p4->field_48)->vf3();
}
