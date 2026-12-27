#pragma once
// The messages of the rental teams' states, and what a state does when one is over. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_132ce90;
struct Unk_132d450;
void Unk_132ce90_update(Unk_132ce90*, u32, void*, void*, void*);
void Unk_132d450_update(Unk_132d450*, u32, void*, void*, void*);
void Unk_132d080(void*, u32, void*, void*, void*);
void Unk_132d200(void*, u32, void*, void*, void*, void*, void*, void*);
void Unk_132cbc0(void*, void*);

inline void Unk_Show_132ce90(void* messages,
                             const u64& label,
                             const Unk_add740_Callable& over,
                             const Unk_add740_Callable& shown) {
    Unk_132ce90_update(static_cast<Unk_132ce90*>(messages), 0, const_cast<u64*>(&label),
                       const_cast<Unk_add740_Callable*>(&over),
                       const_cast<Unk_add740_Callable*>(&shown));
}
inline void Unk_Show_132d450(void* messages,
                             const u64& label,
                             const Unk_add740_Callable& over,
                             const Unk_add740_Callable& shown) {
    Unk_132d450_update(static_cast<Unk_132d450*>(messages), 0, const_cast<u64*>(&label),
                       const_cast<Unk_add740_Callable*>(&over),
                       const_cast<Unk_add740_Callable*>(&shown));
}
inline void Unk_Show_132d080(void* messages,
                             const u64& label,
                             const Unk_add740_Callable& over,
                             const Unk_add740_Callable& shown) {
    Unk_132d080(messages, 0, const_cast<u64*>(&label), const_cast<Unk_add740_Callable*>(&over),
                const_cast<Unk_add740_Callable*>(&shown));
}
inline void Unk_Show_132d200(void* messages,
                             const u64& label,
                             const u64& choice0,
                             const u64& choice1,
                             const u64& choice2,
                             const Unk_add740_Callable& over,
                             const Unk_add740_Callable& shown) {
    Unk_132d200(messages, 0, const_cast<u64*>(&label), const_cast<u64*>(&choice0),
                const_cast<u64*>(&choice1), const_cast<u64*>(&choice2),
                const_cast<Unk_add740_Callable*>(&over), const_cast<Unk_add740_Callable*>(&shown));
}

// The messages, and what a state does when one is over.
struct Unk_132f140_Messages {
    // By its label's hash.
    template <class I, class D, class C, class M, class I2, class D2, class C2, class M2>
    void Unk_Show(const u64& label,
                  void* captured,
                  I over,
                  D dispose,
                  C copy,
                  M move,
                  I2 shown,
                  D2 dispose2,
                  C2 copy2,
                  M2 move2) {
        Unk_Show_132ce90(this, label,
                         Unk_add740_Callable::Unk_Of(captured, over, dispose, copy, move),
                         Unk_add740_Callable(shown, dispose2, copy2, move2));
    }
    template <class I, class D, class C, class M, class I2, class D2, class C2, class M2>
    void Unk_ShowWait(const u64& label,
                      void* captured,
                      I over,
                      D dispose,
                      C copy,
                      M move,
                      I2 shown,
                      D2 dispose2,
                      C2 copy2,
                      M2 move2) {
        Unk_Show_132d450(this, label,
                         Unk_add740_Callable::Unk_Of(captured, over, dispose, copy, move),
                         Unk_add740_Callable(shown, dispose2, copy2, move2));
    }
    // A question.
    void Unk_Ask(const u64& label,
                 const Unk_add740_Callable& over,
                 const Unk_add740_Callable& shown) {
        Unk_Show_132d080(this, label, over, shown);
    }
    // A question with three answers.
    void Unk_Ask(const u64& label,
                 const u64& choice0,
                 const u64& choice1,
                 const u64& choice2,
                 const Unk_add740_Callable& over,
                 const Unk_add740_Callable& shown) {
        Unk_Show_132d200(this, label, choice0, choice1, choice2, over, shown);
    }
    void Unk_Hint(u64 label) { Unk_132cbc0(this, &label); }

    u8 _0[0x220];
};

struct Unk_132f140_Capture {
    void* field_0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_8;
};
struct Unk_132f140_CaptureIndex {
    void* field_0;
    u32 field_8;
    Unk_239a418_Ref<Unk_239a418_Handle> field_10;
};
// The same, with the reference as one to any object. Where a request gets two callables, one has
// the reference this way: the compiler doesn't know that the two are the same object, and tests
// each for null.
struct Unk_132f140_CaptureObject {
    Unk_132f140_CaptureObject(void* self, const Unk_239a418_Ref<Unk_239a418_Handle>& handle)
        : field_0(self), field_8(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(handle)) {}

    void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};
