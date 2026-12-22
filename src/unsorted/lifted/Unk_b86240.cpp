// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_b86240_Self_18;
struct Unk_b86240_Self {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_b86240_Self_18* field_18;
    bool field_20;
    bool field_21;
    u8 _22[0x6];
    u64 field_28;
    const char* field_30;
    u64 field_38;
    Unk_b86240_Self_18* field_40;
};
PKMN_OFFSET_ASSERT(Unk_b86240_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b86240_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b86240_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b86240_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b86240_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b86240_Self, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_b86240_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b86240_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b86240_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b86240_Self, field_40, 0x40);
struct Unk_b86240_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_b86240_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b86240_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b86240_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b86240_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b86240_Local50, field_18, 0x18);
struct Unk_b86240_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b86240_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b86240_Self_18, field_48, 0x48);
u64 Unk_5a0150(void*, void*);
Unk_b86240_Local50 Unk_5a03d0(void*, u64);
bool Unk_5a0340(void*, u64);

// 0x7100b86240
void Unk_b86240(void* a0, void* a1) {
    Unk_b86240_Self* self = static_cast<Unk_b86240_Self*>(a0);
    self->field_0 = 0xcbf29ce484222645;
    self->field_8 = "";
    self->field_28 = 0xcbf29ce484222645;
    self->field_30 = "";
    self->field_10 = 0;
    self->field_18 = nullptr;
    self->field_38 = 0;
    self->field_40 = nullptr;
    u64 r0 = Unk_5a0150(a1, Unk_AddressOf(Unk_5cfaf0_Name("PostEvent")));
    if (static_cast<bool>(static_cast<u8>(r0))) {
        Unk_b86240_Local50 l0 = Unk_5a03d0(a1, r0);
        self->field_0 = l0.field_0;
        self->field_8 = l0.field_8;
        u64 v0 = l0.field_10;
        Unk_b86240_Self_18* p0 = self->field_18;
        self->field_10 = v0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_b86240_Self_18_48*>(&p0->field_48)->vf3();
            self->field_18 = nullptr;
        }
        self->field_18 = l0.field_18;
    }
    u64 r1 = Unk_5a0150(a1, Unk_AddressOf(Unk_5cfaf0_Name("Attribute")));
    bool v1;
    if (static_cast<bool>(static_cast<u8>(r1))) {
        v1 = Unk_5a0340(a1, r1);
    } else {
        v1 = false;
    }
    self->field_20 = v1;
    u64 r2 = Unk_5a0150(a1, Unk_AddressOf(Unk_5cfaf0_Name("Fllow")));
    bool v2;
    if (static_cast<bool>(static_cast<u8>(r2))) {
        v2 = Unk_5a0340(a1, r2);
    } else {
        v2 = false;
    }
    self->field_21 = v2;
    u64 r3 = Unk_5a0150(a1, Unk_AddressOf(Unk_5cfaf0_Name("Joint")));
    if (!static_cast<u8>(r3)) {
        return;
    }
    Unk_b86240_Local50 l1 = Unk_5a03d0(a1, r3);
    self->field_28 = l1.field_0;
    self->field_30 = l1.field_8;
    u64 v3 = l1.field_10;
    Unk_b86240_Self_18* p1 = self->field_40;
    self->field_38 = v3;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b86240_Self_18_48*>(&p1->field_48)->vf3();
        self->field_40 = nullptr;
    }
    self->field_40 = l1.field_18;
}
