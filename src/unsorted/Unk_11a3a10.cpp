// Scope: common
#include <types.h>
struct Unk_1171010;
struct Unk_239a418;
struct Unk_241b640;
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
struct Unk_11a3a10_Self {
    u64 _0[0x15];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_11a3a10_Self, field_a8, 0xa8);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11a3a10_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a3a10_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a3a10_Return, field_8, 0x8);
void Unk_1129060(const Unk_5cfaf0_Name&, Unk_239a418*);
void* Unk_1197110(Unk_241b640*);
void Unk_1170e80(void*, u32);
void* Unk_11971e0(Unk_241b640*);
void Unk_116f1d0(void*, u32);
void* Unk_1197210(Unk_241b640*);
u32 Unk_1171010_getField10(const Unk_1171010*);
void Unk_116f1c0_call(void*);
extern Unk_1f2da68_Data Unk_1f2da68;
extern Unk_1f2da68_Data Unk_1f2da78;

// 0x71011a3a10
Unk_11a3a10_Return Unk_11a3a10(void* a0) {
    Unk_11a3a10_Self* self = static_cast<Unk_11a3a10_Self*>(a0);

    switch (self->field_a8) {
        case 0: {
            Unk_5cfaf0_Name l0(("@Play_Camp_RandomLook"));
            Unk_1129060(
                l0, static_cast<Unk_239a418*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
        }
            Unk_1170e80(Unk_11971e0(reinterpret_cast<Unk_241b640*>(self)), 3);
            Unk_116f1d0(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)), 1);
            ++self->field_a8;
        case 1:
            if (Unk_1171010_getField10(static_cast<const Unk_1171010*>(
                    Unk_11971e0(reinterpret_cast<Unk_241b640*>(self)))) != 2) {
                Unk_116f1c0_call(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)));
                return reinterpret_cast<const Unk_11a3a10_Return&>(Unk_1f2da78);
            }
            break;
        default:
            self->field_a8 = 0;
            break;
    }
    return reinterpret_cast<const Unk_11a3a10_Return&>(Unk_1f2da68);
}
