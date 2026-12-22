// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_27fbb70_Data {
    u64 _0[0x1];
    const char* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fbb70_Data, field_8, 0x8);
struct Unk_27fbb80_Data {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fbb80_Data, field_8, 0x8);
struct Unk_2456b78 {
    virtual ~Unk_2456b78();
    virtual void vf2();
    virtual void vf3();
    Unk_2456b78() {}
};
struct Unk_245eb48 {
    virtual ~Unk_245eb48();
    virtual void vf2();
    virtual void vf3();
    Unk_245eb48() {}
};
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_1652660();
void Unk_171b240();
extern Unk_27fbb70_Data Unk_27fbb70;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));
extern Unk_27fbb80_Data Unk_27fbb80;
extern u8 Unk_1f44106 __attribute__((visibility("hidden")));

// 0x710171b5b0
void Unk_171b5b0() {
    new (&Unk_27fbb70) Unk_2456b78;
    Unk_27fbb70.field_8 = "";
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_1652660), &Unk_27fbb70, &__dso_handle);
    new (&Unk_27fbb80) Unk_245eb48;
    Unk_27fbb80.field_8 = reinterpret_cast<u64>(&Unk_1f44106);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_171b240), &Unk_27fbb80, &__dso_handle);
}
