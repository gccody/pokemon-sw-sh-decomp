// Scope: common
#include <string.h>
#include <types.h>
struct Unk_236d838;
struct Unk_66efd0;
struct Unk_13b1210_Return_0;
struct Unk_13b1210_Return {
    Unk_13b1210_Return() : field_0(nullptr) {}
    Unk_13b1210_Return(const Unk_13b1210_Return&);
    Unk_13b1210_Return_0* field_0;
};
struct Unk_13b1210_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_13b1210_Local28 {
    Unk_13b1210_Local28() {}
    Unk_13b1210_Local28(const Unk_13b1210_Local28&);
    Unk_13b1210_Return_0* field_0;
};
struct Unk_13b1210_Locala8 {
    u8 field_0;
    u8 _1[0x7f];
};
struct Unk_13b1210_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
extern "C" void amx_GetAddr(Unk_66efd0*, s64, u64**);
extern "C" void amx_GetString(void*, const u64*, u32, u64);
Unk_13b1210_Local28 Unk_5cff50(Unk_236d838*, const char*);
Unk_13b1210_Return_0* Unk_5e6770();
extern void* Unk_24ba100;

static inline Unk_13b1210_Return_0* Unk_13b1210_Find(const char* name) {
    Unk_13b1210_Local28 l2 = Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), name);
    return l2.field_0;
}
// 0x71013b1210
Unk_13b1210_Return Unk_13b1210(Unk_66efd0* a0, s64 a1) {
    char name[0x80] = {};
    u64* ptr = nullptr;
    amx_GetAddr(a0, a1, &ptr);
    amx_GetString(name, ptr, 0, sizeof(name));
    Unk_13b1210_Return result;
    if (name[0] != '\0') {
        result.field_0 = Unk_13b1210_Find(name);
    } else {
        Unk_13b1210_Return_0* text = Unk_5e6770();
        if (text != nullptr)
            reinterpret_cast<Unk_13b1210_Return_0_48*>(&text->field_48)->vf2();
        result.field_0 = text;
    }
    return result;
}
