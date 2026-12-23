// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e1b60;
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
struct Unk_14e81b0_S0 {
    u32 _0[0x21];
    bool field_84;
};
PKMN_OFFSET_ASSERT(Unk_14e81b0_S0, field_84, 0x84);
struct Unk_14e8290_S1;
struct Unk_14e8290_S0 {
    u32 _0[0x21];
    u8 field_84;
    u8 _85[0x343];
    u32 field_3c8;
    u8 _3cc[0x3c];
    Unk_14e8290_S1* field_408;
};
PKMN_OFFSET_ASSERT(Unk_14e8290_S0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_14e8290_S0, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_14e8290_S0, field_408, 0x408);
struct Unk_14e8290_S1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14e8290_S1, field_8, 0x8);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
void Unk_14e1b60_set(Unk_14e1b60*, bool);
bool Unk_14e77c0(void*, u32, u32);
void Unk_14e7580(void*, u64, u32);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_2444e78 __attribute__((visibility("hidden")));

// 0x71014e81b0
bool Unk_14e81b0(void* a0, u32 a1) {
    Unk_14e81b0_S0* self = reinterpret_cast<Unk_14e81b0_S0*>(reinterpret_cast<u64>(a0) - 0xa0);
    if (a1 != 0) {
        return true;
    }
    self->field_84 = false;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
    return true;
}

// 0x71014e8290
bool Unk_14e8290(void* a0, u32 a1) {
    Unk_14e8290_S0* self = reinterpret_cast<Unk_14e8290_S0*>(reinterpret_cast<u64>(a0) - 0xa0);
    Unk_14e8290_S1* p0 = self->field_408;
    u32 v0 = self->field_3c8;
    u32 v1 = p0->field_8;
    if (a1 != 0) {
        if (!Unk_14e77c0(self, v0, v1)) {
            return false;
        }
        self->field_84 = 1;
        Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
        return true;
    }
    Unk_14e7580(self, static_cast<u64>(v0), v1);
    Unk_1502120((&Unk_2444e78)->Unk_5cfad0());
    return true;
}
