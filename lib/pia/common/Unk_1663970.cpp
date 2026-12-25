// Scope: common
//
// Unk_2457798's destructor: its base's (lib/pia/lifted/Unk_165b3c0.cpp).
#include <types.h>

struct Unk_2458758_Base_0 {
    virtual ~Unk_2458758_Base_0();
};
struct Unk_2458758_Base_8 {
    virtual ~Unk_2458758_Base_8();
};
struct Unk_2458758 : Unk_2458758_Base_0, Unk_2458758_Base_8 {
    ~Unk_2458758() override;
};
struct Unk_2457798 : Unk_2458758 {
    ~Unk_2457798() override;
};

// 0x7101663970 (D0), 0x71016639a0 and 0x71016639b0 (from the second base)
Unk_2457798::~Unk_2457798() {}
