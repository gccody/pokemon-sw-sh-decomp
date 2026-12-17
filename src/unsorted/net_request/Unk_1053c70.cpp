// Scope: common
//
// The owners of a request's steps: ten classes on Unk_23a45c8
// (src/unsorted/Unk_23a45c8.h), 0x370 bytes. Each keeps its steps in the
// base's array of references (+0xb0) and runs them one after another: a step
// tells its owner (src/gflib3/families: Unk_240b658 and the others, through a
// weak reference) that it's done, that it failed or that it was cancelled.
// Done, the owner drops it and starts the next one (vf7, which the steps call
// directly: Unk_1053f20 and the others); with none left, it's done itself
// (state 3, its done callable, then its last one). Failed (vf8): state 4, its
// failure callable with its result (what the failure left), its last one.
// Cancelled (vf9): state 6, its cancel callable, its last one. Destroyed while
// it runs, it cancels the step at the front.
//
// Their code is the same in each class, but each class has its own copy (nine
// of them have the same result, Unk_240b8a8 another): instances of one class
// template, maybe, with arguments that change nothing in the code. Nothing
// shows what those are, so each class is written on its own, its functions
// from the inline templates below. Their getters call a copy of
// Unk_23a45c8's (0x7101054250) out of line. Placeholder names: rename once
// the classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23a45c8.h"

// The steps' view of their owner (src/gflib3/families), as far as the owners'
// functions need it: 0x71006ce580 is a member of it there.
class Unk_1050c60_Owner {
public:
    void Unk_6ce580();
};
struct Unk_6ce3c0;
void Unk_6ce3c0_setField110(Unk_6ce3c0* self, u32 value);

// The copy of Unk_23a45c8's type getter the owners' getters call (0x7101054250,
// its parents inlined): Unk_23a45c8's TU has another (0x71006ce780).
const Unk_239a418_Type* Unk_1054250();

// A callable, 0x80 bytes (the shape of Unk_2398af8_Callable,
// src/gflib3/Unk_5b2810.h): an invoker that takes the storage and references
// to the arguments, a manager that disposes of the storage, then the storage.
template <class Signature>
class Unk_1053c70_Callable;

template <class... Args>
class Unk_1053c70_Callable<void(Args...)> {
public:
    struct Header {
        void (*field_0)(void* storage, Args&&... args);
        void (*field_8)(void* storage);
        void (*field_10)(void* src, void* dst);
        u64 field_18;
    };

    Unk_1053c70_Callable() : header() {}
    ~Unk_1053c70_Callable() { Clear(); }

    void Clear() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }
    explicit operator bool() const { return header.field_0 != nullptr; }
    void operator()(Args... args) { header.field_0(storage, std::forward<Args>(args)...); }

    Header header;
    alignas(16) u8 storage[0x60];
};

// A value that may be absent: the flag first. Its destructor clears the flag.
template <class T>
struct Unk_1053c70_Optional {
    Unk_1053c70_Optional() : m_has(false) {}
    ~Unk_1053c70_Optional() { Reset(); }

    void Reset() {
        if (m_has)
            m_has = false;
    }

    bool m_has;
    T m_value;
};

struct Unk_1053c70_Words3 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};

struct Unk_1053c70_Words4 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};

// What a failure leaves, of nine of the owners (Unk_1054690_Owner's kind, in
// src/gflib3/families): its code is the last optional.
struct Unk_1053c70_Result {
    u8 field_0 = 0;
    Unk_1053c70_Optional<Unk_1053c70_Words3> field_8;
    Unk_1053c70_Optional<Unk_1053c70_Words4> field_28;
    Unk_1053c70_Optional<u32> field_3c;
};
PKMN_OFFSET_ASSERT(Unk_1053c70_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1053c70_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1053c70_Result, field_3c, 0x3c);
PKMN_SIZE_ASSERT(Unk_1053c70_Result, 0x48);

