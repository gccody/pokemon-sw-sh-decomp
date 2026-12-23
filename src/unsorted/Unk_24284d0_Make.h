#pragma once
// What the TUs with classes on Unk_24284d0 (src/unsorted/Unk_24284d0.h) share:
// how they make one, and what some of their callables do. In an anonymous
// namespace: the functions that make a class are local to their TU (called
// where there are several callers, inlined where there's one).
#include "gflib3/Unk_239a418_Make.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_24284d0.h"

// 0x710126ac90: field_68 of Unk_24284d0, out of line (written as a leaf).
struct Unk_126ac90;
u64 Unk_126ac90_getField68(const Unk_126ac90*);

namespace {

// A reference to a new T.
template <class T>
void Unk_Make(Unk_239a418_Ref<Unk_24284d0>* out, Unk_239a418_Allocator* allocator) {
    ::new (out) Unk_239a418_Ref<Unk_24284d0>(Unk_Create<T>(allocator));
}

// What two callables of the classes run (0x7101280790, 0x7101282400): gives
// the owner's object an empty callable under `hash`, with the object locked,
// and makes the next object (a T) the one `self` hands out.
template <class T, class Self>
void Unk_Next(Self* self, u64 hash) {
    self->Unk_126aca0()->field_60->Unk_Register(hash, false);
    Unk_Assign(self->field_70, Unk_239a418_Ref<Unk_239a418>(Unk_Create<T>(self->field_8)));
}

// Gives `object` what it hands out next. The new reference is taken by
// value and moved on: a callable that does this (0x710128dfa0) has the
// constructor's object in a slot of its own and the moved one in a slot that
// is used again, which is what an argument slot and an inlined function's
// give.
template <class Made>
void Unk_SetNext(Unk_24284d0* object, Made next) {
    object->Unk_126ad50(std::move(next));
}

// The same with a reference that stays where it is.
inline void Unk_CopyNext(Unk_24284d0* object, const Unk_239a418_Ref<Unk_239a418>& next) {
    object->Unk_126ad50(next);
}

}  // namespace

// 0x710125a0f0: field_90 of what Unk_24284d0::Unk_126aca0 finds, out of line
// (written as a leaf).
struct Unk_125a0f0;
class Unk_2427f68 {
public:
    void Unk_12639a0(bool flag);  // 0x71012639a0
};
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);

// Two tests without arguments, and two functions of the camp's own object
// (what vf7 gets).
bool Unk_1266170();
bool Unk_1269880();
bool Unk_1269810();
bool Unk_126a350(void* arg);
void Unk_126d290(void* object);
void Unk_126a3e0(void* arg);

// 0x7101278500: takes the flag kept under `hash` into what `flag` points at,
// with the owner locked; whether there was one.
bool Unk_1278500(void* owner, u64 hash, u64 flag);

namespace {

inline void Unk_Notify(Unk_24284d0* self) {
    Unk_125a0f0_getField90(reinterpret_cast<const Unk_125a0f0*>(self->Unk_126aca0()))
        ->Unk_12639a0(false);
}

// A reference to an object that is there: nothing is tested.
inline Unk_239a418_Ref<Unk_239a418> Unk_Self(Unk_24284d0& object) {
    Unk_239a418_Ref<Unk_239a418> self;
    self.m_ptr = &object;
    static_cast<Unk_239a458&>(object).vf4();
    return self;
}

inline u64 Unk_GetArg(Unk_24284d0* self) {
    return Unk_126ac90_getField68(reinterpret_cast<const Unk_126ac90*>(self));
}

// Unk_1269810 doesn't read its argument (its name has none).
inline bool Unk_TestArg(Unk_24284d0* self) {
    Unk_GetArg(self);
    return Unk_1269810();
}

inline bool Unk_TakeFlag(Unk_24284d0* self, u64 hash, bool& flag) {
    return Unk_1278500(self->Unk_126aca0()->field_60, hash, reinterpret_cast<u64>(&flag));
}

}  // namespace

// What Unk_24284d0's callables are set up from (0x710126adb0 takes it): the
// shape of the object's fields from +0x80. The hashes and the five callables
// are a member of their own: the vf7s address the storage of each of the five
// from the stack pointer itself (`mov x10, sp`) and the last callable's from
// the struct's pointer, which is what a GEP into a member gives.
struct Unk_126adb0_Callables {
    struct Hash {
        u64 value = 0xcbf29ce484222645;  // the 64-bit FNV-1a hash of ""
    };
    Hash field_0[4];
    Unk_23d4470_Callable field_20[5];
};
static_assert(sizeof(Unk_126adb0_Callables) == 0x2a0, "Unk_126adb0_Callables");

struct Unk_126adb0_Arg {
    Unk_126adb0_Callables field_0;
    u64 field_2a0 = 0xcbf29ce484222645;
    u64 field_2a8;  // left as it is
    Unk_23d4470_Callable field_2b0;
    f32 field_330 = 0.0f;
};
static_assert(sizeof(Unk_126adb0_Arg) == 0x340, "Unk_126adb0_Arg");

// 0x710126adb0
bool Unk_126adb0(Unk_24284d0* self, const Unk_126adb0_Arg& arg);

bool Unk_1269900();  // 0x7101269900

// The functions of the callables the vf7s store (call, destroy, copy, move):
// a lambda's, local to the TU in the original (their addresses are taken with
// adrp+add); here they are the leaves of src/unsorted/leaf and the lifted
// functions, each with a pointer to a struct of its own.
#define UNK_HIDDEN __attribute__((visibility("hidden")))
#define UNK_CALL(Name) \
    struct Name;       \
    void Name##_call(const Name* self) UNK_HIDDEN
#define UNK_DESTROY(Name) void Name##_update() UNK_HIDDEN
#define UNK_COPY(Name)  \
    struct Name;        \
    struct Name##_arg1; \
    void Name##_set(const Name* self, Name##_arg1* value) UNK_HIDDEN

// `callable`, which is empty, becomes a lambda that captures `self`.
template <class Call, class Destroy, class Copy, class Move>
inline void Unk_FillCallable(Unk_23d4470_Callable& callable,
                             Unk_24284d0* self,
                             Call call,
                             Destroy destroy,
                             Copy copy,
                             Move move) {
    *reinterpret_cast<Unk_24284d0**>(callable.field_20) = self;
    callable.field_0 = reinterpret_cast<u64>(call);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(destroy);
    callable.field_10 = reinterpret_cast<u64>(copy);
    callable.field_18 = reinterpret_cast<u64>(move);
}

// The same for one that may hold something, which goes first. The lambda is
// made at the storage that was given to the old one's destroy: the same
// expression, which GVN merges over the test.
template <class Call, class Destroy, class Copy, class Move>
inline void Unk_SetCallable(Unk_23d4470_Callable& callable,
                            Unk_24284d0* self,
                            Call call,
                            Destroy destroy,
                            Copy copy,
                            Move move) {
    if (void (*manager)(void*) = callable.field_8) {
        callable.Clear();
        manager(callable.field_20);
    }
    Unk_FillCallable(callable, self, call, destroy, copy, move);
}

// The next of the first four callables, under `hash`: some are only there
// when Unk_1269900 says so, and those after them move up.
template <class Call, class Destroy, class Copy, class Move>
inline void Unk_AddCallable(Unk_126adb0_Callables& callables,
                            u32& count,
                            u64 hash,
                            Unk_24284d0* self,
                            Call call,
                            Destroy destroy,
                            Copy copy,
                            Move move) {
    callables.field_0[count].value = hash;
    Unk_SetCallable(callables.field_20[count], self, call, destroy, copy, move);
    ++count;
}
