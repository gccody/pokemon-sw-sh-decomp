// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_236d838;
struct Unk_e99820_Return_0;
struct Unk_e99820_Return {
    Unk_e99820_Return() {}
    Unk_e99820_Return(const Unk_e99820_Return&);
    Unk_e99820_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e99820_Return, field_0, 0x0);
struct Unk_e99820_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e99820_Local38 {
    Unk_e99820_Local38() {}
    Unk_e99820_Local38(const Unk_e99820_Local38&);
    Unk_e99820_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e99820_Local38, field_0, 0x0);
struct Unk_e99820_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e99820_Return_0, field_48, 0x48);
struct Unk_e99820_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_e99820_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e99820_Self_0, field_68, 0x68);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
Unk_e99820_Local38 Unk_5cff50(Unk_236d838*, const char*);
Unk_e99820_Return_0* Unk_5e6770();
extern void* Unk_236d888;
extern void* Unk_24ba100;

// 0x7100e99820
Unk_e99820_Return Unk_e99820(void* a0, void* a1) {
    Unk_e99820_Self_0** self = static_cast<Unk_e99820_Self_0**>(a0);
    Unk_e99820_Return result;
    Unk_e99820_Self_0* p0 = *self;
    u64 v0;
    if (p0 != nullptr) {
        v0 = p0->field_68 + 1;
    } else {
        v0 = 1;
    }
    u8* p1 = static_cast<u8*>(__builtin_alloca(reinterpret_cast<u64>(
        static_cast<u8*>(reinterpret_cast<void*>(v0)) + strlen(static_cast<const char*>(a1)))));
    *p1 = 0;
    strcat(reinterpret_cast<char*>(p1),
           static_cast<const char*>(
               *(p0 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p0->field_60))));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a1));
    u8 v1 = *p1;
    result.field_0 = nullptr;
    if (v1 != 0) {
        Unk_e99820_Local38 l0 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(p1));
        result.field_0 = l0.field_0;
        return result;
    }
    Unk_e99820_Return_0* r0 = Unk_5e6770();
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e99820_Return_0_48*>(&r0->field_48)->vf2();
        result.field_0 = r0;
        return result;
    }
    result.field_0 = r0;
    return result;
}