// Unk_240b8a8's (Unk_1056d00_Owner's kind).
struct Unk_1056d00_Result {
    Unk_1053c70_Optional<Unk_1053c70_Words3> field_0;
    Unk_1053c70_Optional<Unk_1053c70_Words4> field_20;
    Unk_1053c70_Optional<u32> field_34;
};
PKMN_OFFSET_ASSERT(Unk_1056d00_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1056d00_Result, field_34, 0x34);
PKMN_SIZE_ASSERT(Unk_1056d00_Result, 0x40);

// A step, as its owner sees it (src/gflib3/families): slot 7 starts it (zero:
// it couldn't), slot 8 cancels it.
class Unk_1053c70_Step : public Unk_239a418 {
public:
    virtual void vf6();
    virtual u64 vf7();
    virtual void vf8();
};

// The owners' functions, the same in each class.
template <class T>
inline void Unk_1053c70_SetState(T* owner, u32 state) {
    reinterpret_cast<Unk_1050c60_Owner*>(owner)->Unk_6ce580();
    Unk_6ce3c0_setField110(reinterpret_cast<Unk_6ce3c0*>(owner), state);
}

template <class T>
inline void Unk_1053c70_Last(T* owner) {
    if (owner->field_1a0)
        owner->field_1a0();
}

// Destroyed while it runs: the step at the front is cancelled.
template <class T>
inline void Unk_1053c70_Destroy(T* owner) {
    if (owner->field_368 && owner->field_b0.field_48 != 0) {
        if (Unk_1053c70_Step* step =
                static_cast<Unk_1053c70_Step*>(owner->field_b0.field_40[0].Get()))
            step->vf8();
    }
}

// The step at the front is done: it goes, and the next one starts. Each
// instance has one caller (TU-local, so that clang inlines it there).
//
// NON_MATCHING (its ten callers): only the path for the last step. There the
// original keeps the size it tested (`cmp x8, #1`) in its registers: the end
// is `add x21, x20, x8, lsl #3` and the new size `sub x8, x8, #1`. Here GVN
// propagates `size == 1` along that edge, so the end is `add x21, x20, #8`
// and the size a `mov w9, #1` (four bytes more). The loop, the reloads after
// it and the rest are the same. Not given by: an erase that takes the position
// (the end then matches, not the size), a loop on pointers or indices with
// `<`, a counted loop, an end one before the last.
template <class T>
static void Unk_1053c70_Next(T* owner) {
    Unk_23a45c8_Array& steps = owner->field_b0;
    if (steps.field_48 == 0)
        return;
    Unk_239a418_Ref<Unk_239a418>* first = steps.field_40;
    std::move(first + 1, first + steps.field_48, first);
    (steps.field_40 + steps.field_48 - 1)->~Unk_239a418_Ref();
    --steps.field_48;
    if (first == steps.field_40 + steps.field_48) {
        Unk_1053c70_SetState(owner, 3);
        if (owner->field_120)
            owner->field_120();
        Unk_1053c70_Last(owner);
        return;
    }
    Unk_1053c70_Step* step = static_cast<Unk_1053c70_Step*>(first->Get());
    if (step != nullptr && !step->vf7()) {
        Unk_1053c70_SetState(owner, 4);
        if (owner->field_220)
            owner->field_220(owner->field_320);
        Unk_1053c70_Last(owner);
    }
}

template <class T>
inline void Unk_1053c70_Fail(T* owner) {
    Unk_1053c70_SetState(owner, 4);
    if (owner->field_220)
        owner->field_220(owner->field_320);
    Unk_1053c70_Last(owner);
}

template <class T>
inline void Unk_1053c70_Cancel(T* owner) {
    Unk_1053c70_SetState(owner, 6);
    if (owner->field_2a0)
        owner->field_2a0();
    Unk_1053c70_Last(owner);
}

