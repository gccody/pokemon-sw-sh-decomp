// Scope: common
// Wwise: a stream's memory handed out in blocks of a power of two: each level
// has a sorted list of the free blocks of its size. Placeholder names.
#include <assert.h>
#include <stddef.h>
#include <types.h>
#include "wwise/src/containers.h"

s32 Unk_305450(void*, u32, u32, u32, u32);
u32 Unk_3045d0(s32, u32);
void* Unk_304840(s32);
void Unk_3048a0(s32, void*);
u32 Unk_305660(int poolId);
void Unk_3ffd90(void*);
void Unk_3ffdb0(void*);

// The pool of the streaming code (0x7102385a38).
extern int Unk_2385a38;
struct Unk_Pool2385a38 {
    static void* Alloc(size_t size) { return Unk_3045e0(Unk_2385a38, size); }
    static void Free(void* ptr) { Unk_3047c0(Unk_2385a38, ptr); }
};

// What a free block starts with.
struct Unk_3fe340_Block {
    Unk_3fe340_Block* field_0;  // the next one

    Unk_3fe340_Block() : field_0(nullptr) {}
};

static inline ptrdiff_t Unk_Distance(const Unk_3fe340_Block* from, const Unk_3fe340_Block* to) {
    return reinterpret_cast<const u8*>(to) - reinterpret_cast<const u8*>(from);
}

struct Unk_3fe340_List {
    u32 field_0;                 // how many
    Unk_3fe340_Block* field_8;   // the last one
    Unk_3fe340_Block* field_10;  // the first one

    // A place in the list: a block and the one before it.
    struct Unk_Place {
        Unk_3fe340_Block* field_0;
        Unk_3fe340_Block* field_8;

        Unk_Place() {}
        Unk_Place(Unk_3fe340_Block* block, Unk_3fe340_Block* before) : field_0(block), field_8(before) {}
    };

    Unk_3fe340_List() : field_0(0), field_8(nullptr), field_10(nullptr) {}

    // The first block after `block`.
    Unk_Place Unk_After(Unk_3fe340_Block* const& block) const {
        Unk_3fe340_Block* next = field_10;
        Unk_3fe340_Block* before = nullptr;
        while (next != nullptr && block >= next) {
            before = next;
            next = next->field_0;
        }
        return Unk_Place(next, before);
    }

    // Where `block` is.
    Unk_Place Unk_Find(Unk_3fe340_Block* const& block) const {
        Unk_3fe340_Block* next = field_10;
        Unk_3fe340_Block* before = nullptr;
        while (next != nullptr && next != block) {
            before = next;
            next = next->field_0;
        }
        return Unk_Place(next, before);
    }

    // The first block that isn't before `block`.
    Unk_Place Unk_Before(Unk_3fe340_Block* block) const {
        Unk_Place place(field_10, nullptr);
        while (place.field_0 != nullptr && block > place.field_0) {
            place.field_8 = place.field_0;
            place.field_0 = place.field_0->field_0;
        }
        return place;
    }

    void Unk_Erase(const Unk_Place& place) {
        if (place.field_0 == field_10) {
            field_10 = place.field_0->field_0;
        } else {
            place.field_8->field_0 = place.field_0->field_0;
        }
        if (field_8 == place.field_0) {
            field_8 = place.field_8;
        }
        --field_0;
    }

    void Unk_Insert(Unk_Place place, Unk_3fe340_Block* block) {
        block->field_0 = place.field_0;
        if (place.field_8 != nullptr) {
            place.field_8->field_0 = block;
        } else {
            field_10 = block;
        }
        if (place.field_0 == nullptr) {
            field_8 = block;
        }
        ++field_0;
    }

    void Unk_InsertSorted(Unk_3fe340_Block* block) { Unk_Insert(Unk_Before(block), block); }

    void Unk_InsertFirst(Unk_3fe340_Block* block) {
        if (field_10 == nullptr) {
            field_10 = block;
            field_8 = block;
            block->field_0 = nullptr;
        } else {
            block->field_0 = field_10;
            field_10 = block;
        }
        ++field_0;
    }

