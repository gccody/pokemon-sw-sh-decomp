// Scope: common
#include <types.h>
struct Unk_68da30;
struct Unk_ea8c70_List;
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
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
struct Unk_68da30_Result {
    u8 _0[0x17c];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_17c, 0x17c);
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);
void Unk_68d950(void*, bool);
void Unk_68d9b0(u64);
void Unk_68d9f0(void*);
void Unk_1128e40(void*);
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
void Unk_ea7c40(Unk_ea8c70_List*, s32, u32);
extern Unk_24ba608_Data_0* Unk_24ba608;
extern u8 Unk_1f2f110 __attribute__((visibility("hidden")));
struct Unk_11cc600_Self {
    u32 _0[0x27];
    f32 field_9c[10];
    u8 _c4[0x1ec];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_11cc600_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_11cc600_Self, field_2b0, 0x2b0);
inline f32 Unk_Average(const Unk_11cc600_Self* self) {
    s32 sum = 0;
    for (u32 i = 0; i < 10; ++i) {
        sum += self->field_9c[i];
    }
    return sum / 10.0f;
}
inline Unk_68da30_Result* Unk_ResultOf(void* effect) {
    return Unk_68da30_call(static_cast<const Unk_68da30*>(effect));
}

// 0x71011cc160
void Unk_11cc160(void* a0) {
    Unk_11cc600_Self* self = static_cast<Unk_11cc600_Self*>(a0);
    if (self->field_2b0 == nullptr) {
        return;
    }
    Unk_68da30_Result* playing = Unk_ResultOf(self->field_2b0);
    if (playing != nullptr && playing->field_17c > 0 && Unk_Average(self) <= 11.0f) {
        Unk_68d9b0(reinterpret_cast<u64>(self->field_2b0));
    }
    if (self->field_2b0 != nullptr) {
        Unk_68da30_Result* result = Unk_ResultOf(self->field_2b0);
        if (result != nullptr && result->field_17c > 0) {
            return;
        }
    }
    if (Unk_Average(self) > 11.0f) {
        Unk_68d9f0(self->field_2b0);
        Unk_68d950(self->field_2b0, false);
        Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_MixHard")));
        Unk_ea8c70_List* list = reinterpret_cast<Unk_ea8c70_List*>(Unk_24ba608->field_390);
        Unk_ea7c40(list, Unk_ea8c70(list, reinterpret_cast<const u64*>(&Unk_1f2f110)), 0);
    }
}

// 0x71011cc600
f32 Unk_11cc600(void* a0) {
    Unk_11cc600_Self* self = static_cast<Unk_11cc600_Self*>(a0);
    s32 sum = 0;
    for (u32 i = 0; i < 10; ++i) {
        sum += self->field_9c[i];
    }
    return sum / 10.0f;
}