// claims Unk_240b590
class Unk_240b590 : public Unk_23a45c8 {
public:
    Unk_240b590(Unk_239a418_Allocator* allocator, const char* name)
        : Unk_23a45c8(allocator, name) {}
    ~Unk_240b590() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_1054250());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // Unk_1053f20 below (the steps call it directly).
    void vf7() override;
    void vf8() override;
    void vf9() override;

    Unk_1053c70_Callable<void()> field_120;                     // done
    Unk_1053c70_Callable<void()> field_1a0;                     // last
    Unk_1053c70_Callable<void(Unk_1053c70_Result&)> field_220;  // failed
    Unk_1053c70_Callable<void()> field_2a0;                     // cancelled
    Unk_1053c70_Result field_320;
    bool field_368 = false;  // it runs
};
PKMN_SIZE_ASSERT(Unk_240b590, 0x370);

// 0x7101053c70
template Unk_240b590* Unk_New::Create<Unk_240b590>(Unk_239a418_Allocator* allocator,
                                                   Unk_239a418_Allocator*& a,
                                                   const char*& name);

// 0x7101053da0, D0 0x7101053ea0, thunks 0x7101054130, 0x7101054140 (+0x48), 0x7101054230,
// 0x7101054240 (+0x50); vf_type 0x7101053eb0, thunks 0x7101054150 (+0x48), 0x71010541c0 (+0x50)
Unk_240b590::~Unk_240b590() {
    Unk_1053c70_Destroy(this);
}

// 0x7101053f20 (slot 7)
// NON_MATCHING: see Unk_1053c70_Next.
void Unk_1053f20(Unk_1050c60_Owner* owner) {
    Unk_1053c70_Next(reinterpret_cast<Unk_240b590*>(owner));
}

// 0x7101054070
void Unk_240b590::vf8() {
    Unk_1053c70_Fail(this);
}

// 0x71010540d0
void Unk_240b590::vf9() {
    Unk_1053c70_Cancel(this);
}

// claims Unk_240b8a8
class Unk_240b8a8 : public Unk_23a45c8 {
public:
    Unk_240b8a8(Unk_239a418_Allocator* allocator, const char* name)
        : Unk_23a45c8(allocator, name) {}
    ~Unk_240b8a8() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_1054250());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // Unk_1056680 below (the steps call it directly).
    void vf7() override;
    void vf8() override;
    void vf9() override;

    Unk_1053c70_Callable<void()> field_120;                     // done
    Unk_1053c70_Callable<void()> field_1a0;                     // last
    Unk_1053c70_Callable<void(Unk_1056d00_Result&)> field_220;  // failed
    Unk_1053c70_Callable<void()> field_2a0;                     // cancelled
    Unk_1056d00_Result field_320;
    bool field_368 = false;  // it runs
};
PKMN_SIZE_ASSERT(Unk_240b8a8, 0x370);

// 0x71010563d0
template Unk_240b8a8* Unk_New::Create<Unk_240b8a8>(Unk_239a418_Allocator* allocator,
                                                   Unk_239a418_Allocator*& a,
                                                   const char*& name);

// 0x7101056500, D0 0x7101056600, thunks 0x7101056890, 0x71010568a0 (+0x48), 0x7101056990,
// 0x71010569a0 (+0x50); vf_type 0x7101056610, thunks 0x71010568b0 (+0x48), 0x7101056920 (+0x50)
Unk_240b8a8::~Unk_240b8a8() {
    Unk_1053c70_Destroy(this);
}

// 0x7101056680 (slot 7)
// NON_MATCHING: see Unk_1053c70_Next.
void Unk_1056680(Unk_1050c60_Owner* owner) {
    Unk_1053c70_Next(reinterpret_cast<Unk_240b8a8*>(owner));
}

// 0x71010567d0
void Unk_240b8a8::vf8() {
    Unk_1053c70_Fail(this);
}

// 0x7101056830
void Unk_240b8a8::vf9() {
    Unk_1053c70_Cancel(this);
}

