#pragma once
// A node of Game Freak's data documents (tables read from FlatBuffers data:
// the Poke Job table, the summary's ribbon table, ...): the root and the index
// of an object in it. Its functions (0x7101106320-0x71011069b0) return nodes
// by value, through the result pointer, so it isn't trivially copyable.
// Placeholder names: rename once the class is known.
#include <cstddef>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_112dd40.h"

// A string value of a document: the string and its hash, and a reference
// (to what holds the string, presumably).
class Unk_11069b0_String : public Unk_112dd40 {
public:
    Unk_11069b0_String() {}
    template <size_t N>
    constexpr Unk_11069b0_String(const char (&str)[N]) : Unk_112dd40(str) {}
    Unk_11069b0_String(const char* str, size_t len) : Unk_112dd40(str, len) {}
    Unk_11069b0_String(const Unk_11069b0_String& other)
        : Unk_112dd40(other), field_18(other.field_18) {}
    Unk_11069b0_String& operator=(const Unk_11069b0_String& other) = default;
    // Lets go of its own reference before it takes the other's.
    Unk_11069b0_String& operator=(Unk_11069b0_String&& other) {
        Unk_112dd40::operator=(other);
        field_18 = static_cast<Unk_239a418_Ref<Unk_239a418>&&>(other.field_18);
        return *this;
    }

    Unk_239a418_Ref<Unk_239a418> field_18;
};
PKMN_SIZE_ASSERT(Unk_11069b0_String, 0x20);

class Unk_1106320_Node {
public:
    // None: no document, or no such node in it.
    Unk_1106320_Node() : field_0(nullptr), field_8(-1) {}
    Unk_1106320_Node(const void* document, s32 index) : field_0(document), field_8(index) {}
    Unk_1106320_Node(const Unk_1106320_Node& other)
        : field_0(other.field_0), field_8(other.field_8) {}

    // 0x7101106320: the element of an array.
    Unk_1106320_Node Unk_1106320(size_t index) const;
    // 0x71011063e0: the member of an object.
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40& name) const;
    // 0x71011065b0: the value as an integer, or `value` if it isn't one.
    s32 Unk_11065b0(s32 value) const;
    // 0x71011067c0: the value as a float, or `value` if it isn't one.
    f32 Unk_11067c0(f32 value) const;
    // 0x71011069b0: the value as a string ("" if it isn't one), or `value` if
    // there is none.
    Unk_11069b0_String Unk_11069b0(const Unk_11069b0_String& value) const;

    const void* field_0;
    s32 field_8;
};
PKMN_SIZE_ASSERT(Unk_1106320_Node, 0x10);

// 0x7101106f30: the root of a document's data, none if it isn't one.
Unk_1106320_Node Unk_1106f30(const void* data, size_t size);
// 0x7101106280: how many nodes a node has below it.
u64 Unk_1106280(const Unk_1106320_Node& node);
// 0x7101106bc0: the value as a C string, or `value` if it isn't one.
const char* Unk_1106bc0(const Unk_1106320_Node& node, const char* value);
// 0x7101106cd0: the value as a hash (a string's own), or `value` if there is
// none.
u64 Unk_1106cd0(const Unk_1106320_Node& node, const u64& value);
