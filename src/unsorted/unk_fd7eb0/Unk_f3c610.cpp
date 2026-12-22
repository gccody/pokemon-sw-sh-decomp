// Scope: common
// The assignment of the entries that the object built at 0x7100fd7eb0 holds,
// and of the value that may be missing which holds them (Unk_fd7eb0.h).
#include "unsorted/unk_fd7eb0/Unk_fd7eb0.h"

// 0x7100f3c610
template Unk_fd7eb0_Optional<Unk_fd7eb0_Entries>&
Unk_fd7eb0_Optional<Unk_fd7eb0_Entries>::operator=(const Unk_fd7eb0_Optional<Unk_fd7eb0_Entries>&);

// 0x7100f3c740
Unk_fd7eb0_Entries& Unk_fd7eb0_Entries::operator=(const Unk_fd7eb0_Entries& other) {
    field_0 = other.field_0;
    return *this;
}

// 0x7100f3c840 (the vector's assign, which the entries' assignment calls)
// NON_MATCHING: the capacity's subtraction is used again for the memory's size
// when the old elements are freed; the original subtracts a second time.
