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
struct Unk_2418218_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_239a418_Type* vf_type();
    virtual void vf7();
    virtual void vf8();
    virtual u64 vf9();
    u8 _8[0x40];
};
struct Unk_2418218_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual Unk_239a418_Type* vf_type();
};
struct Unk_2418218_50 {
    virtual Unk_239a418_Type* vf_type();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2418218 : Unk_2418218_0, Unk_2418218_48, Unk_2418218_50 {
    virtual u64 vf9();
    virtual Unk_239a418_Type* vf_type() { return Unk_2418218::Unk_GetType(); }
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
u64 Unk_10fc510(u64, u32, u32);
extern u64 Unk_27e4f70;

// 0x7101100500
u64 Unk_2418218::vf9() {
    u64 v0 = Unk_27e4f70;
    if (v0 == 0) {
        return 0;
    }
    return Unk_10fc510(v0, 0x32, 0x32);
}