    // `first` is the first block.
    void Unk_EraseFirst(Unk_3fe340_Block* first) {
        Unk_3fe340_Block* next = first->field_0;
        if (next != nullptr) {
            field_10 = next;
        } else {
            field_10 = nullptr;
            field_8 = nullptr;
        }
        --field_0;
    }
};
PKMN_OFFSET_ASSERT(Unk_3fe340_List, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_3fe340_List, 0x18);

struct Unk_3fe340_Self {
    Unk_3fe340_List field_0[32];
    u8* field_300;  // the memory
    u32 field_308;  // its size
    s32 field_30c;  // its pool
    u32 field_310;  // the size of the largest block
    u32 field_314;  // of the smallest one
    u32 field_318;  // the bits of that
    s32 field_31c;  // the levels

    Unk_3fe340_Self()
        : field_300(nullptr), field_308(0), field_30c(-1), field_310(0), field_314(0), field_318(0), field_31c(0) {}

    s32 Unk_Mask(u32 level) const { return -1 << (field_318 + level); }
    u32 Unk_Size(u32 level) const { return 1 << (field_318 + level); }
};
PKMN_OFFSET_ASSERT(Unk_3fe340_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_3fe340_Self, field_31c, 0x31c);

// A block of data read from a stream.
struct Unk_3fe4d0_Item {
    u64 field_0;                 // where it is in its file
    u8* field_8;                 // its data
    Unk_3fe4d0_Item* field_10;   // the next free one
    u32 field_18;                // how much of it is data
    u32 field_1c;                // its size in memory
    s32 field_20;                // its file
    u16 field_24;                // how many use it
};
PKMN_OFFSET_ASSERT(Unk_3fe4d0_Item, field_24, 0x24);
PKMN_SIZE_ASSERT(Unk_3fe4d0_Item, 0x28);

// By file, from the last place in it to the first.
static s32 Unk_Compare(const Unk_3fe4d0_Item* a, const Unk_3fe4d0_Item* b) {
    if (static_cast<u32>(a->field_20) < static_cast<u32>(b->field_20)) {
        return -1;
    }
    if (static_cast<u32>(a->field_20) > static_cast<u32>(b->field_20)) {
        return 1;
    }
    if (a->field_0 > b->field_0) {
        return -1;
    }
    if (a->field_0 < b->field_0) {
        return 1;
    }
    if (a->field_8 < b->field_8) {
        return -1;
    }
    if (a->field_8 > b->field_8) {
        return 1;
    }
    return 0;
}

struct Unk_3fe4d0_List {
    u32 field_0;                // how many
    Unk_3fe4d0_Item* field_8;   // the last one
    Unk_3fe4d0_Item* field_10;  // the first one

    Unk_3fe4d0_List() : field_0(0), field_8(nullptr), field_10(nullptr) {}

    // A place in the list: an item and the one before it.
    struct Unk_Place {
        Unk_3fe4d0_Item* field_0;
        Unk_3fe4d0_Item* field_8;

        Unk_Place() {}
        Unk_Place(Unk_3fe4d0_Item* item, Unk_3fe4d0_Item* before) : field_0(item), field_8(before) {}
    };

    Unk_Place Unk_Find(Unk_3fe4d0_Item* const& item) const {
        Unk_Place place(field_10, nullptr);
        while (place.field_0 != nullptr && place.field_0 != item) {
            place.field_8 = place.field_0;
            place.field_0 = place.field_0->field_10;
        }
        return place;
    }

    void Unk_Erase(const Unk_Place& place) {
        Unk_3fe4d0_Item* next = place.field_0->field_10;
        if (place.field_0 == field_10) {
            field_10 = next;
        } else {
            place.field_8->field_10 = next;
        }
        if (field_8 == place.field_0) {
            field_8 = place.field_8;
        }
        --field_0;
    }