// claims Unk_240bb98
class Unk_240bb98 : public Unk_23a45c8 {
public:
    Unk_240bb98(Unk_239a418_Allocator* allocator, const char* name)
        : Unk_23a45c8(allocator, name) {}
    ~Unk_240bb98() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_1054250());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // Unk_1058900 below (the steps call it directly).
    void vf7() override;
    void vf8() override;
    void vf9() override;

    Unk_1053c70_Callable<void()> field_120;                     // done
    Unk_1053c70_Callable<void()> field_1a0;                     // last
    Unk_1053c70_Callable<void(Unk_1053c70_Result&)> field_220;  // failed
    Unk_1053c70_Callable<void()> field_2a0;                     // cancelled
    Unk_1053c70_Result field_320;
    bool field_368 = false;  // it runs
};
PKMN_SIZE_ASSERT(Unk_240bb98, 0x370);

// 0x7101058650
template Unk_240bb98* Unk_New::Create<Unk_240bb98>(Unk_239a418_Allocator* allocator,
                                                   Unk_239a418_Allocator*& a,
                                                   const char*& name);

// 0x7101058780, D0 0x7101058880, thunks 0x7101058b10, 0x7101058b20 (+0x48), 0x7101058c10,
// 0x7101058c20 (+0x50); vf_type 0x7101058890, thunks 0x7101058b30 (+0x48), 0x7101058ba0 (+0x50)
Unk_240bb98::~Unk_240bb98() {
    Unk_1053c70_Destroy(this);
}

// 0x7101058900 (slot 7)
// NON_MATCHING: see Unk_1053c70_Next.
void Unk_1058900(Unk_1050c60_Owner* owner) {
    Unk_1053c70_Next(reinterpret_cast<Unk_240bb98*>(owner));
}

// 0x7101058a50
void Unk_240bb98::vf8() {
    Unk_1053c70_Fail(this);
}

// 0x7101058ab0
void Unk_240bb98::vf9() {
    Unk_1053c70_Cancel(this);
}

// claims Unk_240d478
class Unk_240d478 : public Unk_23a45c8 {
public:
    Unk_240d478(Unk_239a418_Allocator* allocator, const char* name)
        : Unk_23a45c8(allocator, name) {}
    ~Unk_240d478() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_1054250());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // Unk_1084ff0 below (the steps call it directly).
    void vf7() override;
    void vf8() override;
    void vf9() override;

    Unk_1053c70_Callable<void()> field_120;                     // done
    Unk_1053c70_Callable<void()> field_1a0;                     // last
    Unk_1053c70_Callable<void(Unk_1053c70_Result&)> field_220;  // failed
    Unk_1053c70_Callable<void()> field_2a0;                     // cancelled
    Unk_1053c70_Result field_320;
    bool field_368 = false;  // it runs
};
PKMN_SIZE_ASSERT(Unk_240d478, 0x370);

// 0x7101084d40
template Unk_240d478* Unk_New::Create<Unk_240d478>(Unk_239a418_Allocator* allocator,
                                                   Unk_239a418_Allocator*& a,
                                                   const char*& name);

// 0x7101084e70, D0 0x7101084f70, thunks 0x7101085200, 0x7101085210 (+0x48), 0x7101085300,
// 0x7101085310 (+0x50); vf_type 0x7101084f80, thunks 0x7101085220 (+0x48), 0x7101085290 (+0x50)
Unk_240d478::~Unk_240d478() {
    Unk_1053c70_Destroy(this);
}

// 0x7101084ff0 (slot 7)
// NON_MATCHING: see Unk_1053c70_Next.
void Unk_1084ff0(Unk_1050c60_Owner* owner) {
    Unk_1053c70_Next(reinterpret_cast<Unk_240d478*>(owner));
}

// 0x7101085140
void Unk_240d478::vf8() {
    Unk_1053c70_Fail(this);
}

// 0x71010851a0
void Unk_240d478::vf9() {
    Unk_1053c70_Cancel(this);
}

