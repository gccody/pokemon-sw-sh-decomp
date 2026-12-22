// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_236d838;
struct Unk_e99750_Return_0;
struct Unk_e99750_Return {
    Unk_e99750_Return() {}
    Unk_e99750_Return(const Unk_e99750_Return&);
    Unk_e99750_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e99750_Return, field_0, 0x0);
struct Unk_e99750_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e99750_Local38 {
    Unk_e99750_Local38() {}
    Unk_e99750_Local38(const Unk_e99750_Local38&);
    Unk_e99750_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e99750_Local38, field_0, 0x0);
struct Unk_e99750_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e99750_Return_0, field_48, 0x48);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
Unk_e99750_Local38 Unk_5cff50(Unk_236d838*, const char*);
Unk_e99750_Return_0* Unk_5e6770();
extern void* Unk_24ba100;

// 0x7100e99750
Unk_e99750_Return Unk_e99750(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_e99750_Return result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    u8* p1 = static_cast<u8*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(*p1_)) + 1));
    *p1 = 0;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(*p1_));
    u8 v0 = *p1;
    result.field_0 = nullptr;
    if (v0 != 0) {
        Unk_e99750_Local38 l0 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(p1));
        result.field_0 = l0.field_0;
        return result;
    }
    Unk_e99750_Return_0* r1 = Unk_5e6770();
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e99750_Return_0_48*>(&r1->field_48)->vf2();
        result.field_0 = r1;
        return result;
    }
    result.field_0 = r1;
    return result;
}