    void Unk_EraseItem(Unk_3fe4d0_Item* item) {
        Unk_Place place = Unk_Find(item);
        if (place.field_0 != nullptr) {
            Unk_Erase(place);
        }
    }

    void Unk_EraseFirst() {
        if (field_10 == nullptr) {
            return;
        }
        Unk_3fe4d0_Item* next = field_10->field_10;
        if (next != nullptr) {
            field_10 = next;
        } else {
            field_10 = nullptr;
            field_8 = nullptr;
        }
        --field_0;
    }

    void Unk_EraseAll() {
        field_10 = nullptr;
        field_8 = nullptr;
        field_0 = 0;
    }
};

struct Unk_3fe4d0_Items : Unk_Array<Unk_3fe4d0_Item*, Unk_Pool2385a38> {
    Unk_3fe4d0_Items() {
        field_0 = nullptr;
        field_8 = 0;
        field_c = 0;
    }
    // The body isn't empty: the owner's destructor stores its vptr.
    ~Unk_3fe4d0_Items() { assert(field_0 == nullptr); }
};

struct Unk_2385eb8 {
    Unk_3fe4d0_List field_8;                                 // the items nobody uses
    u32 field_20;                                            // the size of those
    u32 field_24;                                            // of all
    Unk_3fe4d0_Items field_28;  // the items with a place in a file, sorted
    Unk_3fe340_Self field_38;
    bool field_358;
    void* field_360;

    Unk_2385eb8();

    // The place of `item` among the items, sorted.
    bool Unk_Find(const Unk_3fe4d0_Item* item, u32& index) const {
        s32 top = 0;
        s32 bottom = field_28.Length() - 1;
        do {
            u32 mid = (bottom - top) / 2 + top;
            s32 order = Unk_Compare(item, field_28.field_0[mid]);
            if (order < 0) {
                bottom = mid - 1;
            } else if (order > 0) {
                top = mid + 1;
            } else {
                index = mid;
                return true;
            }
        } while (top <= bottom);
        return false;
    }
    void Unk_Forget(Unk_3fe4d0_Item* item) {
        u32 index;
        if (Unk_Find(item, index)) {
            field_28.Erase(index);
        }
        item->field_20 = -1;
    }
    void Unk_Delete(Unk_3fe4d0_Item* item);
    virtual ~Unk_2385eb8();
};
PKMN_OFFSET_ASSERT(Unk_2385eb8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2385eb8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2385eb8, field_360, 0x360);

static inline u32 Unk_Bits(u32 value) {
    u32 bits = 0;
    while (value != 0) {
        value >>= 1;
        ++bits;
    }
    return bits;
}

// 0x71003fe0b0
Unk_2385eb8::Unk_2385eb8() : field_20(0), field_24(0), field_358(false) {}

// 0x71003fe230
// 0x71003fe250 (deleting)
Unk_2385eb8::~Unk_2385eb8() {}

// 0x71003fe340
u32 Unk_3fe340(void* a0, u32 size, u32 largest, u32 smallest, u32 flags, void* memory) {
    Unk_3fe340_Self* self = static_cast<Unk_3fe340_Self*>(a0);
    u32 largestOffset = largest - 1;
    if (largest == 0 || smallest == 0 || (largest & largestOffset) != 0 || (smallest & (smallest - 1)) != 0) {
        return 2;
    }
    self->field_310 = largest;
    self->field_314 = smallest;
    u32 smallestBits = Unk_Bits(smallest - 1);
    self->field_318 = smallestBits;
    u32 largestBits = Unk_Bits(largestOffset);
    self->field_31c = largestBits - smallestBits + 1;
    if (static_cast<u32>(self->field_31c) > 32) {
        return 2;
    }
    self->field_30c = Unk_305450(memory, size, size, flags | 8, smallest);
    if (self->field_30c == -1) {
        return 2;
    }
    Unk_3045d0(self->field_30c, 0);
    self->field_300 = static_cast<u8*>(Unk_304840(self->field_30c));
    self->field_308 = size / self->field_310 * self->field_310;
    if (self->field_308 == 0) {
        return 2;
    }
    for (u32 offset = self->field_308 - self->field_310;; offset -= self->field_310) {
        Unk_3fe340_Block* block = new (self->field_300 + offset, Unk_Placement()) Unk_3fe340_Block;
        self->field_0[static_cast<u32>(self->field_31c - 1)].Unk_InsertFirst(block);
        if (offset == 0) {
            break;
        }
    }
    return 1;
}

