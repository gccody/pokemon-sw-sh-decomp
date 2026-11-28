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

// vtable 0x7102399938: vf_type and its thunks 0x71005d7a20 (+0x48), 0x71005d7a90 (+0x50).
// Its base and its other functions aren't written here.
class Unk_2399928 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    ~Unk_2399928() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x7102399e48: vf_type and its thunks 0x71005dd350 (+0x48), 0x71005dd3c0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_2399e38 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }

    ~Unk_2399e38() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x71005d7870
// 0x71005d7a20
// 0x71005d7a90
const Unk_239a418_Type* Unk_2399928::vf_type() {
    return Unk_GetType();
}

// 0x71005dd2c0
// 0x71005dd350
// 0x71005dd3c0
const Unk_239a418_Type* Unk_2399e38::vf_type() {
    return Unk_GetType();
}
