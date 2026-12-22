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
struct Unk_239a418;
struct Unk_2418218;
struct Unk_5e32f0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e32f0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e32f0_Self_58, field_48, 0x48);
u64 Unk_10fc510(u64, u32, u32);
extern u64 Unk_27e4f70;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual Unk_239a418_Type* vf_type();
};
struct Unk_239a418_50 {
    virtual Unk_239a418_Type* vf_type();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    ~Unk_239a418() {
        Unk_5e32f0_Self_58* p0 = field_58;
        if (p0 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_5e32f0_Self_58_48*>(&p0->field_48)->vf3();
        field_58 = nullptr;
    }
    static void operator delete(void*) {}
    Unk_5e32f0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_2418218_Base : Unk_239a418 {
    virtual Unk_239a418_Type* vf_type();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_2418218 : Unk_2418218_Base {
    virtual u64 vf9();
    virtual Unk_239a418_Type* vf_type() { return Unk_2418218::Unk_GetType(); }
    static void operator delete(void*) {}
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// 0x7101100500
u64 Unk_2418218::vf9() {
    u64 v0 = Unk_27e4f70;
    if (v0 == 0) {
        return 0;
    }
    return Unk_10fc510(v0, 0x32, 0x32);
}
