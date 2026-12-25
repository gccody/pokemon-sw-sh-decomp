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
struct Unk_8a9570_Name : Unk_5cfaf0_Name {
    Unk_8a9570_Name() : Unk_5cfaf0_Name("") {}
    static Unk_8a9570_Name& Default() {
        static Unk_8a9570_Name s_default;
        return s_default;
    }
};
struct Unk_12f0000_Local50_18;
struct Unk_12f0000_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_12f0000_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12f0000_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12f0000_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12f0000_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12f0000_Local50, field_18, 0x18);
struct Unk_12f0000_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    virtual u64 vf3();
};
struct Unk_12f0000_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f0000_Local50_18, field_48, 0x48);
bool Unk_12efb40(void*, void*, void*);
struct Unk_12f4a60_Self;
void Unk_12f4a60(Unk_12f4a60_Self*, const Unk_5cfaf0_Name*, void*);

// 0x71012f0000
u64 Unk_12f0000(void* a0, void* a1, void* a2) {
    Unk_8a9570_Name* p0 = &Unk_8a9570_Name::Default();
    u64 v0 = p0->field_0;
    const char* v1 = p0->field_8;
    Unk_12f0000_Local50 l0;
    l0.field_0 = v0;
    l0.field_8 = reinterpret_cast<u64>(v1);
    u64 v2 = p0->field_10;
    Unk_12f0000_Local50_18* p1 = static_cast<Unk_12f0000_Local50_18*>(p0->field_18);
    l0.field_10 = v2;
    l0.field_18 = p1;
    void* p2;
    if (p1 != nullptr) {
        void* r0 = reinterpret_cast<Unk_12f0000_Local50_18_48*>(&p1->field_48)->vf2();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    if (Unk_12efb40(p2, a2, &l0)) {
        Unk_12f4a60(reinterpret_cast<Unk_12f4a60_Self*>(a0),
                    reinterpret_cast<const Unk_5cfaf0_Name*>(&l0), a1);
    }
    Unk_12f0000_Local50_18* p3 = l0.field_18;
    if (p3 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_12f0000_Local50_18_48*>(&p3->field_48)->vf3();
    l0.field_18 = nullptr;
    return r1;
}
