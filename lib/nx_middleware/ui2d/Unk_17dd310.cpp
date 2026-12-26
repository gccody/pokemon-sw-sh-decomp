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
// _ZN2nn2os13FinalizeMutexEPNS0_9MutexTypeE
void FinalizeMutex(MutexType* mutex);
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
void Unk_1787ab0_update(u64);
void Unk_1789c00_update(u64);
bool Unk_17c1000(void*);
void Unk_17d3390(void*, void*);
void Unk_17ccc10(const char* format, ...);
void Unk_17c9d10(void*, void*);
u64 Unk_17ccbc0_get();
struct Unk_17e8c90;
struct Unk_17e8c90_arg2;
void Unk_17e8c90_call(Unk_17e8c90*, u64, Unk_17e8c90_arg2*);
void Unk_17c48e0_update(void*);
void Unk_17e8280(void*, u64);
void Unk_17d24b0(void*);
void Unk_17d2890_call();
void Unk_17ccd50();
void Unk_17e8920(void*, void*);
void Unk_17ccad0(u64);
void Unk_17ccbb0(u64);
void Unk_17d6f50(void*);
void Unk_17da240(void*);
void Unk_17e5e70(void*);

struct Unk_17dd310_Buffer : Unk_1787a90 {
    Unk_17dd310_Buffer() { Unk_1787a90_set(this); }
    ~Unk_17dd310_Buffer() { Unk_1787ab0_update(reinterpret_cast<u64>(this)); }
};
struct Unk_17dd310_Pool : Unk_1789c10_MemoryPool {
    Unk_17dd310_Pool() { Unk_1789be0(this); }
    ~Unk_17dd310_Pool() { Unk_1789c00_update(reinterpret_cast<u64>(this)); }
};
struct Unk_17dd310_Node {
    Unk_17dd310_Node* field_0;
    Unk_17dd310_Node* field_8;

    Unk_17dd310_Node() : field_0(this), field_8(this) {}
};
struct Unk_17dd310_Mutex : nn::os::MutexType {
    Unk_17dd310_Mutex() { nn::os::InitializeMutex(this, false, 0); }
    ~Unk_17dd310_Mutex() { nn::os::FinalizeMutex(this); }
};

// The member with the vtable of Unk_2494318.
struct Unk_17dd310_Heap {
    virtual ~Unk_17dd310_Heap();
    virtual void* vf2(size_t size, size_t alignment);
    virtual void vf3(void* memory);
};
struct Unk_2494318 {
    virtual void vf0();

    void Unk_Free(void* memory) {
        --field_18;
        field_8->vf3(memory);
    }

    Unk_17dd310_Heap* field_8;
    u64 field_10;
    u32 field_18;

    Unk_2494318() : field_8(nullptr), field_10(0), field_18(0) {}
};
// The member with the vtable of Unk_2494218.
struct Unk_2494218 {
    virtual ~Unk_2494218() {}
    virtual void vf2();

    Unk_17dd310_Buffer field_8;
    Unk_17dd310_Pool field_50;
    u64 field_170;
    u8 _178[8];
    Unk_17dd310_Node field_180;
    Unk_17dd310_Node field_190;
    u8 _1a0[8];
    u64 field_1a8;
    u32 field_1b0;

    Unk_2494218() {
        field_1a8 = 0;
        field_170 = 0;
        field_1b0 = 0;
    }
};
// The member with the vtable of Unk_2494778.
struct Unk_2494778 {
    void Unk_Finalize() {}
    virtual ~Unk_2494778() { Unk_Finalize(); }
    virtual void* vf2(size_t size, size_t alignment);
    virtual void vf3(void* memory);
};
struct Unk_17dd310_Emitter {
    u8 _0[0x828];
    Unk_2494778 field_828;
    u8 _830[0x10];
};
PKMN_SIZE_ASSERT(Unk_17dd310_Emitter, 0x840);
struct Unk_17dd310_Set {
    u8 _0[0x270];
};
struct Unk_17dd310_View {
    u8 _0[0x110];
    u8 field_110[0x8d8];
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
    virtual ~Unk_2494740();
    virtual void vf2(void* a1, u64 a2, const Unk_17dd310_Info* info);

