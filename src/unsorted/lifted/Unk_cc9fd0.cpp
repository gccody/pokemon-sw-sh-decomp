// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_236d838;
struct Unk_cc9fd0_Return_0;
struct Unk_cc9fd0_Return {
    Unk_cc9fd0_Return() {}
    Unk_cc9fd0_Return(const Unk_cc9fd0_Return&);
    Unk_cc9fd0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_cc9fd0_Return, field_0, 0x0);
struct Unk_cc9fd0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_cc9fd0_Local38 {
    Unk_cc9fd0_Local38() {}
    Unk_cc9fd0_Local38(const Unk_cc9fd0_Local38&);
    Unk_cc9fd0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_cc9fd0_Local38, field_0, 0x0);
struct Unk_cc9fd0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc9fd0_Return_0, field_48, 0x48);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
Unk_cc9fd0_Local38 Unk_5cff50(Unk_236d838*, const char*);
Unk_cc9fd0_Return_0* Unk_5e6770();
extern void* Unk_24ba100;

// 0x7100cc9fd0
Unk_cc9fd0_Return Unk_cc9fd0(void* a0, void* a1) {
    Unk_cc9fd0_Return result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u8* p0 = static_cast<u8*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(a1)) + 1));
    *p0 = 0;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a1));
    u8 v0 = *p0;
    result.field_0 = nullptr;
    if (v0 != 0) {
        Unk_cc9fd0_Local38 l0 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(p0));
        result.field_0 = l0.field_0;
        return result;
    }
    Unk_cc9fd0_Return_0* r1 = Unk_5e6770();
    if (r1 != nullptr) {
        reinterpret_cast<Unk_cc9fd0_Return_0_48*>(&r1->field_48)->vf2();
        result.field_0 = r1;
        return result;
    }
    result.field_0 = r1;
    return result;
}
