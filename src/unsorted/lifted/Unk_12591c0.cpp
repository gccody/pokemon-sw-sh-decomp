// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_12591c0_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12591c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12591c0_Arg1, field_10, 0x10);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);

// 0x71012591c0
Unk_d0c0_String Unk_12591c0(void* a0, void* a1) {
    Unk_12591c0_Arg1* p1_ = static_cast<Unk_12591c0_Arg1*>(a1);
    Unk_d0c0_String result;
    bool* p0 = static_cast<bool*>(
        __builtin_alloca(strlen(static_cast<const char*>(a0)) + p1_->field_10 + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p1_->field_8));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}
