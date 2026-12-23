// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23b8fb8 {
    virtual void vf0();
    Unk_23b8fb8();
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
};
struct Unk_23b8fd0 {
    virtual void vf0();
    Unk_23b8fd0();
};
struct Unk_241fc68 : Unk_23b8fb8, Unk_23b8fd0, Unk_239a418 {
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_241fc68();
};
inline Unk_23b8fb8::Unk_23b8fb8() {}

inline Unk_23b8fd0::Unk_23b8fd0() {}

// 0x71011be490
Unk_241fc68::Unk_241fc68() : Unk_23b8fb8(), Unk_23b8fd0(), Unk_239a418() {}
