// Scope: common
// Unk_241ff00 (vtable 0x710241ff10), a class on an app's frame (Unk_23f41d0,
// vtable 0x71023f41e0) holding up to 32 of Unk_2419350's objects (+0x550):
// its destructors and their thunks, its type getter and the slots that walk
// what it holds; and Unk_2419350's constructor, emitted here. Its destructor
// is the key function, so its vtables are this TU's.
//
// Placeholder names: rename once the classes are known.
#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// Unk_2419350 (vtable 0x7102419350, src/unsorted/Unk_2419350.h), declared
// again: what holds them tests vf6 and vf10 as flags (a `tbz` on bit 0),
// where that header gives them as u32. Its constructor is out of line here.
class Unk_2419350 : public Unk_239a4c0 {
public:
    Unk_2419350(Unk_239a418* arg1, Unk_239a418* arg2);

    virtual void vf5();
    virtual bool vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual bool vf10();
    virtual void vf11();

    Unk_239a418_Ref<Unk_239a418> field_58;
    Unk_239a418_Ref<Unk_239a418> field_60;
};
static_assert(sizeof(Unk_2419350) == 0x68, "Unk_2419350");
PKMN_OFFSET_ASSERT(Unk_2419350, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2419350, field_60, 0x60);

// 0x71011c0b10
Unk_2419350::Unk_2419350(Unk_239a418* arg1, Unk_239a418* arg2) : field_58(arg1), field_60(arg2) {}

// A reference to one of gflib3's other objects (src/gflib3/Unk_239a4c0.h):
// it adds one through the +0x48 interface (vf3) and drops it (vf4).
template <class T>
class Unk_239a4c0_Ref {
public:
    Unk_239a4c0_Ref(const Unk_239a4c0_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    Unk_239a4c0_Ref(Unk_239a4c0_Ref&& other) : m_ptr(other.Release()) {}
    ~Unk_239a4c0_Ref() {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
    }

    Unk_239a4c0_Ref& operator=(Unk_239a4c0_Ref&& other) {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
        m_ptr = other.Release();
        return *this;
    }

    // Lets go of the object: cleared first, then released.
    void Reset() {
        T* p = m_ptr;
        m_ptr = nullptr;
        if (p)
            static_cast<Unk_239a4f8*>(p)->vf4();
    }
    T* Release() {
        T* p = m_ptr;
        m_ptr = nullptr;
        return p;
    }

    T* m_ptr;
};

// One of what Unk_241ff00 holds, and a flag (set once its vf6 said so).
struct Unk_241ff00_Entry {
    Unk_239a4c0_Ref<Unk_2419350> field_0;
    bool field_8;
};
static_assert(sizeof(Unk_241ff00_Entry) == 0x10, "Unk_241ff00_Entry");

// The 32 entries and how many are used. Its destructor (0x7101121790) is
// another TU's.
struct Unk_1121790 {
    ~Unk_1121790();

    Unk_241ff00_Entry field_0[32];
    u64 field_200;
};
static_assert(sizeof(Unk_1121790) == 0x208, "Unk_1121790");

// The type 0x71027d9350: its getter is out of line.
struct Unk_23f5318 {
    static const Unk_239a418_Type* Unk_GetType();
};

// An app's frame (type 0x71027d9380, as in contents/common/framework.h),
// 0x550 bytes, with the slots its vtable has after the object's. Its
// destructor (0x7100e7ca50) is another TU's.
class Unk_23f41d0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }

    ~Unk_23f41d0() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u32 vf17();
    virtual void vf18();
    virtual void vf19();
    virtual bool vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual Unk_239a418_Ref<Unk_239a418> vf24();
    virtual bool vf25();

    u8 _60[0x548 - 0x60];
    void* field_548;
};
static_assert(sizeof(Unk_23f41d0) == 0x550, "Unk_23f41d0");

// claims Unk_241ff00
class Unk_241ff00 : public Unk_23f41d0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }

    ~Unk_241ff00() override;
    const Unk_239a418_Type* vf_type() override;
    void vf19() override;
    bool vf20() override;
    void vf22() override;
    void vf23() override;
    bool vf25() override;
    virtual void vf26();
    virtual void vf27();

    void Unk_11c0a70(const Unk_239a4c0_Ref<Unk_2419350>& object);

    Unk_1121790 field_550;
};
static_assert(sizeof(Unk_241ff00) == 0x758, "Unk_241ff00");
PKMN_OFFSET_ASSERT(Unk_241ff00, field_550, 0x550);

// 0x71011c0550
void Unk_241ff00::vf19() {
    for (Unk_241ff00_Entry& entry : field_550.field_0) {
        if (entry.field_0.m_ptr)
            entry.field_0.m_ptr->vf5();
    }
}

// 0x71011c08a0: whether every object's vf6 said so (once).
bool Unk_241ff00::vf20() {
    bool done = true;
    for (Unk_241ff00_Entry& entry : field_550.field_0) {
        if (entry.field_0.m_ptr && !entry.field_8) {
            if (entry.field_0.m_ptr->vf6())
                entry.field_8 = true;
            else
                done = false;
        }
    }
    return done;
}

// 0x71011c0800
void Unk_241ff00::vf22() {
    for (Unk_241ff00_Entry& entry : field_550.field_0) {
        if (entry.field_0.m_ptr && entry.field_8)
            entry.field_0.m_ptr->vf8();
    }
}

// 0x71011c0850
void Unk_241ff00::vf23() {
    for (Unk_241ff00_Entry& entry : field_550.field_0) {
        if (entry.field_0.m_ptr && entry.field_8)
            entry.field_0.m_ptr->vf9();
    }
}

// 0x71011c0990: whether every flagged object's vf10 said so; those that did
// are let go.
// NON_MATCHING: the original's loop counts from the flags (+0x558, the
// objects at -8 from them); clang counts from the entries here. The same
// instructions otherwise (tried: an index, a moved-out reference).
bool Unk_241ff00::vf25() {
    bool done = true;
    for (Unk_241ff00_Entry& entry : field_550.field_0) {
        if (entry.field_0.m_ptr && entry.field_8) {
            if (entry.field_0.m_ptr->vf10()) {
                entry.field_8 = false;
                entry.field_0.Reset();
            } else {
                done = false;
            }
        }
    }
    return done;
}

// 0x71011c0940
void Unk_241ff00::vf26() {
    for (Unk_241ff00_Entry& entry : field_550.field_0) {
        if (entry.field_0.m_ptr && entry.field_8)
            entry.field_0.m_ptr->vf7();
    }
}

// 0x71011c0a20
void Unk_241ff00::vf27() {
    for (Unk_241ff00_Entry& entry : field_550.field_0) {
        if (entry.field_0.m_ptr && entry.field_8)
            entry.field_0.m_ptr->vf11();
    }
}

// 0x71011c0a70: adds an object; there must be room.
void Unk_241ff00::Unk_11c0a70(const Unk_239a4c0_Ref<Unk_2419350>& object) {
    if (field_550.field_200 >= 32)
        nn::diag::detail::AbortImpl("", "", "", 0);
    field_550.field_0[field_550.field_200++] = Unk_241ff00_Entry{object, false};
}

// 0x71011c0bf0, 0x71011c0c40 (D0), thunks 0x71011c0d40/0x71011c0d90 (+0x48)
// and 0x71011c0f40/0x71011c0f90 (+0x50)
Unk_241ff00::~Unk_241ff00() {}

// 0x71011c0c90, thunks 0x71011c0de0 (+0x48) and 0x71011c0e90 (+0x50)
const Unk_239a418_Type* Unk_241ff00::vf_type() {
    return Unk_GetType();
}
