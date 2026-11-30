// Scope: common
// Type getters of classes on gflib3's object (tools/typegen.py, generated: rewrite,
// don't edit). Placeholder classes, named after their vtables, and types, named
// after their type objects where no class is known: rename them once they are.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The type 0x71027771d8: its getter is out of line.
struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027771c8.
struct Unk_27771c8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

// The type 0x71027d6130.
// Unk_23dc940 (unsorted/Unk_23dc940.h), as far as this file needs it: its destructor is out of
// line (its D2, which the D0s and thunks of the classes on it tail-call).
class Unk_23dc940 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }

    ~Unk_23dc940() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
    virtual u32 vf10();
    virtual u8 vf11();
    virtual u32 vf12();
    virtual void vf13();
    virtual u8 vf14();
    virtual u8 vf15();
    virtual void vf16();
    virtual bool vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual u32 vf33();
    virtual void vf34();
    virtual void vf35();
    virtual u32 vf36();
    virtual void vf37();
    virtual f32 vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual u32 vf43();
    virtual void vf44();
    virtual void vf45();
    virtual u32 vf46();
};

// The type 0x71027dbde8.
struct Unk_23de8a0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};

// The type 0x71027f03e8.
struct Unk_23dea98 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};

// The type 0x71027dbe18.
struct Unk_23dec90 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023e5870: vf_type and its thunks 0x7100cffbc0 (+0x48), 0x7100cffbd0 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x7100cffc00).
// Its base and its other functions aren't written here.
class Unk_23e5860 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de8a0::Unk_GetType());
        return &type;
    }

    ~Unk_23e5860() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x71023e5a68: vf_type and its thunks 0x7100d001d0 (+0x48), 0x7100d001e0 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x7100d00210).
// vf_type is its key function, so its vtable is emitted here, with the D0 and the
// destructor thunks below: its destructor is implicit, and they tail-call its
// base's D2 (out of line).
// 0x7100d00190
// 0x7100d001b0
// 0x7100d001c0
// 0x7100d001f0
// 0x7100d00200
// Its other virtual functions are declared only (written elsewhere, or not yet).
class Unk_23e5a58 : public Unk_23dc940 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dea98::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    u32 vf10() override;
    u32 vf12() override;
    void vf13() override;
    void vf18() override;
    void vf19() override;
    virtual void vf47();
};

// vtable 0x71023e5f08: vf_type and its thunks 0x7100d026f0 (+0x48), 0x7100d02700 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x7100d02730).
// Its base and its other functions aren't written here.
class Unk_23e5ef8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dec90::Unk_GetType());
        return &type;
    }

    ~Unk_23e5ef8() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100cffb90
// 0x7100cffbc0
// 0x7100cffbd0
const Unk_239a418_Type* Unk_23e5860::vf_type() {
    return Unk_GetType();
}

// 0x7100d001a0
// 0x7100d001d0
// 0x7100d001e0
const Unk_239a418_Type* Unk_23e5a58::vf_type() {
    return Unk_GetType();
}

// 0x7100d026c0
// 0x7100d026f0
// 0x7100d02700
const Unk_239a418_Type* Unk_23e5ef8::vf_type() {
    return Unk_GetType();
}
