// Scope: common
// A pane's extended user data ("usd1"): a table of entries, the first of them
// a list of blocks by offset. A block starts with its kind; the first block
// (kind 0x14) tells where the others are. Adding a block makes a new table.
// Placeholder names.
#include <string.h>
#include <types.h>

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// A block with the place of every other kind's block in the list, or -1.
struct Unk_17aaa70_Index {
    u32 kind;
    s8 index[12];

    static s32 At(s32 kind) { return kind > 15 ? kind - 9 : kind; }
};
PKMN_SIZE_ASSERT(Unk_17aaa70_Index, 0x10);

struct Unk_17aaa70_NewIndex : Unk_17aaa70_Index {
    Unk_17aaa70_NewIndex() {
        kind = 0x14;
        memset(index, -1, sizeof(index));
    }
};

// A block that holds a pointer.
struct Unk_17aaa70_Pointer {
    u32 kind;
    void* field_8;
};
PKMN_SIZE_ASSERT(Unk_17aaa70_Pointer, 0x10);

struct Unk_17aaa70_List {
    u16 field_0;
    u16 count;
    u32 offsets[1];
};

struct Unk_17aaa70_Entry {
    u32 offset;
    u32 size;
    u16 id;
    u8 kind;
    u8 field_b;

    void Set(u32 newOffset, u32 newSize, u16 newId, u8 newKind) {
        offset = newOffset;
        size = newSize;
        id = newId;
        kind = newKind;
        field_b = 0;
    }
};
PKMN_SIZE_ASSERT(Unk_17aaa70_Entry, 0xc);

struct Unk_17aaa70_Header {
    u32 magic;
    u32 size;
    u16 count;
    u16 field_a;
};
PKMN_SIZE_ASSERT(Unk_17aaa70_Header, 0xc);

struct Unk_17aaa70_Table : Unk_17aaa70_Header {
    Unk_17aaa70_Entry entries[1];

    // The list's block `i`.
    const u8* Get(s32 i) const {
        const u8* base = reinterpret_cast<const u8*>(entries);
        const u32 at = entries[0].size;
        const size_t from = static_cast<size_t>(at) + 4 + i * sizeof(u32);
        return base + (*reinterpret_cast<const u32*>(base + from) + at);
    }
};

struct Unk_17aaa70_Pane {
    u8 _0[0x5c];
    u8 field_5c;
    u8 _5d[3];
    u32 field_60;  // which kinds it has
    u8 _64[0x44];
    Unk_17aaa70_Table* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_17aaa70_Pane, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_17aaa70_Pane, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17aaa70_Pane, field_a8, 0xa8);

struct Unk_17ad4d0 {
    Unk_17ad4d0();
    u8 _0[0x1a8];
};
struct Unk_17ad520_Arg4;
struct Unk_17ad520_Self {
    Unk_17ad520_Self(u64 a1, void* a2, void* a3, Unk_17ad520_Arg4* a4);
    u8 _0[0x1a8];
};

void* Unk_179cd10(size_t size);
void Unk_179cd30(u64 memory);
u64 Unk_17af160(void* a0, void* a1, void* a2);

template <class T>
static inline T* Unk_17aaa70_At(void* p, u32 at) {
    return reinterpret_cast<T*>(static_cast<u8*>(p) + at);
}

static inline s32 Unk_17aaa70_Next(const Unk_17aaa70_Table* table) {
    for (s32 i = 1; i < table->count; ++i)
        if (table->entries[i].kind != 0)
            return i;
    return 1;
}

