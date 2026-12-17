// Scope: common
//
// A node on gflib3's node Unk_2399590 (src/gflib3/Unk_2399590.h):
// Unk_23f5138 (vtable 0x71023f5148), whose slot 7 runs the node's. It has
// nothing to destroy, so its D2 is the node's and its D0 and destructor
// thunks tail-call it (the family's operator delete is empty). Its destructor
// is implicit and vf_type is the key function: its vtable, its D0 and the
// destructor thunks are this TU's. Placeholder names: rename once the
// classes are known.
#include "gflib3/Unk_239a418.h"

struct Unk_2399590_Arg;

// gflib3's node as this TU sees it: its type getter out of line (the copy at
// 0x7100e9e9a0).
class Unk_2399590 : public Unk_239a418 {
public:
    ~Unk_2399590() override;

    static const Unk_239a418_Type* Unk_GetType();

    void vf3() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(Unk_2399590_Arg* arg);

    u8 _60[0x230];
};
static_assert(sizeof(Unk_2399590) == 0x290, "Unk_2399590");

// claims Unk_23f5138
class Unk_23f5138 : public Unk_2399590 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399590::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf7(Unk_2399590_Arg* arg) override;
};

// 0x7100e9ebd0, thunks 0x7100e9ec70 (+0x48) and 0x7100e9ece0 (+0x50); with
// the vtable, the D0 0x7100e9ebc0 and the destructor thunks 0x7100e9ec50,
// 0x7100e9ec60 (+0x48), 0x7100e9ed50 and 0x7100e9ed60 (+0x50).
const Unk_239a418_Type* Unk_23f5138::vf_type() {
    return Unk_GetType();
}

// 0x7100e9ec40
void Unk_23f5138::vf7(Unk_2399590_Arg* arg) {
    Unk_2399590::vf7(arg);
}
