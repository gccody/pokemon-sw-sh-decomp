// Scope: common
// The blocks of a range of memory (src/unsorted/Unk_5f5d20.h).
#include "unsorted/Unk_5f5d20.h"

// What takes the entries' fields 0x40 (src/unsorted/virtual/Unk_65dbb0.cpp).
class Unk_239f8e8 {
public:
    virtual u32 vf0();
    virtual void vf1(s32 value);
    virtual void* vf2(s32 value);
};

// 0x710065d800
Unk_239f8e8* Unk_65d800();

// Orders the free blocks against a size.
struct Unk_5f5d20_IsSmaller {
    bool operator()(const Unk_5f5d20& entry, u64 size) const { return entry.field_38 < size; }
    bool operator()(u64 size, const Unk_5f5d20& entry) const { return size < entry.field_38; }
};

// 0x71005f46d0
Unk_5f46d0::Unk_5f46d0(Unk_239a418_Allocator* allocator, bool check)
    : field_18(std::move(Unk_5f5d20_Deque(Unk_2771620_Allocator<Unk_5f5d20>(allocator)))),
      field_d0(check),
      field_d8(0) {}

// 0x71005f4790
Unk_5f46d0::~Unk_5f46d0() {
    field_78.clear();
    field_90.clear();
    field_a8.clear();
}

// 0x71005f48c0
void Unk_5f46d0::Unk_5f48c0(u64 size, void* start) {
    field_d8 = size;
    Unk_5f5d20* entry = Take(start, size);
    field_78.push_back(*entry);
    field_a8.push_back(*entry);
}

inline void Unk_5f46d0::Unk_Give(Unk_5f5d20* entry) {
    field_78.erase(List::s_iterator_to(*entry));
    Unk_65d800()->vf1(entry->field_40);
    entry->field_40 = -1;
    field_90.push_back(*entry);
}

// Whether the blocks follow each other up to the range's end, and the tree is in order.
inline bool Unk_5f46d0::Unk_Check() const {
    u64 end = 0;
    for (const Unk_5f5d20& entry : field_78) {
        if (reinterpret_cast<u64>(entry.field_30) != end)
            return false;
        end += entry.field_38;
    }
    if (end != field_d8)
        return false;
    u64 size = 0;
    for (const Unk_5f5d20& entry : field_a8) {
        if (entry.field_38 < size)
            return false;
        size = entry.field_38;
    }
    return true;
}

inline void Unk_5f46d0::Unk_Print() {
    for (Unk_5f5d20& entry : field_78) {
        if (entry.field_40 >= 0)
            Unk_65d800()->vf2(entry.field_40);
    }
    // What this did with each isn't in the executable.
    for (auto it = field_a8.begin(); it != field_a8.end(); ++it) {
    }
}

// Whether what a block of `whole` bytes has left after `size` of them isn't worth an entry.
static inline bool Unk_TakesAll(u64 whole, u64 size) {
    const u64 rest = whole - size;
    if (whole <= 0x100 && rest < size)
        return true;
    if (rest <= 0x80 && rest * 2 < size)
        return true;
    return false;
}

// The smallest free block that has `size` bytes from an aligned address on, as near to its end as
// can be: the address, and how many bytes from there to the block's end.
static inline Unk_5f46d0::Tree::iterator Unk_Find(Unk_5f46d0::Tree& tree,
                                                  u64& size,
                                                  u64 alignment,
                                                  u64& address) {
    address = 0;
    auto it = tree.lower_bound(size, Unk_5f5d20_IsSmaller());
    for (; it != tree.end(); ++it) {
        const u64 start = reinterpret_cast<u64>(it->field_30);
        const u64 last = (start + it->field_38 - size) & ~(alignment - 1);
        if (static_cast<s64>(start) <= static_cast<s64>(last)) {
            address = last;
            break;
        }
    }
    if (it == tree.end())
        return it;
    const u64 start = reinterpret_cast<u64>(it->field_30);
    size = start + it->field_38 - address;
    if ((start & (alignment - 1)) == 0 && Unk_TakesAll(it->field_38, size)) {
        size = it->field_38;
        address = start;
    }
    return it;
}

// 0x71005f4a00
Unk_5f5d20* Unk_5f46d0::Unk_5f4a00(u64 size, u64 alignment) {
    field_0.Lock();
    Unk_5f5d20* result = nullptr;
    u64 address;
    auto it = Unk_Find(field_a8, size, alignment, address);
    if (it != field_a8.end()) {
        Unk_5f5d20* entry = &*it;
        if (entry->field_38 == size) {
            field_a8.erase(it);
            result = entry;
        } else {
            auto next = std::next(List::s_iterator_to(*entry));
            result = Take(reinterpret_cast<void*>(address), size);
            field_78.insert(next, *result);
            field_a8.erase(it);
            entry->field_38 -= size;
            field_a8.insert(*entry);
        }
        if (field_d0 && !Unk_Check())
            Unk_Print();
    }
    field_0.Unlock();
    return result;
}

// 0x71005f4fb0
void Unk_5f46d0::Unk_5f4fb0(Unk_5f5d20* entry) {
    field_0.Lock();
    Unk_5f5d20* merged = Take(entry->field_30, entry->field_38);
    auto it = List::s_iterator_to(*entry);
    if (it != field_78.begin()) {
        Unk_5f5d20* previous = &*std::prev(it);
        if (previous->set_base_hook<>::is_linked()) {
            merged->field_38 += previous->field_38;
            merged->field_30 = previous->field_30;
            field_a8.erase(field_a8.iterator_to(*previous));
            Unk_Give(previous);
        }
    }
    auto next = std::next(it);
    if (next != field_78.end()) {
        Unk_5f5d20* other = &*next;
        if (other->set_base_hook<>::is_linked()) {
            merged->field_38 += other->field_38;
            field_a8.erase(field_a8.iterator_to(*other));
            Unk_Give(other);
        }
    }
    field_78.insert(it, *merged);
    field_a8.insert(*merged);
    Unk_Give(entry);
    if (field_d0 && !Unk_Check())
        Unk_Print();
    field_0.Unlock();
}