    explicit Unk_2494740(const Unk_17dd310_Info* info);

    s32 field_8;
    Unk_17dd310_View* field_10;
    u8 _18[0x20];
    void* field_38;
    Unk_2494318 field_40;
    u8 _60[4];
    s32 field_64;
    u8 _68[4];
    s32 field_6c;
    s32 field_70;
    u8 _74[0x24];
    void** field_98;
    Unk_17dd310_Set* field_a0;
    Unk_17dd310_Emitter* field_a8;
    u8 _b0[0x810];
    void* field_8c0;
    u8 _8c8[0x18];
    Unk_17dd310_Slot field_8e0[0x89];
    u64 field_1170;
    u8 _1178[0x90];
    void* field_1208;
    u8 _1210[0x98];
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
    void* field_16b0;
    void* field_16b8;
    Unk_17dd310_Mutex field_16c0;
    Unk_17dd310_Mutex field_16e0;
};
PKMN_OFFSET_ASSERT(Unk_2494740, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2494740, field_8c0, 0x8c0);
PKMN_OFFSET_ASSERT(Unk_2494740, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_2494740, field_1208, 0x1208);
PKMN_OFFSET_ASSERT(Unk_2494740, field_1318, 0x1318);
PKMN_OFFSET_ASSERT(Unk_2494740, field_14c8, 0x14c8);
PKMN_OFFSET_ASSERT(Unk_2494740, field_16b0, 0x16b0);
PKMN_OFFSET_ASSERT(Unk_2494740, field_16c0, 0x16c0);

// The constructor of the effect system (Unk_2494740): clears the table of what is
// registered, sets up its buffers and mutexes, then starts it with the memory given.
// 0x71017dd310
Unk_2494740::Unk_2494740(const Unk_17dd310_Info* info)
    : field_8e0(),
      field_1170(0),
      field_1368(false),
      field_14a8(0),
      field_14b0(0),
      field_14b8(0),
      field_14c0(0),
      field_1698(0),
      field_16a0(0),
      field_16a8(0) {
    nn::util::ReferSymbol("SDK MW+Nintendo+NintendoWare_Vfx-7_3_2-Release");
    field_98 = nullptr;
    field_a0 = nullptr;
    field_a8 = nullptr;
    field_12a8 = 0;
    field_12b0 = 0;
    vf2(info->field_10, info->field_18, info);
}

// The deleting destructor is 0x71017de2c0.
// 0x71017de080: what is still registered deleted, every buffer finished and the memory freed
Unk_2494740::~Unk_2494740() {
    for (int i = 0; i < field_6c; ++i)
        Unk_17c1000(&field_a0[i]);
    for (int i = 0; i < field_64; ++i) {
        if (field_98[i] != nullptr) {
            Unk_17d3390(field_98[i], nullptr);
            Unk_17ccc10("vfx system deleted the registered binary. resource id : %d.", i);
        }
    }
    Unk_17c9d10(&field_14c8, field_38);
    reinterpret_cast<Unk_17dd310_Heap*>(Unk_17ccbc0_get())->vf3(field_16b0);
    reinterpret_cast<Unk_17dd310_Heap*>(Unk_17ccbc0_get())->vf3(field_16b8);
    Unk_17e8c90_call(reinterpret_cast<Unk_17e8c90*>(&field_1318), reinterpret_cast<u64>(field_38),
                     reinterpret_cast<Unk_17e8c90_arg2*>(&field_40));
    for (int i = 0; i < field_70; ++i)
        field_a8[i].field_828.~Unk_2494778();
    if (field_8c0 != nullptr)
        Unk_17c48e0_update(field_8c0);
    for (int i = 0; i < field_8; ++i)
        Unk_17e8280(field_10[i].field_110, reinterpret_cast<u64>(field_38));
    field_40.Unk_Free(field_1208);
    Unk_17d24b0(field_38);
    Unk_17d2890_call();
    Unk_17ccd50();
    Unk_17e8920(field_38, &field_40);
    Unk_17ccad0(0);
    Unk_17ccbb0(0);
    Unk_17d6f50(&field_40);
    Unk_17da240(&field_40);
    Unk_17e5e70(&field_40);
}
