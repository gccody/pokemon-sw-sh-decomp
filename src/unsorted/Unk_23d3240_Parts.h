#pragma once
// The names of a layout's parts, hashed: "<kind>_<prefix>_<name>", or
// "<kind>_<name>" without a prefix. Placeholder names: rename once the classes
// are known.
#include <stdio.h>
#include <string.h>

#include <types.h>

// The hash of a string (FNV-1a, 64-bit).
inline u64 Unk_23d3240_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}

// The hash of a string of up to 99 characters, made with snprintf.
template <class... Args>
inline u64 Unk_23d3240_Format(const char* format, Args... args) {
    char str[100] = {};
    snprintf(str, sizeof(str), format, args...);
    return Unk_23d3240_Hash(str);
}

// A hash where the callee takes its address.
inline const u64& Unk_23d3240_Key(const u64& key) {
    return key;
}

// A name of up to 99 characters, made from a string with snprintf (zeroed
// first). One left uninitialised (a member assigned later) isn't zeroed.
struct Unk_23d3240_Name {
    Unk_23d3240_Name() = default;
    Unk_23d3240_Name(const char* str) : field_0() { snprintf(field_0, sizeof(field_0), "%s", str); }

    Unk_23d3240_Name& operator=(const char* str) {
        *this = Unk_23d3240_Name(str);
        return *this;
    }

    char field_0[100];
};
static_assert(sizeof(Unk_23d3240_Name) == 100, "Unk_23d3240_Name");

// The parts of a layout by their names' hashes. The prefix is copied through a
// character array: the original's strings share that array's stack slot
// (the inliner merges same-typed arrays), which the detail switches' frames
// show.
class Unk_23d3240_Parts {
public:
    // Without a prefix: value-initialise it (`Unk_23d3240_Parts parts{}`) to
    // have none.
    Unk_23d3240_Parts() = default;

    explicit Unk_23d3240_Parts(const Unk_23d3240_Name& prefix) {
        char str[100] = {};
        snprintf(str, sizeof(str), "%s", prefix.field_0);
        field_0 = str;
    }

    u64 Anime(const char* name) const {
        char str[100] = {};
        if (field_0.field_0[0] == '\0')
            snprintf(str, sizeof(str), "anime_%s", name);
        else
            snprintf(str, sizeof(str), "anime_%s_%s", field_0.field_0, name);
        return Unk_23d3240_Hash(str);
    }

    u64 Pane(const char* name) const {
        char str[100] = {};
        if (field_0.field_0[0] == '\0')
            snprintf(str, sizeof(str), "pane_%s", name);
        else
            snprintf(str, sizeof(str), "pane_%s_%s", field_0.field_0, name);
        return Unk_23d3240_Hash(str);
    }

    // The part itself, by its prefix.
    u64 Pane() const {
        char str[100] = {};
        if (field_0.field_0[0] != '\0')
            snprintf(str, sizeof(str), "pane_%s", field_0.field_0);
        return Unk_23d3240_Hash(str);
    }

    // The same, "all" without a prefix.
    u64 PaneOrAll() const {
        if (field_0.field_0[0] != '\0') {
            char str[100] = {};
            snprintf(str, sizeof(str), "pane_%s", field_0.field_0);
            return Unk_23d3240_Hash(str);
        }
        char str[100] = {};
        snprintf(str, sizeof(str), "pane_%s", "all");
        return Unk_23d3240_Hash(str);
    }

    Unk_23d3240_Name field_0;
};

// A name with a number in it.
inline Unk_23d3240_Name Unk_23d3240_Numbered(const char* format, u32 number) {
    Unk_23d3240_Name name{};
    snprintf(name.field_0, sizeof(name.field_0), format, number);
    return name;
}

// A name written in the source.
inline Unk_23d3240_Name Unk_23d3240_Literal(const char* format) {
    Unk_23d3240_Name name{};
    snprintf(name.field_0, sizeof(name.field_0), format);
    return name;
}

// The parts of a part: its prefix is "<prefix>_<name>", or the one there is
// (none at all without either).
inline Unk_23d3240_Parts Unk_23d3240_Sub(const Unk_23d3240_Parts& parent,
                                         const Unk_23d3240_Name& name) {
    Unk_23d3240_Parts parts;
    char str[100] = {};
    if (parent.field_0.field_0[0] != '\0') {
        if (name.field_0[0] != '\0')
            snprintf(str, sizeof(str), "%s_%s", parent.field_0.field_0, name.field_0);
        else
            snprintf(str, sizeof(str), "%s", parent.field_0.field_0);
    } else {
        if (name.field_0[0] == '\0') {
            parts = Unk_23d3240_Parts{};
            return parts;
        }
        snprintf(str, sizeof(str), "%s", name.field_0);
    }
    parts.field_0 = str;
    return parts;
}

// The same, with the prefix made as a name of its own and copied, not assigned from the string:
// the original has both, and their frames differ (the string's array comes before the name).
inline Unk_23d3240_Parts Unk_23d3240_SubCopied(const Unk_23d3240_Parts& parent,
                                               const Unk_23d3240_Name& name) {
    Unk_23d3240_Parts parts;
    char str[100] = {};
    if (parent.field_0.field_0[0] != '\0') {
        if (name.field_0[0] != '\0')
            snprintf(str, sizeof(str), "%s_%s", parent.field_0.field_0, name.field_0);
        else
            snprintf(str, sizeof(str), "%s", parent.field_0.field_0);
    } else {
        if (name.field_0[0] == '\0') {
            parts = Unk_23d3240_Parts{};
            return parts;
        }
        snprintf(str, sizeof(str), "%s", name.field_0);
    }
    parts.field_0 = Unk_23d3240_Name(str);
    return parts;
}
