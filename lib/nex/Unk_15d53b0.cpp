// Scope: common
// NEX's SecurityContexts (vtable 0x7102450668): libc++'s assignment of a list of them, and
// the calling thread's list.
#include "Unk_15d2490.h"

// 0x71015d53b0
template void Unk_2450668_List::assign(Unk_2450668_List::const_iterator first,
                                       Unk_2450668_List::const_iterator last, void*);

// 0x71015beab0: the calling thread's ID.
u64 Unk_15beab0();

// A critical section, held for the scope.
class Unk_15d2490_Lock {
public:
    explicit Unk_15d2490_Lock(nn::nex::CriticalSection* cs) : m_cs(cs) { m_cs->vf2(); }
    ~Unk_15d2490_Lock() { m_cs->vf4(); }

private:
    nn::nex::CriticalSection* m_cs;
};

// The calling thread's list, the first one copied for a new thread.
// 0x71015d2490
void* Unk_15d2490(Unk_15d2490_Self* self) {
    Unk_15d2490_Lock lock(&self->field_30);
    auto it = self->field_78.find(Unk_15beab0());
    if (it != self->field_78.end()) return &it->second;
    self->field_78[Unk_15beab0()] = self->field_18;
    return &self->field_78[Unk_15beab0()];
}

// The same.
// 0x71015d29a0
void* Unk_15d29a0(Unk_15d2490_Self* self) {
    Unk_15d2490_Lock lock(&self->field_30);
    auto it = self->field_78.find(Unk_15beab0());
    if (it != self->field_78.end()) return &it->second;
    self->field_78[Unk_15beab0()] = self->field_18;
    return &self->field_78[Unk_15beab0()];
}

// 0x71015d1ff0
Unk_15d2490_Self::Unk_15d2490_Self(const Unk_2450668_List& value) : field_18(value), field_30(1, true) {
    field_78[Unk_15beab0()] = value;
}
