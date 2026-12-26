// Scope: common
// NintendoWare Font: glyphs in a cache's texture, line by line. Finds glyphs next to each other in
// a line of this height that are free and, with the room before them, as wide as asked. Placeholder
// names.
#include <types.h>

struct Unk_1780580_Link {
    Unk_1780580_Link* prev;
    Unk_1780580_Link* next;
};

struct Unk_1780580_Glyph {
    static Unk_1780580_Glyph* Unk_Of(Unk_1780580_Link* link) {
        return reinterpret_cast<Unk_1780580_Glyph*>(reinterpret_cast<u8*>(link) - 0x10);
    }
    Unk_1780580_Link field_0;
    Unk_1780580_Link field_10;
    u8 _20[0x18];
    u8 field_38;
    u8 _39[3];
    u32 field_3c;
    u16 field_40;
    u16 field_42;
    u16 field_44;
};
PKMN_OFFSET_ASSERT(Unk_1780580_Glyph, field_44, 0x44);

struct Unk_1780580_Line {
    Unk_1780580_Link field_0;
    u16 field_10;
    u16 field_12;
    u8 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1780580_Line, field_14, 0x14);

struct Unk_1780580_Self {
    u8 _0[0x60];
    Unk_1780580_Link field_60;
    u8 _70[0x10];
    Unk_1780580_Line field_80[0x100];
    u32 field_1880;
};
PKMN_OFFSET_ASSERT(Unk_1780580_Self, field_1880, 0x1880);

struct Unk_1780580_Iterator {
    explicit Unk_1780580_Iterator(Unk_1780580_Link* p) : link(p) {}
    Unk_1780580_Glyph& operator*() const { return *Unk_1780580_Glyph::Unk_Of(link); }
    Unk_1780580_Glyph* operator->() const { return Unk_1780580_Glyph::Unk_Of(link); }
    Unk_1780580_Iterator& operator++() {
        link = link->next;
        return *this;
    }
    Unk_1780580_Iterator& operator--() {
        link = link->prev;
        return *this;
    }
    Unk_1780580_Iterator operator++(int) {
        Unk_1780580_Iterator it(*this);
        ++*this;
        return it;
    }
    bool operator==(const Unk_1780580_Iterator& o) const { return link == o.link; }
    bool operator!=(const Unk_1780580_Iterator& o) const { return !(*this == o); }
    Unk_1780580_Link* link;
};

struct Unk_1780580_List : Unk_1780580_Link {
    Unk_1780580_Iterator begin() { return Unk_1780580_Iterator(next); }
    Unk_1780580_Iterator end() { return Unk_1780580_Iterator(this); }
};

// 0x7101780580
Unk_1780580_Glyph* Unk_1780580(Unk_1780580_Self* self, u8 height, u16 width) {
    for (u32 i = 0; i < self->field_1880; ++i) {
        Unk_1780580_Line& line = self->field_80[i];
        if (line.field_14 != height)
            continue;
        u32 count = 0;
        Unk_1780580_List& list = static_cast<Unk_1780580_List&>(line.field_0);
        Unk_1780580_Iterator run = list.begin();
        for (Unk_1780580_Iterator it = list.begin(); it != list.end(); ++it) {
            if (it->field_38 != 0) {
                count = 0;
                continue;
            }
            if (it->field_3c != 0) {
                count = 0;
                continue;
            }
            u32 total = it->field_44;
            Unk_1780580_Iterator start = it;
            if (count != 0) {
                total = it->field_40 + total - run->field_40;
                start = run;
            }
            s32 extra = 0;
            if (start != list.begin()) {
                Unk_1780580_Iterator previous = start;
                u32 used;
                do {
                    --previous;
                    used = previous->field_38 & 8;
                } while (!(previous == list.begin() || used == 0));
                extra = start->field_40 - 2 - previous->field_40 - previous->field_44;
                total += extra > 0 ? extra : 0;
            }
            if (total >= width) {
                Unk_1780580_Iterator end = it;
                ++end;
                Unk_1780580_Iterator q = start;
                while (q != end) {
                    if ((q->field_38 & 8) == 0) {
                        Unk_1780580_Glyph* used = &*q;
                        used->field_38 |= 8;
                        Unk_1780580_Link* last = used->field_0.prev;
                        used->field_0.prev = self->field_60.prev;
                        last->next = &self->field_60;
                        self->field_60.prev->next = &used->field_0;
                        self->field_60.prev = last;
                    }
                    ++q;
                }
                if (!(extra <= 0))
                    start->field_40 -= extra;
                return &*start;
            }
            ++count;
            run = start;
        }
    }
    return nullptr;
}
