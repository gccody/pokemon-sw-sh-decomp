// Scope: common
// Unk_2409458 (vtable 0x7102409468), an object of the box trade's area with
// five listeners, three objects it owns and four it refers to: its constructor
// and its destructor. Its vf_type is src/unsorted/types/Unk_102e6b0.cpp's.
// Placeholder names: rename once the class is known.
#include <types.h>
#include <memory>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

void Unk_102a330(Unk_239a418_Ref<Unk_239a418_Handle>* handle, Unk_239a498* owner);

// gflib3's object with its constructor inline.
inline Unk_239a418::Unk_239a418() {
    Unk_102a330(&m_handle, this);
}

// The lists that the listeners are in: each has a listener taken out by slot 7.
class Unk_2774000 : public Unk_239a458, public Unk_239a498 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    const Unk_239a418_Type* vf_type() override;
    virtual void vf6(void* listener);
    virtual void vf7(void* listener);
};
class Unk_27e51c8 : public Unk_239a458, public Unk_239a498 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    const Unk_239a418_Type* vf_type() override;
    virtual void vf6(void* listener);
    virtual void vf7(void* listener);
};
class Unk_27e3360 : public Unk_239a458, public Unk_239a498 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    const Unk_239a418_Type* vf_type() override;
    virtual void vf6(void* listener);
    virtual void vf7(void* listener);
};
extern template Unk_239a418_Ref<Unk_2774000> Unk_Lock<Unk_2774000>(Unk_239a418_Handle*);
extern template Unk_239a418_Ref<Unk_27e51c8> Unk_Lock<Unk_27e51c8>(Unk_239a418_Handle*);
extern template Unk_239a418_Ref<Unk_27e3360> Unk_Lock<Unk_27e3360>(Unk_239a418_Handle*);

// Takes a listener out of its list, if that still exists.
template <class List>
inline void Unk_102c5b0_Leave(Unk_239a418_Ref<Unk_239a418_Handle>& handle, void* listener) {
    Unk_239a418_Ref<List> list =
        handle.m_ptr != nullptr ? Unk_Lock<List>(handle.m_ptr) : Unk_239a418_Ref<List>();
    if (list.m_ptr != nullptr)
        list.m_ptr->vf7(listener);
    handle.Reset();
}

// A listener: a function and a weak reference to the list it's in. One class
// for each list.
class Unk_239a820 {
public:
    virtual void vf0(Unk_239a418_Ref<Unk_239a418_Handle> handle);
    virtual void vf1();
    ~Unk_239a820() { Unk_102c5b0_Leave<Unk_2774000>(field_90, this); }

    Unk_23d4470_Callable field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
PKMN_SIZE_ASSERT(Unk_239a820, 0xa0);
class Unk_24186a8 {
public:
    virtual void vf0(Unk_239a418_Ref<Unk_239a418_Handle> handle);
    virtual void vf1();
    ~Unk_24186a8() { Unk_102c5b0_Leave<Unk_27e51c8>(field_90, this); }

    Unk_23d4470_Callable field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
PKMN_SIZE_ASSERT(Unk_24186a8, 0xa0);
class Unk_2409508 {
public:
    virtual void vf0(Unk_239a418_Ref<Unk_239a418_Handle> handle);
    virtual void vf1();
    ~Unk_2409508() { Unk_102c5b0_Leave<Unk_27e3360>(field_90, this); }

    Unk_23d4470_Callable field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
PKMN_SIZE_ASSERT(Unk_2409508, 0xa0);

// The objects that it owns: how the first and the third go is out of line
// (their deleter's functions), as is the second's destructor.
void Unk_102e890(void* deleter, void* object);
void Unk_11045f0(void* deleter, void* object);
void Unk_11046d0(void* object);
struct Unk_24096c8;
struct Unk_102e890_Deleter : Unk_23f4660_Deleter {
    void operator()(Unk_24096c8* p) { Unk_102e890(this, p); }
};
struct Unk_240a028;
struct Unk_11045f0_Deleter : Unk_23f4660_Deleter {
    void operator()(Unk_240a028* p) { Unk_11045f0(this, p); }
};
struct Unk_11046d0_Object {
    ~Unk_11046d0_Object() { Unk_11046d0(this); }
};

// An object with the reference count's interface at +0x58.
struct Unk_102c5b0_Base {
    virtual void vf0();
    u8 _8[0x50];
};
class Unk_102c5b0_Object : public Unk_102c5b0_Base, public Unk_239a458 {};

class Unk_2409458 : public Unk_239a418 {
public:
    Unk_2409458();
    ~Unk_2409458() override;

    // Out of line: 0x710102e6b0.
    const Unk_239a418_Type* vf_type() override;

    static void operator delete(void* p) {}

    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_2409508 field_80{};
    std::unique_ptr<Unk_24096c8, Unk_102e890_Deleter> field_120;
    u64 field_140;
    std::unique_ptr<Unk_11046d0_Object, Unk_23f4660_Deleter> field_148;
    Unk_239a820 field_170{};
    Unk_239a820 field_210{};
    std::unique_ptr<Unk_240a028, Unk_11045f0_Deleter> field_2b0;
    Unk_24186a8 field_2d0{};
    Unk_239a820 field_370{};
    Unk_239a418_Ref<Unk_102c5b0_Object> field_410;
    u8 field_418;
    u32 field_41c;
    u32 field_420;
    u32 field_424;
    u8 field_428;
    u32 field_42c;
    u8 field_430;
};
PKMN_OFFSET_ASSERT(Unk_2409458, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2409458, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2409458, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2409458, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2409458, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2409458, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_2409458, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_2409458, field_430, 0x430);

// 0x710102c5b0
Unk_2409458::Unk_2409458()
    : field_140(0),
      field_418(0),
      field_41c(0),
      field_420(0),
      field_424(0),
      field_428(0),
      field_42c(0),
      field_430(0) {}

// 0x710102e270
// 0x710102e6a0
// 0x710102e7a0
// 0x710102e7b0
// 0x710102e7e0
// 0x710102e7f0
Unk_2409458::~Unk_2409458() {}