// claims Unk_240db78
class Unk_240db78 : public Unk_23a45c8 {
public:
    Unk_240db78(Unk_239a418_Allocator* allocator, const char* name)
        : Unk_23a45c8(allocator, name) {}
    ~Unk_240db78() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_1054250());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // Unk_1088fc0 below (the steps call it directly).
    void vf7() override;
    void vf8() override;
    void vf9() override;

    Unk_1053c70_Callable<void()> field_120;                     // done
    Unk_1053c70_Callable<void()> field_1a0;                     // last
    Unk_1053c70_Callable<void(Unk_1053c70_Result&)> field_220;  // failed
    Unk_1053c70_Callable<void()> field_2a0;                     // cancelled
    Unk_1053c70_Result field_320;
    bool field_368 = false;  // it runs
};
PKMN_SIZE_ASSERT(Unk_240db78, 0x370);

// 0x7101088d10
template Unk_240db78* Unk_New::Create<Unk_240db78>(Unk_239a418_Allocator* allocator,
                                                   Unk_239a418_Allocator*& a,
                                                   const char*& name);

// 0x7101088e40, D0 0x7101088f40, thunks 0x71010891d0, 0x71010891e0 (+0x48), 0x71010892d0,
// 0x71010892e0 (+0x50); vf_type 0x7101088f50, thunks 0x71010891f0 (+0x48), 0x7101089260 (+0x50)
Unk_240db78::~Unk_240db78() {
    Unk_1053c70_Destroy(this);
}

// 0x7101088fc0 (slot 7)
// NON_MATCHING: see Unk_1053c70_Next.
void Unk_1088fc0(Unk_1050c60_Owner* owner) {
    Unk_1053c70_Next(reinterpret_cast<Unk_240db78*>(owner));
}

// 0x7101089110
void Unk_240db78::vf8() {
    Unk_1053c70_Fail(this);
}

// 0x7101089170
void Unk_240db78::vf9() {
    Unk_1053c70_Cancel(this);
}

// claims Unk_240e5d8
class Unk_240e5d8 : public Unk_23a45c8 {
public:
    Unk_240e5d8(Unk_239a418_Allocator* allocator, const char* name)
        : Unk_23a45c8(allocator, name) {}
    ~Unk_240e5d8() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_1054250());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // Unk_108f7f0 below (the steps call it directly).
    void vf7() override;
    void vf8() override;
    void vf9() override;

    Unk_1053c70_Callable<void()> field_120;                     // done
    Unk_1053c70_Callable<void()> field_1a0;                     // last
    Unk_1053c70_Callable<void(Unk_1053c70_Result&)> field_220;  // failed
    Unk_1053c70_Callable<void()> field_2a0;                     // cancelled
    Unk_1053c70_Result field_320;
    bool field_368 = false;  // it runs
};
PKMN_SIZE_ASSERT(Unk_240e5d8, 0x370);

// 0x710108f540
template Unk_240e5d8* Unk_New::Create<Unk_240e5d8>(Unk_239a418_Allocator* allocator,
                                                   Unk_239a418_Allocator*& a,
                                                   const char*& name);

// 0x710108f670, D0 0x710108f770, thunks 0x710108fa00, 0x710108fa10 (+0x48), 0x710108fb00,
// 0x710108fb10 (+0x50); vf_type 0x710108f780, thunks 0x710108fa20 (+0x48), 0x710108fa90 (+0x50)
Unk_240e5d8::~Unk_240e5d8() {
    Unk_1053c70_Destroy(this);
}

// 0x710108f7f0 (slot 7)
// NON_MATCHING: see Unk_1053c70_Next.
void Unk_108f7f0(Unk_1050c60_Owner* owner) {
    Unk_1053c70_Next(reinterpret_cast<Unk_240e5d8*>(owner));
}

// 0x710108f940
void Unk_240e5d8::vf8() {
    Unk_1053c70_Fail(this);
}

// 0x710108f9a0
void Unk_240e5d8::vf9() {
    Unk_1053c70_Cancel(this);
}

