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
struct Unk_14f1d10_S0 {
    u32 _0[0x21];
    u8 field_84;
    u8 _85[0x733];
    u32 field_7b8;
};
PKMN_OFFSET_ASSERT(Unk_14f1d10_S0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_14f1d10_S0, field_7b8, 0x7b8);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
bool Unk_14f1230(void*);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
struct Unk_24454f0_List;
void Unk_14f0f20(Unk_24454f0_List*);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_24454b8 __attribute__((visibility("hidden")));

// 0x71014f1d10
bool Unk_14f1d10(void* a0, u32 a1) {
    Unk_14f1d10_S0* self = reinterpret_cast<Unk_14f1d10_S0*>(reinterpret_cast<u64>(a0) - 0xa8);
    if (a1 != 0) {
        if (!Unk_14f1230(self)) {
            return false;
        }
        self->field_84 = 1;
        Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
        self->field_7b8 = static_cast<u32>(-1);
        return true;
    }
    Unk_14f0f20(reinterpret_cast<Unk_24454f0_List*>(self));
    Unk_1502120((&Unk_24454b8)->Unk_5cfad0());
    return true;
}
