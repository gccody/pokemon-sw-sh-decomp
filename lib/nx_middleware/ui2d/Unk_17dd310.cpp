// Scope: common
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct MutexType {
    u8 field_0[0x20];
};
// _ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi
void InitializeMutex(MutexType* mutex, bool recursive, int lockLevel);
}  // namespace os
namespace util {
// _ZN2nn4util11ReferSymbolEPKv
void ReferSymbol(const void* symbol);
}  // namespace util
}  // namespace nn

struct Unk_1787a90 {
    u64 field_0[9];
};
void Unk_1787a90_set(Unk_1787a90* self);
struct Unk_1789c10_MemoryPool {
    u64 field_0[0x24];
};
void Unk_1789be0(Unk_1789c10_MemoryPool* pool);

struct Unk_17dd310_Buffer : Unk_1787a90 {
    Unk_17dd310_Buffer() { Unk_1787a90_set(this); }
};
struct Unk_17dd310_Pool : Unk_1789c10_MemoryPool {
    Unk_17dd310_Pool() { Unk_1789be0(this); }
};
struct Unk_17dd310_Node {
    Unk_17dd310_Node* field_0;
    Unk_17dd310_Node* field_8;

    Unk_17dd310_Node() : field_0(this), field_8(this) {}
};
struct Unk_17dd310_Mutex : nn::os::MutexType {
    Unk_17dd310_Mutex() { nn::os::InitializeMutex(this, false, 0); }
};

// The member with the vtable of Unk_2494318.
struct Unk_2494318 {
    virtual void vf0();

    u64 field_8;
    u64 field_10;
    u32 field_18;

    Unk_2494318() : field_8(0), field_10(0), field_18(0) {}
};
// The member with the vtable of Unk_2494218.
struct Unk_2494218 {
    virtual void vf0();

    Unk_17dd310_Buffer field_8;
    Unk_17dd310_Pool field_50;
    u64 field_170;
    u8 _178[8];
    Unk_17dd310_Node field_180;
    Unk_17dd310_Node field_190;
    u8 _1a0[8];
    u64 field_1a8;
    u32 field_1b0;

    Unk_2494218() { field_1a8 = 0; field_170 = 0; field_1b0 = 0; }
};
struct Unk_17dd310_Slot {
    u64 field_0;
    u32 field_8;
    u32 field_c;
};
struct Unk_17dd310_Info {
    u8 _0[0x10];
    void* field_10;
    u64 field_18;
};
struct Unk_2494740 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void* a1, u64 a2, const Unk_17dd310_Info* info);

    explicit Unk_2494740(const Unk_17dd310_Info* info);

    u8 _8[0x38];
    Unk_2494318 field_40;
    u8 _60[0x38];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 _b0[0x830];
    Unk_17dd310_Slot field_8e0[0x89];
    u64 field_1170;
    u8 _1178[0x130];
    u64 field_12a8;
    u64 field_12b0;
    u8 _12b8[0x60];
    Unk_17dd310_Buffer field_1318;
    u8 _1360[8];
    bool field_1368;
    Unk_17dd310_Pool field_1370;
    u8 _1490[0x18];
    u64 field_14a8;
    u64 field_14b0;
    u64 field_14b8;
    u64 field_14c0;
    Unk_2494218 field_14c8;
    u8 _1680[0x18];
    u64 field_1698;
    u64 field_16a0;
    u64 field_16a8;
    u8 _16b0[0x10];
    Unk_17dd310_Mutex field_16c0;
    Unk_17dd310_Mutex field_16e0;
};
PKMN_OFFSET_ASSERT(Unk_2494740, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_2494740, field_1318, 0x1318);
PKMN_OFFSET_ASSERT(Unk_2494740, field_14c8, 0x14c8);
PKMN_OFFSET_ASSERT(Unk_2494740, field_16c0, 0x16c0);

// The constructor of the effect system (Unk_2494740): clears the table of what is
// registered, sets up its buffers and mutexes, then starts it with the memory given.
// 0x71017dd310
Unk_2494740::Unk_2494740(const Unk_17dd310_Info* info)
    : field_8e0(), field_1170(0), field_1368(false), field_14a8(0), field_14b0(0), field_14b8(0), field_14c0(0), field_1698(0), field_16a0(0), field_16a8(0) {
    nn::util::ReferSymbol("SDK MW+Nintendo+NintendoWare_Vfx-7_3_2-Release");
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_12a8 = 0;
    field_12b0 = 0;
    vf2(info->field_10, info->field_18, info);
}