void Unk_3ff370(void*, u32, u32);

// 0x71003fe4d0
void Unk_3fe4d0(void* a0) {
    Unk_2385eb8* self = static_cast<Unk_2385eb8*>(a0);
    if (self->field_358) {
        self->field_8.Unk_EraseAll();
        for (Unk_3fe4d0_Item** it = self->field_28.field_0; it != self->field_28.field_0 + self->field_28.field_8; ++it) {
            (*it)->field_20 = -1;
            Unk_3fe4d0_Item* item = *it;
            if (item->field_24 == 0) {
                self->field_24 -= item->field_1c;
                Unk_3ff370(&self->field_38, item->field_8 - self->field_38.field_300, item->field_1c);
                if (item != nullptr) {
                    Unk_3047c0(Unk_2385a38, item);
                }
                Unk_3ffd90(self->field_360);
            }
        }
        self->field_28.field_8 = 0;
    }
    self->field_8.Unk_EraseAll();
    self->field_28.Term();
    if (self->field_38.field_30c != -1) {
        Unk_3048a0(self->field_38.field_30c, self->field_38.field_300);
        self->field_38.field_300 = nullptr;
        Unk_305660(self->field_38.field_30c);
    }
    self->field_360 = nullptr;
}

// A block of at least `size`: the smallest one, and what's left of it goes
// back to the lists.
// 0x71003ff210
void* Unk_3ff210(Unk_3fe340_Self* self, u32 size) {
    Unk_3fe340_Block* block = nullptr;
    s32 level = 0;
    for (; level < self->field_31c; ++level) {
        if (self->Unk_Size(level) >= size) {
            Unk_3fe340_List& list = self->field_0[level];
            block = list.field_10;
            if (block != nullptr) {
                list.Unk_EraseFirst(block);
                break;
            }
        }
    }
    if (block == nullptr) {
        return nullptr;
    }
    u32 offset = reinterpret_cast<u8*>(block) - self->field_300;
    while (level > 0) {
        --level;
        if (((self->field_310 - size) & self->Unk_Size(level)) != 0) {
            u32 at = offset + (self->field_310 - ((self->field_310 - size) & self->Unk_Mask(level)));
            Unk_3fe340_Block* part = new (self->field_300 + at, Unk_Placement()) Unk_3fe340_Block;
            self->field_0[level].Unk_InsertSorted(part);
        }
    }
    return block;
}

Unk_3fe340_Block* Unk_3ff590(Unk_3fe340_Self*, u32, Unk_3fe340_Block*, u32, u32);
void Unk_3ff700(Unk_3fe340_Self*, u32, Unk_3fe340_Block*);

// Gives back what Unk_3ff210 returned: `size` bytes at `offset`, one bit of
// the size after the other.
// 0x71003ff370
void Unk_3ff370(void* a0, u32 offset, u32 size) {
    Unk_3fe340_Self* self = static_cast<Unk_3fe340_Self*>(a0);
    u32 level = 0;
    while (((self->Unk_Size(level + 1) - 1) & size) == 0) {
        ++level;
    }
    Unk_3fe340_Block* block = nullptr;
    u32 bit = self->Unk_Size(level);
    if ((bit & size) != 0 && ((bit - 1) & size) != 0) {
        u32 at = (self->Unk_Mask(level + 1) & size) + offset + bit;
        block = new (self->field_300 + at, Unk_Placement()) Unk_3fe340_Block;
    }
    block = Unk_3ff590(self, level, block, offset, size);
    ++level;
    u32 last = self->field_31c - 1;
    if (level < last) {
        do {
            u32 bit = self->Unk_Size(level);
            if (bit >= size) {
                break;
            }
            if ((bit & size) != 0) {
                block = Unk_3ff590(self, level, block, offset, size);
            } else if (block != nullptr && ((self->field_310 - size) & bit) != 0) {
                Unk_3fe340_List& list = self->field_0[level];
                Unk_3fe340_List::Unk_Place place = list.Unk_After(block);
                if (level < last && place.field_0 != nullptr && Unk_Distance(block, place.field_0) == bit) {
                    list.Unk_Erase(place);
                } else {
                    list.Unk_Insert(place, block);
                    block = nullptr;
                }
            }
            ++level;
            last = self->field_31c - 1;
        } while (level < last);
    }
    if (block != nullptr) {
        Unk_3ff700(self, level, block);
    }
}

