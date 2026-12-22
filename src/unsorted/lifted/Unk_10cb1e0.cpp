// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_10cb1e0_Self_8;
struct Unk_2414368_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_239a418_Type* vf_type();
    virtual void vf7();
    virtual void vf8(u64, u64);
    Unk_10cb1e0_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_2414368_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual Unk_239a418_Type* vf_type();
};
struct Unk_2414368_50 {
    virtual Unk_239a418_Type* vf_type();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2414368 : Unk_2414368_0, Unk_2414368_48, Unk_2414368_50 {
    virtual void vf8(u64, u64);
    virtual Unk_239a418_Type* vf_type() { return Unk_2414368::Unk_GetType(); }
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
PKMN_OFFSET_ASSERT(Unk_2414368, field_8, 0x8);
struct Unk_10cb1e0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};

// 0x71010cb1e0
void Unk_2414368::vf8(u64 a0, u64 a1) {
    field_8->vf3(a0, a1, 8);
}