// claims Unk_240ead8
class Unk_240ead8 : public Unk_23a45c8 {
public:
    Unk_240ead8(Unk_239a418_Allocator* allocator, const char* name)
        : Unk_23a45c8(allocator, name) {}
    ~Unk_240ead8() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_1054250());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // Unk_10926e0 below (the steps call it directly).
    void vf7() override;
    void vf8() override;
    void vf9() override;

    Unk_1053c70_Callable<void()> field_120;                     // done
    Unk_1053c70_Callable<void()> field_1a0;                     // last
    Unk_1053c70_Callable<void(Unk_1053c70_Result&)> field_220;  // failed
    Unk_1053c70_Callable<void()> field_2a0;                     // cancelled
    Unk_1053c70_Result field_320;
    bool field_368 = false;  // it runs
};
PKMN_SIZE_ASSERT(Unk_240ead8, 0x370);

// 0x7101092430
template Unk_240ead8* Unk_New::Create<Unk_240ead8>(Unk_239a418_Allocator* allocator,
                                                   Unk_239a418_Allocator*& a,
                                                   const char*& name);

// 0x7101092560, D0 0x7101092660, thunks 0x71010928f0, 0x7101092900 (+0x48), 0x71010929f0,
// 0x7101092a00 (+0x50); vf_type 0x7101092670, thunks 0x7101092910 (+0x48), 0x7101092980 (+0x50)
Unk_240ead8::~Unk_240ead8() {
    Unk_1053c70_Destroy(this);
}

// 0x71010926e0 (slot 7)
// NON_MATCHING: see Unk_1053c70_Next.
void Unk_10926e0(Unk_1050c60_Owner* owner) {
    Unk_1053c70_Next(reinterpret_cast<Unk_240ead8*>(owner));
}

// 0x7101092830
void Unk_240ead8::vf8() {
    Unk_1053c70_Fail(this);
}

// 0x7101092890
void Unk_240ead8::vf9() {
    Unk_1053c70_Cancel(this);
}

// claims Unk_240f778
class Unk_240f778 : public Unk_23a45c8 {
public:
    Unk_240f778(Unk_239a418_Allocator* allocator, const char* name)
        : Unk_23a45c8(allocator, name) {}
    ~Unk_240f778() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_1054250());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // Unk_109a420 below (the steps call it directly).
    void vf7() override;
    void vf8() override;
    void vf9() override;

    Unk_1053c70_Callable<void()> field_120;                     // done
    Unk_1053c70_Callable<void()> field_1a0;                     // last
    Unk_1053c70_Callable<void(Unk_1053c70_Result&)> field_220;  // failed
    Unk_1053c70_Callable<void()> field_2a0;                     // cancelled
    Unk_1053c70_Result field_320;
    bool field_368 = false;  // it runs
};
PKMN_SIZE_ASSERT(Unk_240f778, 0x370);

// 0x710109a170
template Unk_240f778* Unk_New::Create<Unk_240f778>(Unk_239a418_Allocator* allocator,
                                                   Unk_239a418_Allocator*& a,
                                                   const char*& name);

// 0x710109a2a0, D0 0x710109a3a0, thunks 0x710109a630, 0x710109a640 (+0x48), 0x710109a730,
// 0x710109a740 (+0x50); vf_type 0x710109a3b0, thunks 0x710109a650 (+0x48), 0x710109a6c0 (+0x50)
Unk_240f778::~Unk_240f778() {
    Unk_1053c70_Destroy(this);
}

// 0x710109a420 (slot 7)
// NON_MATCHING: see Unk_1053c70_Next.
void Unk_109a420(Unk_1050c60_Owner* owner) {
    Unk_1053c70_Next(reinterpret_cast<Unk_240f778*>(owner));
}

// 0x710109a570
void Unk_240f778::vf8() {
    Unk_1053c70_Fail(this);
}

// 0x710109a5d0
void Unk_240f778::vf9() {
    Unk_1053c70_Cancel(this);
}