// 0x71017abfc0: a new table with the block at the list's front or back
// NON_MATCHING: the original counts the entries, their place in both tables
// and the offsets separately; here they share one induction variable
void Unk_17abfc0(Unk_17aaa70_Pane* self, const void* data, s32 size, bool front) {
    const u32 add = size + 4;
    const u32 total = self->field_a8->size + add;
    Unk_17aaa70_Table* table = static_cast<Unk_17aaa70_Table*>(Unk_179cd10(total));
    *static_cast<Unk_17aaa70_Header*>(table) = *self->field_a8;
    table->size = total;
    table->count = self->field_a8->count;
    u32 from = 0xc, to = 0xc;
    const Unk_17aaa70_Entry* e = self->field_a8->entries;
    Unk_17aaa70_Entry* w = table->entries;
    const Unk_17aaa70_Entry* first = self->field_a8->entries;
    for (s32 i = 0; i < self->field_a8->count; ++i, ++e, ++w) {
        w->Set(e->offset + add, e->size + (e->kind == 3 ? 0 : add), e->id, e->kind);
        from += 0xc;
        to += 0xc;
    }

    const Unk_17aaa70_List* list = Unk_17aaa70_At<const Unk_17aaa70_List>(self->field_a8, from);
    Unk_17aaa70_List* made = Unk_17aaa70_At<Unk_17aaa70_List>(table, to);
    made->field_0 = list->field_0;
    made->count = list->count + 1;
    from += 4;
    to += 4;
    u32 rest;
    if (self->field_a8->count == 1)
        rest = self->field_a8->size - 0x1c - list->count * 4;
    else {
        const Unk_17aaa70_Entry& next = first[Unk_17aaa70_Next(self->field_a8)];
        rest = static_cast<u32>(
                   (reinterpret_cast<const u8*>(&next) - reinterpret_cast<const u8*>(first)) - 4 -
                   first->size + next.size) -
               list->count * 4;
    }
    if (front) {
        *Unk_17aaa70_At<u32>(table, to) = made->count * 4 + 4;
        to += 4;
        for (s32 i = 0; i < list->count; ++i) {
            *Unk_17aaa70_At<u32>(table, to) = *Unk_17aaa70_At<u32>(self->field_a8, from) + add;
            to += 4;
            from += 4;
        }
        memcpy(Unk_17aaa70_At<u8>(table, to), data, size);
        to += size;
        memcpy(Unk_17aaa70_At<u8>(table, to), Unk_17aaa70_At<u8>(self->field_a8, from), rest);
        to += rest;
    } else {
        for (s32 i = 0; i < list->count; ++i) {
            *Unk_17aaa70_At<u32>(table, to) = *Unk_17aaa70_At<u32>(self->field_a8, from) + 4;
            to += 4;
            from += 4;
        }
        *Unk_17aaa70_At<u32>(table, to) = made->count * 4 + 4 + rest;
        to += 4;
        memcpy(Unk_17aaa70_At<u8>(table, to), Unk_17aaa70_At<u8>(self->field_a8, from), rest);
        to += rest;
        memcpy(Unk_17aaa70_At<u8>(table, to), data, size);
        to += size;
    }
    from += rest;
    if (self->field_a8->count >= 2)
        memcpy(Unk_17aaa70_At<u8>(table, to), Unk_17aaa70_At<u8>(self->field_a8, from),
               self->field_a8->size - from);
    self->field_a8 = table;
}

// 0x71017abe50: a new table with a list of one block in front of the entries
// NON_MATCHING: the original keeps the index and both places as separate
// counters; here they're merged into one
void Unk_17abe50(Unk_17aaa70_Pane* self, const void* data, s32 length) {
    const Unk_17aaa70_Table* old = self->field_a8;
    u32 size = length + old->size + 0x14;
    Unk_17aaa70_Table* table = static_cast<Unk_17aaa70_Table*>(Unk_179cd10(size));
    *static_cast<Unk_17aaa70_Header*>(table) = *self->field_a8;
    table->size = size;
    table->count = self->field_a8->count + 1;
    table->entries[0].Set(0, table->count * sizeof(Unk_17aaa70_Entry), 1, 3);
    u32 from = 0xc, to = 0x18;
    for (u32 i = 0; i < self->field_a8->count; ++i) {
        const Unk_17aaa70_Entry& e = self->field_a8->entries[i];
        table->entries[i + 1].Set(e.offset + length + 8, e.size + length + 8, e.id, e.kind);
        from += 0xc;
        to += 0xc;
    }
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(table) + to) = 0x10000;
    to += 4;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(table) + to) = 8;
    to += 4;
    memcpy(reinterpret_cast<u8*>(table) + to, data, length);
    to += length;
    memcpy(reinterpret_cast<u8*>(table) + to, reinterpret_cast<const u8*>(self->field_a8) + from,
           self->field_a8->size - self->field_a8->count * sizeof(Unk_17aaa70_Entry) - 8);
    self->field_a8 = table;
}

