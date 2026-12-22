// Scope: common
// A type getter (inline: a weak copy, too big for clang to inline into its callers)
// and the slots that tail-call it. Placeholder classes, named after their vtables.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_23f4318 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// 0x7100f0e420
inline const Unk_239a418_Type* Unk_f0e420() {
    static Unk_239a418_Type type(Unk_23f4318::Unk_GetType());
    return &type;
}

class Unk_23fb1d0 {
public:
    virtual ~Unk_23fb1d0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual const Unk_239a418_Type* vf6();
};

// 0x7100f0e3b0
const Unk_239a418_Type* Unk_23fb1d0::vf6() {
    return Unk_f0e420();
}

class Unk_23fb218 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const Unk_239a418_Type* vf5();
};

// 0x7100f0e3e0
const Unk_239a418_Type* Unk_23fb218::vf5() {
    return Unk_f0e420();
}

class Unk_23fb258 {
public:
    virtual const Unk_239a418_Type* vf0();
    virtual void vf1();
    virtual void vf2();
};

// 0x7100f0e3f0
const Unk_239a418_Type* Unk_23fb258::vf0() {
    return Unk_f0e420();
}
