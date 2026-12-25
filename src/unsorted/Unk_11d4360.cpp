// Scope: common
//
// Starts the camp cooking's fan action ("Camp_MixVelocity"), like 0x71011d4970.
// Placeholder types and names: rename once the owning classes are known.
#include <arm_neon.h>

#include <types.h>
struct Unk_ea8c70_List;
template <typename>
struct Unk_59bee0_Tag {};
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_11d4360_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct alignas(16) Unk_24206e8_90 {
    float32x4_t v;
};
struct Unk_24206e8 {
    u8 _0[0x80];
    u8 field_80;
    u32 field_84;
    u8 _88[0x8];
    Unk_24206e8_90 field_90;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_24206e8, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_b0, 0xb0);
struct Unk_11d4360_Self_68;
struct Unk_11d4360_Self {
    u64 _0[0xd];
    Unk_11d4360_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11d4360_Self, field_68, 0x68);
struct Unk_11d4360_Self_68 {
    u64 _0[0xc];
    Unk_11d4360_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11d4360_Self_68, field_60, 0x60);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_ea8100(void*, u32, u32);
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
struct Unk_23a8100 {
    void vf3(u64, u32, f32);
};
struct Unk_24ba4f0_Data_0 {
    u8 _0[0x108];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern Unk_24ba608_Data_0* Unk_24ba608;
extern u8 Unk_1f2f280 __attribute__((visibility("hidden")));

// (1, 1, 1, 0)
extern const Unk_24206e8_90 Unk_1b12ad0 __attribute__((visibility("hidden")));
// 0x71011d4360
void Unk_11d4360(void* a0) {
    Unk_11d4360_Self* self = static_cast<Unk_11d4360_Self*>(a0);
    Unk_11d4360_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11d4360_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    {
        Unk_24206e8* r1 =
            Unk_59bee0<Unk_24206e8>(static_cast<Unk_27771c8*>(p2), Unk_59bee0_Tag<Unk_24206e8>());
        if (r1 != nullptr) {
            r1->field_84 = 0x17;
            r1->field_a8 = 0;
            Unk_24206e8_90 value = Unk_1b12ad0;
            r1->field_a0 = 0;
            r1->field_b0 = 0x3dcccccd00000000;
            r1->field_80 = 1;
            r1->field_90 = value;
        }
    }
    Unk_24ba4f0_Data_0* p4 = Unk_24ba4f0;
    reinterpret_cast<Unk_23a8100*>(p4->field_108)
        ->vf3(reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("Camp_MixVelocity"))), 0, 0.0f);
    Unk_24ba608_Data_0* p3 = Unk_24ba608;
    Unk_ea8100(p3->field_390,
               Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p3->field_390),
                          reinterpret_cast<const u64*>(&Unk_1f2f280)),
               0);
}
