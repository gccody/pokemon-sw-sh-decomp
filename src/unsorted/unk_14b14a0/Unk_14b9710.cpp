// Scope: common
//
// Three classes on Unk_2442e48 (Unk_2442e48.h) and on gflib3's other
// reference-counted object (src/gflib3/Unk_239a4c0.h), at +0x368.
// Placeholder names: rename once the classes are known.
//
// Their constructors and destructors are out of line, the destructor after
// the constructor: the destructor's D2, the thunks of its D1, its D0, then
// the thunks of that (the order clang emits a destructor defined in the TU
// in; an inline one's functions follow its vtable's slots). A class with two
// bases that have destructors can't have its D2 made an alias of a base's,
// and with an empty body and no member to destroy clang skips the vptr
// stores: the D2, D0 and thunks only tail-call Unk_2442e48's D2 (the
// family's operator delete is empty). Unk_2442e48's constructor isn't
// inlined into theirs: it's defined in another TU.
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/unk_14b14a0/Unk_2442e48.h"

// vtable 0x7102442e68
class Unk_2442e68 : public Unk_2442e48, public Unk_239a4c0 {
public:
    explicit Unk_2442e68(Unk_239a418_Allocator* allocator);
    ~Unk_2442e68() override;
};
static_assert(sizeof(Unk_2442e68) == 0x3c0, "Unk_2442e68");

// 0x71014b9710
Unk_2442e68::Unk_2442e68(Unk_239a418_Allocator* allocator) : Unk_2442e48(allocator) {}

// 0x71014b97b0, its D0 and thunks
Unk_2442e68::~Unk_2442e68() {}

// vtable 0x7102442ef0
class Unk_2442ef0 : public Unk_2442e48, public Unk_239a4c0 {
public:
    explicit Unk_2442ef0(Unk_239a418_Allocator* allocator);
    ~Unk_2442ef0() override;
};
static_assert(sizeof(Unk_2442ef0) == 0x3c0, "Unk_2442ef0");

// 0x71014b9c90
Unk_2442ef0::Unk_2442ef0(Unk_239a418_Allocator* allocator) : Unk_2442e48(allocator) {}

// 0x71014b9d30, its D0 and thunks
Unk_2442ef0::~Unk_2442ef0() {}

// vtable 0x7102442f78
class Unk_2442f78 : public Unk_2442e48, public Unk_239a4c0 {
public:
    explicit Unk_2442f78(Unk_239a418_Allocator* allocator);
    ~Unk_2442f78() override;
};
static_assert(sizeof(Unk_2442f78) == 0x3c0, "Unk_2442f78");

// 0x71014ba010
Unk_2442f78::Unk_2442f78(Unk_239a418_Allocator* allocator) : Unk_2442e48(allocator) {}

// 0x71014ba0b0, its D0 and thunks
Unk_2442f78::~Unk_2442f78() {}
