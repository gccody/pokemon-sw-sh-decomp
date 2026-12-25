// Scope: common
#include <types.h>
#include <new>
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_13c9630_String {
    u64 _0[0xc];
    const char* field_60;
    u64 field_68;
};
extern const char* Unk_236d888;
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
static inline u64 Unk_Length(const Unk_13c9630_String* string) {
    return string != nullptr ? string->field_68 : 0;
}
static inline const char* const& Unk_CString(const Unk_13c9630_String* string) {
    return string != nullptr ? string->field_60 : Unk_236d888;
}
static inline const char* const& Unk_CString2(const Unk_13c9630_String* string) {
    return string == nullptr ? Unk_236d888 : string->field_60;
}

// 0x71013c9630
Unk_d0c0_String Unk_13c9630(void* a0, void* a1) {
    const char* prefix = static_cast<const char*>(a0);
    Unk_13c9630_String** string = static_cast<Unk_13c9630_String**>(a1);
    char* buffer = static_cast<char*>(__builtin_alloca(strlen(prefix) + Unk_Length(*string) + 1));
    buffer[0] = '\0';
    strcat(buffer, prefix);
    strcat(buffer, Unk_CString(*string));
    return buffer;
}
