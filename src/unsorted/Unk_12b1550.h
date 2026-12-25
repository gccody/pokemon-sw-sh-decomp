#pragma once
// The names of a layout's panes and animations, as the UI views build them at run time:
// "pane_<prefix>_<name>" and "anime_<prefix>_<name>", or without the prefix when it's empty. A
// prefix is a part of the layout ("L_icon_03"), joined to the prefix it's in. The functions take
// the names' hashes. Placeholder names: rename once the classes are known.
#include <stdio.h>
#include <string.h>
#include <types.h>

#include "unsorted/Unk_d0c0.h"

// A name of up to 99 characters.
struct Unk_12b1550_Name {
    Unk_12b1550_Name() = default;
    Unk_12b1550_Name(const char* str) : field_0() { snprintf(field_0, sizeof(field_0), "%s", str); }
    template <class A>
    Unk_12b1550_Name(const char* format, A a) : field_0() {
        snprintf(field_0, sizeof(field_0), format, a);
    }

    Unk_12b1550_Name& operator=(const char* str) {
        *this = Unk_12b1550_Name(str);
        return *this;
    }

    // A literal's, copied.
    static Unk_12b1550_Name Literal(const char* str) {
        Unk_12b1550_Name name;
        memset(name.field_0, 0, sizeof(name.field_0));
        strcpy(name.field_0, str);
        return name;
    }

    bool Empty() const { return field_0[0] == '\0'; }

    char field_0[100];
};
static_assert(sizeof(Unk_12b1550_Name) == 100, "Unk_12b1550_Name");

// A prefix. Value-initialise it (`Unk_12b1550_Parts parts{}`) to have none.
struct Unk_12b1550_Parts {
    // The prefix of a part of this one.
    Unk_12b1550_Parts Sub(const Unk_12b1550_Name& name) const {
        char str[100] = {};
        if (!field_0.Empty()) {
            if (!name.Empty())
                snprintf(str, sizeof(str), "%s_%s", field_0.field_0, name.field_0);
            else
                snprintf(str, sizeof(str), "%s", field_0.field_0);
        } else if (!name.Empty()) {
            snprintf(str, sizeof(str), "%s", name.field_0);
        } else {
            return Unk_12b1550_Parts{};
        }
        Unk_12b1550_Parts parts;
        parts.field_0 = str;
        return parts;
    }

    // As Sub, with the result made from a name of its own, not assigned from the string (the
    // original has both: the frames differ).
    Unk_12b1550_Parts Sub2(const Unk_12b1550_Name& name) const {
        char str[100] = {};
        if (!field_0.Empty()) {
            if (!name.Empty())
                snprintf(str, sizeof(str), "%s_%s", field_0.field_0, name.field_0);
            else
                snprintf(str, sizeof(str), "%s", field_0.field_0);
        } else if (!name.Empty()) {
            snprintf(str, sizeof(str), "%s", name.field_0);
        } else {
            return Unk_12b1550_Parts{};
        }
        return Of(Unk_12b1550_Name(str));
    }

    // As Sub2, with the name made a call deeper.
    Unk_12b1550_Parts Sub3(const Unk_12b1550_Name& name) const {
        char str[100] = {};
        if (!field_0.Empty()) {
            if (!name.Empty())
                snprintf(str, sizeof(str), "%s_%s", field_0.field_0, name.field_0);
            else
                snprintf(str, sizeof(str), "%s", field_0.field_0);
        } else if (!name.Empty()) {
            snprintf(str, sizeof(str), "%s", name.field_0);
        } else {
            return Unk_12b1550_Parts{};
        }
        return OfString(str);
    }
    static Unk_12b1550_Parts OfString(const char* str) {
        Unk_12b1550_Parts parts;
        parts.field_0 = str;
        return parts;
    }

    // The prefix that is this name.
    static Unk_12b1550_Parts Of(const Unk_12b1550_Name& name) {
        Unk_12b1550_Parts parts;
        parts.field_0 = name;
        return parts;
    }

    u64 Anime(const char* name) const {
        char str[100] = {};
        if (field_0.Empty())
            snprintf(str, sizeof(str), "anime_%s", name);
        else
            snprintf(str, sizeof(str), "anime_%s_%s", field_0.field_0, name);
        return Unk_5cfaf0_Name::Hash(str);
    }

    u64 Pane(const char* name) const {
        char str[100] = {};
        if (field_0.Empty())
            snprintf(str, sizeof(str), "pane_%s", name);
        else
            snprintf(str, sizeof(str), "pane_%s_%s", field_0.field_0, name);
        return Unk_5cfaf0_Name::Hash(str);
    }

    // The prefix's own pane: the hash of "" when it's empty.
    u64 Pane() const {
        char str[100] = {};
        if (!field_0.Empty())
            snprintf(str, sizeof(str), "pane_%s", field_0.field_0);
        return Unk_5cfaf0_Name::Hash(str);
    }

    Unk_12b1550_Name field_0;
};
