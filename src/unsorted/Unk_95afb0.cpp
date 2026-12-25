// Scope: common
#include <alloca.h>
#include <cstring>

#include "unsorted/Unk_5e20.h"

// A name: a string object and its characters, or characters alone (its length
// is 0 then).
struct Unk_95afb0_Name {
    const char* const& Unk_Chars() const {
        return field_18 != 0 ? Unk_5e20_Chars(field_0) : field_10;
    }
    Unk_d0c0_String field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
};

// 0x710096d300: a mount's name and a path joined, in a buffer on the stack.
Unk_d0c0_String Unk_96d300(void* mount, void* a1) {
    const Unk_95afb0_Name* path = static_cast<const Unk_95afb0_Name*>(a1);
    char* buffer =
        static_cast<char*>(alloca(strlen(static_cast<char*>(mount)) + path->field_18 + 1));
    buffer[0] = '\0';
    strcat(buffer, static_cast<char*>(mount));
    strcat(buffer, path->Unk_Chars());
    return Unk_d0c0_String(buffer);
}

// 0x710095afb0
Unk_5e20_Path Unk_95afb0(void* self) {
    if (strncmp(static_cast<const Unk_95afb0_Name*>(self)->Unk_Chars(), Unk_239a578,
                strlen(Unk_239a578)) != 0)
        return Unk_5e20_Path(Unk_96d300(const_cast<char*>(Unk_239a578), self), false);
    return Unk_5e20_Path(static_cast<const Unk_95afb0_Name*>(self)->Unk_Chars());
}
