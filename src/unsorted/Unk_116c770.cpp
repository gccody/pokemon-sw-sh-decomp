// Scope: common
#include <types.h>
struct Unk_59b090;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_116c770_Self_10;
struct Unk_116c770_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u8 _e[0x2];
    Unk_116c770_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116c770_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116c770_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_116c770_Self, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_116c770_Self, field_10, 0x10);
struct Unk_116c770_Local50_18;
struct Unk_116c770_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_116c770_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_116c770_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116c770_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116c770_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116c770_Local50, field_18, 0x18);
struct Unk_116c770_Self_10_60;
struct Unk_116c770_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116c770_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116c770_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116c770_Self_10, field_60, 0x60);
struct Unk_116c770_Self_10_60 {
    virtual void* vf0();
};
struct Unk_116c770_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_116c770_Local28, field_0, 0x0);
struct Unk_116c770_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_241bfe8_Data {
    u8 _0[0x2];
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_241bfe8_Data, field_2, 0x2);
struct Unk_116c770_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116c770_Local50_18, field_48, 0x48);
u32 Unk_116c8d0(void*);
void Unk_116ca50(void*, bool, f32);
void* Unk_b4a5e0();
u64 Unk_59b090_call(const Unk_59b090*, u64);
void Unk_59b0c0(void*, void*, u32);
extern Unk_241bfe8_Data Unk_241bfe8;

// 0x710116c770
bool Unk_116c770(void* a0, u32 a1) {
    Unk_116c770_Self* self = static_cast<Unk_116c770_Self*>(a0);
    if ((Unk_116c8d0(self) == a1 && self->field_8 == a1) || self->field_c != 0) {
        return false;
    }
    if (Unk_241bfe8.field_2 != 0 || self->field_8 != 3) {
        Unk_116ca50(self, false, 0.0f);
    }
    self->field_d = 1;
    self->field_8 = a1;
    Unk_5cfaf0_Name name("app_state");
    if (self->field_10 != nullptr &&
        __atomic_load_n(&self->field_10->field_54, __ATOMIC_ACQUIRE) != 0) {
        void* found;
        if (self->field_10 != nullptr) {
            Unk_116c770_Self_10_60* p2 = self->field_10->field_60;
            if (p2 != nullptr && Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()),
                                            static_cast<Unk_239a418_Type*>(Unk_b4a5e0()))) {
                found = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
            } else {
                found = nullptr;
            }
        } else {
            found = nullptr;
        }
        Unk_116c770_Local28 l1;
        *reinterpret_cast<u64*>(&l1) =
            Unk_59b090_call(static_cast<const Unk_59b090*>(found), reinterpret_cast<u64>(&name));
        if (l1.field_0 != 0) {
            Unk_59b0c0(found, &l1, a1);
        }
    }
    return true;
}
