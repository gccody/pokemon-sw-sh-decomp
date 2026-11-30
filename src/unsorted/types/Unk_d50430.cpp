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

// The type 0x71027f03e8.
struct Unk_23dea98 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};

// The type 0x71027dcc10.
struct Unk_23dfde0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023eab90: vf_type and its thunks 0x7100d50460 (+0x48), 0x7100d50470 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x7100d504a0).
// vf_type is its key function, so its vtable is emitted here, with the D0 and the
// destructor thunks below: its destructor is implicit, and they tail-call its
// base's D2 (out of line).
// 0x7100d50420
// 0x7100d50440
// 0x7100d50450
// 0x7100d50480
// 0x7100d50490
// Its other virtual functions are declared only (written elsewhere, or not yet).
class Unk_23eab80 : public Unk_23dc940 {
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

// vtable 0x71023eb168: vf_type and its thunks 0x7100d51a60 (+0x48), 0x7100d51a70 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x7100d51aa0).
// Its base and its other functions aren't written here.
class Unk_23eb158 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dfde0::Unk_GetType());
        return &type;
    }

    ~Unk_23eb158() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100d50430
// 0x7100d50460
// 0x7100d50470
const Unk_239a418_Type* Unk_23eab80::vf_type() {
    return Unk_GetType();
}

// 0x7100d51a30
// 0x7100d51a60
// 0x7100d51a70
const Unk_239a418_Type* Unk_23eb158::vf_type() {
    return Unk_GetType();
}