// The part of `size` at a level: a block that's joined with the one after it
// (then it's returned), or goes to the list.
// 0x71003ff590
Unk_3fe340_Block* Unk_3ff590(Unk_3fe340_Self* self, u32 level, Unk_3fe340_Block* other, u32 offset, u32 size) {
    u32 at = (self->Unk_Mask(level + 1) & size) + offset;
    Unk_3fe340_Block* block = new (self->field_300 + at, Unk_Placement()) Unk_3fe340_Block;
    if (other != nullptr) {
        return block;
    }
    if (level < self->field_31c - 1 && self->Unk_Size(level + 1) < size) {
        Unk_3fe340_List& list = self->field_0[level];
        Unk_3fe340_List::Unk_Place place = list.Unk_After(block);
        if (place.field_0 != nullptr && Unk_Distance(block, place.field_0) == self->Unk_Size(level)) {
            list.Unk_Erase(place);
            return block;
        }
        list.Unk_Insert(place, block);
        return nullptr;
    }
    Unk_3ff700(self, level, block);
    return nullptr;
}

// Joins `block` with the free ones beside it, level after level.
// 0x71003ff700
// NON_MATCHING: the compare of the walk has its operands the other way round,
// and the last test uses a copy of the place's block.
void Unk_3ff700(Unk_3fe340_Self* self, u32 level, Unk_3fe340_Block* block) {
    Unk_3fe340_List& list = self->field_0[level];
    Unk_3fe340_List::Unk_Place place = list.Unk_After(block);
    if (level < self->field_31c - 1) {
        u32 both = self->Unk_Size(level + 1);
        if (place.field_8 != nullptr &&
            (static_cast<u32>(reinterpret_cast<u8*>(place.field_8) - self->field_300) & (both - 1)) == 0 &&
            Unk_Distance(place.field_8, block) == self->Unk_Size(level)) {
            Unk_3fe340_List::Unk_Place found = list.Unk_Find(place.field_8);
            if (found.field_0 != nullptr) {
                list.Unk_Erase(found);
            }
            return Unk_3ff700(self, level + 1, place.field_8);
        }
        if (place.field_0 != nullptr &&
            (static_cast<u32>(reinterpret_cast<u8*>(block) - self->field_300) & (both - 1)) == 0 &&
            Unk_Distance(block, place.field_0) == self->Unk_Size(level)) {
            list.Unk_Erase(place);
            return Unk_3ff700(self, level + 1, block);
        }
    }
    list.Unk_Insert(place, block);
}

inline void Unk_2385eb8::Unk_Delete(Unk_3fe4d0_Item* item) {
    field_24 -= item->field_1c;
    Unk_3ff370(&field_38, item->field_8 - field_38.field_300, item->field_1c);
    if (item != nullptr) {
        Unk_3047c0(Unk_2385a38, item);
    }
    Unk_3ffd90(field_360);
}