// 0x71017abc70: adds a block
void Unk_17abc70(Unk_17aaa70_Pane* self, s32 kind, const void* data, s32 size, bool front) {
    Unk_17aaa70_Table* old = self->field_a8;
    if (old == nullptr) {
        const size_t length = size;
        u32 total = size + 0x20;
        Unk_17aaa70_Table* table = static_cast<Unk_17aaa70_Table*>(Unk_179cd10(total));
        table->magic = 0x31647375;
        table->size = total;
        table->count = 1;
        table->entries[0].offset = 0;
        table->entries[0].size = 0xc;
        table->entries[0].id = 1;
        table->entries[0].kind = 3;
        table->entries[0].field_b = 0;
        Unk_17aaa70_List* l = reinterpret_cast<Unk_17aaa70_List*>(table->entries + 1);
        l->field_0 = 0;
        l->count = 1;
        l->offsets[0] = 8;
        self->field_a8 = table;
        self->field_5c |= 0x40;
        memcpy(l->offsets + 1, data, length);
    } else {
        if (!(self->field_5c & 0x44444444))
            old = nullptr;
        else if (self->field_5c & 0x40 && self->field_60 != 0) {
            const Unk_17aaa70_Index* b = reinterpret_cast<const Unk_17aaa70_Index*>(old->Get(0));
            if (b->kind == 0x14 && b->index[Unk_17aaa70_Index::At(kind)] >= 0)
                return;
        }
        if (self->field_60 != 0)
            Unk_17abfc0(self, data, size, front);
        else
            Unk_17abe50(self, data, size);
        if (old != nullptr)
            Unk_179cd30(reinterpret_cast<u64>(old));
    }
    self->field_5c |= 0x40;
    Unk_17aaa70_Table* table = self->field_a8;
    if (table != nullptr && table->entries[0].kind == 3) {
        const Unk_17aaa70_List* l = reinterpret_cast<const Unk_17aaa70_List*>(
            reinterpret_cast<const u8*>(table->entries) + table->entries[0].size);
        if (l->count != 0) {
            Unk_17aaa70_Index* b = const_cast<Unk_17aaa70_Index*>(
                reinterpret_cast<const Unk_17aaa70_Index*>(table->Get(0)));
            const u32 count = l->count;
            for (u32 i = 0; i < count; ++i) {
                const u32* k = reinterpret_cast<const u32*>(table->Get(i));
                self->field_60 |= 1 << *k;
                if (b->kind == 0x14)
                    b->index[Unk_17aaa70_Index::At(*reinterpret_cast<const s32*>(k))] = i;
            }
        }
    }
}

// 0x71017aaa70: adds a block, with the index first when there's none
void Unk_17aaa70(void* a0, u32 kind, void* data, u32 size) {
    Unk_17aaa70_Pane* self = static_cast<Unk_17aaa70_Pane*>(a0);
    if (!(self->field_60 & 0x100000)) {
        Unk_17aaa70_NewIndex l;
        Unk_17abc70(self, 0x14, &l, 0x10, true);
    }
    Unk_17abc70(self, kind, data, size, false);
}

// 0x71017aaaf0
void Unk_17aaaf0(Unk_17aaa70_Pane* self, u64* total, void* a2, void* a3) {
    if (self->field_60 == 0)
        return;
    const Unk_17aaa70_Index* b = reinterpret_cast<const Unk_17aaa70_Index*>(self->field_a8->Get(0));
    if (b->kind != 0x14)
        return;
    void* p = b->index[3] < 0 ? nullptr : const_cast<u8*>(self->field_a8->Get(b->index[3]));
    void* r = b->index[4] < 0 ? nullptr : const_cast<u8*>(self->field_a8->Get(b->index[4]));
    if (b->index[4] < 0 && p == nullptr)
        return;
    void* m = Unk_179cd10(0x1a8);
    if (m)
        new (m) Unk_17ad4d0;
    Unk_17aaa70_Pointer d;
    d.kind = 0x11;
    d.field_8 = m;
    new (m) Unk_17ad520_Self(reinterpret_cast<u64>(total), a2, self,
                             static_cast<Unk_17ad520_Arg4*>(a3));
    if (total)
        *total += Unk_17af160(a2, p, r);
    Unk_17aaa70(self, 0x11, &d, 0x10);
}
