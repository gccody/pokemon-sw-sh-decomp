// Scope: common
//
// The one instance of Unk_23f5cb0 (made in src/gflib3/new/Unk_74e0.cpp): four
// listeners and a callable.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a820.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_2771620.h"

// Set once the instance is being made.
extern bool Unk_27e0a30;

// What the classes with one instance are built on: the root of the reference-counted
// objects, whose constructor is inlined, and the flag.
class Unk_eac550_Primary : public Unk_236d378 {
public:
    Unk_eac550_Primary() { Unk_27e0a30 = true; }
    virtual void vf2();
    virtual void vf3();

    static void operator delete(void*) {}
};

class Unk_eac550_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

// The lists the listeners are in: each has a listener taken out by slot 7.
class Unk_2774000 : public Unk_239a458, public Unk_239a498 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    const Unk_239a418_Type* vf_type() override;
    virtual void vf6(void* listener);
    virtual void vf7(void* listener);
};
extern template Unk_239a418_Ref<Unk_2774000> Unk_Lock<Unk_2774000>(Unk_239a418_Handle*);

// A listener (vtable 0x710239a820): a function and a weak reference to the
// list it's in.
class Unk_239a820 {
public:
    virtual void vf0(Unk_239a418_Ref<Unk_239a418_Handle> handle);
    virtual void vf1();
    ~Unk_239a820() {
        Unk_239a418_Ref<Unk_2774000> list = field_90.m_ptr != nullptr
                                                ? Unk_Lock<Unk_2774000>(field_90.m_ptr)
                                                : Unk_239a418_Ref<Unk_2774000>();
        if (list.m_ptr != nullptr)
            list.m_ptr->vf7(this);
        field_90.Reset();
    }

    Unk_239a820_Callable field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
PKMN_OFFSET_ASSERT(Unk_239a820, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a820, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_239a820, 0xa0);

// vtable 0x71023f5cb0.
class Unk_23f5cb0 : public Unk_eac550_Primary, public Unk_eac550_Interface {
public:
    Unk_23f5cb0();
    ~Unk_23f5cb0() override;
    void vf2() override;
    void vf3() override;

    Unk_239a820 field_50 = {};
    Unk_239a820 field_f0 = {};
    Unk_239a820 field_190 = {};
    Unk_239a820 field_230 = {};
    Unk_239a820_Callable field_2d0 = {};
    u32 field_350 = 0;
};
PKMN_SIZE_ASSERT(Unk_23f5cb0, 0x360);

// 0x7100eac550
Unk_23f5cb0::Unk_23f5cb0() {}

// 0x7100eaca50, 0x7100eacac0 (D0)
inline Unk_23f5cb0::~Unk_23f5cb0() {}