// An item for `used` bytes: in free memory, or in the place of the items
// nobody uses.
// 0x71003fe6d0
// NON_MATCHING: two constants are hoisted out of the loop in the other order.
void Unk_3fe6d0(Unk_2385eb8* self, u32 used, u32 align, Unk_3fe4d0_Item*& out) {
    u32 size = ((used - 1) / align + 1) * align;
    Unk_3fe4d0_Item* item;
    do {
        if (size != 0 && self->field_38.field_310 >= size) {
            void* data = Unk_3ff210(&self->field_38, size);
            if (data != nullptr) {
                item = new (Unk_2385a38) Unk_3fe4d0_Item;
                if (item != nullptr) {
                    item->field_18 = used;
                    item->field_8 = static_cast<u8*>(data);
                    item->field_10 = nullptr;
                    item->field_0 = 0;
                    item->field_24 = 0;
                    item->field_20 = -1;
                    item->field_1c = size;
                    self->field_24 += size;
                    out = item;
                    break;
                }
                Unk_3ff370(&self->field_38, static_cast<u8*>(data) - self->field_38.field_300, size);
            }
        }
        out = nullptr;
        out = self->field_8.field_10;
        if (out == nullptr) {
            Unk_3ffdb0(self->field_360);
            return;
        }
        self->field_20 -= out->field_18;
        self->field_8.Unk_EraseFirst();
        out->field_10 = nullptr;
        item = out;
        if (item->field_1c != size) {
            if (item->field_20 != -1) {
                self->Unk_Forget(item);
                item = out;
            }
            self->Unk_Delete(item);
            item = nullptr;
            out = nullptr;
        }
    } while (item == nullptr);
    ++out->field_24;
}

static s32 Unk_Compare(const Unk_3fe4d0_Item* item, u32 file, u64 where) {
    if (static_cast<u32>(item->field_20) > file) {
        return -1;
    }
    if (static_cast<u32>(item->field_20) < file) {
        return 1;
    }
    if (item->field_0 < where) {
        return -1;
    }
    if (item->field_0 > where) {
        return 1;
    }
    return 0;
}

// The item that has `where` of a file and at least `least` bytes from there:
// how far into it that is.
// 0x71003feb10
// NON_MATCHING: the test of `last` is two branches instead of one.
u32 Unk_3feb10(Unk_2385eb8* self, u32 file, u64 where, u32 least, u32 align, bool last, u32& size,
               Unk_3fe4d0_Item*& out) {
    out = nullptr;
    if (self->field_28.Length() == 0) {
        return 0;
    }
    s32 top = 0;
    s32 bottom = self->field_28.Length() - 1;
    Unk_3fe4d0_Item* item;
    u32 mid;
    do {
        mid = (bottom - top) / 2 + top;
        item = self->field_28.field_0[mid];
        s32 order = Unk_Compare(item, file, where);
        if (order < 0) {
            bottom = mid - 1;
        } else if (order > 0) {
            top = mid + 1;
        } else {
            if (size + (item->field_0 - least) >= where) {
                goto found;
            }
            break;
        }
    } while (top <= bottom);
    if (static_cast<u32>(item->field_20) != file || item->field_0 > where ||
        static_cast<s32>(item->field_0 - least + item->field_18) < static_cast<s32>(where)) {
        ++mid;
        if (static_cast<s32>(mid) >= static_cast<s32>(self->field_28.Length())) {
            return 0;
        }
        item = self->field_28.field_0[mid];
        if (static_cast<u32>(item->field_20) != file || item->field_0 > where ||
            static_cast<s32>(item->field_0 - least + item->field_18) < static_cast<s32>(where)) {
            return 0;
        }
    }
found:
    u32 offset = where - item->field_0;
    u32 rest = item->field_18 - offset;
    if (rest > size) {
        return 0;
    }
    if (!(rest == size && last) && rest % align != 0) {
        return 0;
    }
    if (rest >= least && reinterpret_cast<u64>(item->field_8 + offset) % align == 0) {
        size = rest;
        if (item->field_24 == 0) {
            self->field_8.Unk_EraseItem(item);
            self->field_20 -= item->field_18;
        }
        item->field_10 = nullptr;
        ++item->field_24;
        out = item;
        return offset;
    }
    return 0;
}
