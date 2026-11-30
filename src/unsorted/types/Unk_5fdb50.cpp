// Scope: common
// Type getters of classes on gflib3's object (tools/typegen.py, generated: rewrite,
// don't edit). Placeholder classes, named after their vtables, and types, named
// after their type objects where no class is known: rename them once they are.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The type 0x7102774028: its getter is out of line.
struct Unk_2399708 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027d6250: its getter is out of line.
struct Unk_2399d08 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x7102777140: its getter is out of line.
struct Unk_239b398 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027740c8: its getter is out of line.
struct Unk_239bb58 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027772e8: its getter is out of line.
struct Unk_239cfd0 {
    static const Unk_239a418_Type* Unk_GetType();
};

// vtable 0x710239b5f8: vf_type and its thunks 0x71005fdce0 (+0x48), 0x71005fdd50 (+0x50).
// Its base and its other functions aren't written here.
class Unk_239b5e8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239b398::Unk_GetType());
        return &type;
    }

    ~Unk_239b5e8() override;
    const Unk_239a418_Type* vf_type() override;
};

// The type 0x7102777178.
struct Unk_239b8d8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
};

// vtable 0x710239c110: vf_type and its thunks 0x710060a320 (+0x48), 0x710060a3d0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_239c100 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239b8d8::Unk_GetType());
        return &type;
    }

    ~Unk_239c100() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x710239c320: vf_type and its thunks 0x710060c340 (+0x48), 0x710060c3b0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_239c310 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    ~Unk_239c310() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x710239ca50: vf_type and its thunks 0x7100619560 (+0x48), 0x71006195d0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_239ca40 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }

    ~Unk_239ca40() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x710239cdf8: vf_type and its thunks 0x710061e3c0 (+0x48), 0x710061e430 (+0x50).
// Its base and its other functions aren't written here.
class Unk_239cde8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239cfd0::Unk_GetType());
        return &type;
    }

    ~Unk_239cde8() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x71005fdb50
// 0x71005fdce0
// 0x71005fdd50
const Unk_239a418_Type* Unk_239b5e8::vf_type() {
    return Unk_GetType();
}

// 0x710060a0d0
// 0x710060a320
// 0x710060a3d0
const Unk_239a418_Type* Unk_239c100::vf_type() {
    return Unk_GetType();
}

// 0x710060c2b0
// 0x710060c340
// 0x710060c3b0
const Unk_239a418_Type* Unk_239c310::vf_type() {
    return Unk_GetType();
}

// 0x71006194f0
// 0x7100619560
// 0x71006195d0
const Unk_239a418_Type* Unk_239ca40::vf_type() {
    return Unk_GetType();
}

// 0x710061e310
// 0x710061e3c0
// 0x710061e430
const Unk_239a418_Type* Unk_239cde8::vf_type() {
    return Unk_GetType();
}
