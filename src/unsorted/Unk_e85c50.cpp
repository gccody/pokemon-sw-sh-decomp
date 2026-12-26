// Scope: common
//
// A table of a name with two type-erased callables (0x7100e83540 adds one to it): moving
// to new storage around an insertion (src/gflib3/Unk_5ca410.h). Placeholder
// names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_5ca410.h"
#include "unsorted/Unk_e85c50.h"

// What the elements are moved from (as boost's move_iterator).
template <class T>
struct Unk_e85c50_From {
    explicit Unk_e85c50_From(T* p) : m_p(p) {}
    T&& operator*() const { return std::move(*m_p); }
    Unk_e85c50_From& operator++() {
        ++m_p;
        return *this;
    }

    T* m_p;
};

// The elements that move in, one after another (as Unk_5ca410_Range), in a function of its own.
struct Unk_e85c50_Range {
    void Unk_Put(Unk_2771620_Allocator<Unk_e85c50_Element>& allocator,
                 Unk_e85c50_Element* to,
                 u64 n);

    Unk_e85c50_From<Unk_e85c50_Element> first;
};

// 0x7100e85c50
void Unk_e85c50_Range::Unk_Put(Unk_2771620_Allocator<Unk_e85c50_Element>& allocator,
                               Unk_e85c50_Element* to,
                               u64 n) {
    Unk_e85c50_From<Unk_e85c50_Element> from = first;
    while (n--) {
        allocator.construct(to, *from);
        ++from;
        ++to;
    }
    first = from;
}

// 0x7100e858d0
void Unk_e858d0(void* table, void* start, u64 capacity, void* pos, u64 count, void* values) {
    static_cast<Unk_5ca410_Array<Unk_e85c50_Element>*>(table)->Unk_Insert(
        static_cast<Unk_e85c50_Element*>(start), capacity, static_cast<Unk_e85c50_Element*>(pos),
        count,
        Unk_e85c50_Range{
            Unk_e85c50_From<Unk_e85c50_Element>(static_cast<Unk_e85c50_Element*>(values))});
}

// NON_MATCHING: which of x24 and x26 holds the old elements and which the capacity.
// 0x7100e871e0
void Unk_e871e0(void* table, void* start, u64 capacity, void* pos, u64 count, void* value) {
    static_cast<Unk_5ca410_Array<Unk_e85c50_Element>*>(table)->Unk_Insert(
        static_cast<Unk_e85c50_Element*>(start), capacity, static_cast<Unk_e85c50_Element*>(pos),
        count,
        Unk_5ca410_Value<Unk_e85c50_Element, const Unk_e85c50_Element&>{
            *static_cast<const Unk_e85c50_Element*>(value)});
}
