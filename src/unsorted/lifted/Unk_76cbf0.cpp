// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_76d280;
struct Unk_76cbf0_Local130 {
    u8 _0[0xff];
    bool field_ff;
};
PKMN_OFFSET_ASSERT(Unk_76cbf0_Local130, field_ff, 0xff);
struct Unk_76cbf0_Return {
    Unk_76cbf0_Return() {}
    Unk_76cbf0_Return(const Unk_76cbf0_Return&);
};
struct Unk_76a5c0_Result {
    u64 _0[0x4];
    const char* field_20;
};
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_20, 0x20);
struct Unk_76cbf0_S0;
struct Unk_2779d60_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2779d60_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2779d60_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2779d60_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2779d60_Data, field_18, 0x18);
Unk_76a5c0_Result* Unk_76a5c0_get();
extern "C" unsigned long strlen(const char*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_76cbf0_Return Unk_76d0d0(const char*);
extern u8 Unk_1aa9d90 __attribute__((visibility("hidden")));
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_76d280_call(Unk_76d280*) __attribute__((visibility("hidden")));
extern Unk_2779d60_Data Unk_2779d60;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x710076cbf0
Unk_76cbf0_Return Unk_76cbf0() {
    const char* p0 = Unk_76a5c0_get()->field_20;
    u64 r0 = strlen(p0);
    const char* p1;
    if (r0 != 0) {
        p1 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_76cbf0_S0*>(
                                        reinterpret_cast<u8*>(const_cast<char*>(p0)) + r0)) -
                                    0x1) == 0x2f
                 ? ""
                 : reinterpret_cast<const char*>(&Unk_1aa9d90);
    } else {
        p1 = "";
    }
    Unk_76cbf0_Local130 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0xff, "%s%s%s", p0 == nullptr ? "" : p0, p1,
             "personal_total.bin");
    l0.field_ff = false;
    return Unk_76d0d0(reinterpret_cast<const char*>(&l0));
}

// 0x710076d7f0
void Unk_76d7f0() {
    Unk_2779d60.field_10 = 0;
    Unk_2779d60.field_18 = 0;
    Unk_2779d60.field_0 = 0;
    Unk_2779d60.field_8 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_76d280_call), &Unk_2779d60, &__dso_handle);
}