// claims Unk_2415038
class Unk_2415038 : public Unk_23a45c8 {
public:
    Unk_2415038(Unk_239a418_Allocator* allocator, const char* name)
        : Unk_23a45c8(allocator, name) {}
    ~Unk_2415038() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_1054250());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // Unk_10d7cb0 below (the steps call it directly).
    void vf7() override;
    void vf8() override;
    void vf9() override;

    Unk_1053c70_Callable<void()> field_120;                     // done
    Unk_1053c70_Callable<void()> field_1a0;                     // last
    Unk_1053c70_Callable<void(Unk_1053c70_Result&)> field_220;  // failed
    Unk_1053c70_Callable<void()> field_2a0;                     // cancelled
    Unk_1053c70_Result field_320;
    bool field_368 = false;  // it runs
};
PKMN_SIZE_ASSERT(Unk_2415038, 0x370);

// 0x71010d7a00
template Unk_2415038* Unk_New::Create<Unk_2415038>(Unk_239a418_Allocator* allocator,
                                                   Unk_239a418_Allocator*& a,
                                                   const char*& name);

// 0x71010d7b30, D0 0x71010d7c30, thunks 0x71010d7ec0, 0x71010d7ed0 (+0x48), 0x71010d7fc0,
// 0x71010d7fd0 (+0x50); vf_type 0x71010d7c40, thunks 0x71010d7ee0 (+0x48), 0x71010d7f50 (+0x50)
Unk_2415038::~Unk_2415038() {
    Unk_1053c70_Destroy(this);
}

// 0x71010d7cb0 (slot 7)
// NON_MATCHING: see Unk_1053c70_Next.
void Unk_10d7cb0(Unk_1050c60_Owner* owner) {
    Unk_1053c70_Next(reinterpret_cast<Unk_2415038*>(owner));
}

// 0x71010d7e00
void Unk_2415038::vf8() {
    Unk_1053c70_Fail(this);
}

// 0x71010d7e60
void Unk_2415038::vf9() {
    Unk_1053c70_Cancel(this);
}

// claims Unk_2417000
class Unk_2417000 : public Unk_23a45c8 {
public:
    Unk_2417000(Unk_239a418_Allocator* allocator, const char* name)
        : Unk_23a45c8(allocator, name) {}
    ~Unk_2417000() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_1054250());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // Unk_10ee8f0 below (the steps call it directly).
    void vf7() override;
    void vf8() override;
    void vf9() override;

    Unk_1053c70_Callable<void()> field_120;                     // done
    Unk_1053c70_Callable<void()> field_1a0;                     // last
    Unk_1053c70_Callable<void(Unk_1053c70_Result&)> field_220;  // failed
    Unk_1053c70_Callable<void()> field_2a0;                     // cancelled
    Unk_1053c70_Result field_320;
    bool field_368 = false;  // it runs
};
PKMN_SIZE_ASSERT(Unk_2417000, 0x370);

// 0x71010ee640
template Unk_2417000* Unk_New::Create<Unk_2417000>(Unk_239a418_Allocator* allocator,
                                                   Unk_239a418_Allocator*& a,
                                                   const char*& name);

// 0x71010ee770, D0 0x71010ee870, thunks 0x71010eeb00, 0x71010eeb10 (+0x48), 0x71010eec00,
// 0x71010eec10 (+0x50); vf_type 0x71010ee880, thunks 0x71010eeb20 (+0x48), 0x71010eeb90 (+0x50)
Unk_2417000::~Unk_2417000() {
    Unk_1053c70_Destroy(this);
}

// 0x71010ee8f0 (slot 7)
// NON_MATCHING: see Unk_1053c70_Next.
void Unk_10ee8f0(Unk_1050c60_Owner* owner) {
    Unk_1053c70_Next(reinterpret_cast<Unk_2417000*>(owner));
}

// 0x71010eea40
void Unk_2417000::vf8() {
    Unk_1053c70_Fail(this);
}

// 0x71010eeaa0
void Unk_2417000::vf9() {
    Unk_1053c70_Cancel(this);
}
