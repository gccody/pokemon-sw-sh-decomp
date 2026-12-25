// Scope: common
#include <types.h>
struct Unk_11d2690;
struct Unk_68d910;
struct Unk_68d910_arg1;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_11da180_Self_68;
struct Unk_11da180_Self_80;
struct Unk_11da180_Self {
    u64 _0[0xd];
    Unk_11da180_Self_68* field_68;
    u8 _70[0x10];
    Unk_11da180_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_11da180_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11da180_Self, field_80, 0x80);
struct Unk_11da180_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_11da180_Self_68 {
    u64 _0[0xc];
    Unk_11da180_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11da180_Self_68, field_60, 0x60);
struct Unk_11da180_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11da180_Self_80, field_48, 0x48);
struct Unk_11da180_S0 {
    u64 _0[0x1];
};
struct Unk_11da180_S1 {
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
Unk_11da180_Self_80* Unk_11cb730(void*, void*);
void Unk_68d630(void*, void*);
void* Unk_11c9430(void*, void*);
void Unk_68d910_set(Unk_68d910*, const Unk_68d910_arg1*);
s32 Unk_11d2690_getField7c(const Unk_11d2690*);
extern u8 Unk_1f2f320 __attribute__((visibility("hidden")));

// 0x71011da180
void Unk_11da180(void* a0, void* a1, void* a2) {
    Unk_11da180_Self* self = static_cast<Unk_11da180_Self*>(a0);
    Unk_Share<Unk_11da180_Self_80>(self->field_80, Unk_11cb730(self, a2));
    Unk_68d630(self->field_80, a1);
    Unk_11da180_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_11da180_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r1 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_27771c8::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_11da180_S0 l0;
    void* p4 = Unk_11c9430(p3, &l0);
    if (p4 != nullptr) {
        Unk_68d910_set(reinterpret_cast<Unk_68d910*>(self->field_80),
                       reinterpret_cast<const Unk_68d910_arg1*>(
                           reinterpret_cast<Unk_Stride<0x10>*>(&Unk_1f2f320) +
                           Unk_11d2690_getField7c(static_cast<const Unk_11d2690*>(p4))));
    }
}
