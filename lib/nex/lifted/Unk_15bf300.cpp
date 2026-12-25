// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15c8d30_Tree;
namespace nn { namespace mem { struct StandardAllocator; } }
namespace nn { namespace nex { struct String; } }
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08();
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_244dc08, field_8, 0x8);
struct Unk_244f1a0 : Unk_244dc08 {
    void vf0();
    Unk_244f1a0();
    bool field_c;
    u8 _d[0x3];
    u8 field_10[0x8];
    bool field_18;
    u8 _19[0xf];
    const char* field_28;
    u64 field_30;
    u8 field_38[0x80];
    u8 field_b8[0x80];
    u8 field_138[0x80];
    u8 field_1b8[0x20];
    u8 field_1d8[0x48];
    void* field_220;
};
PKMN_OFFSET_ASSERT(Unk_244f1a0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_244f1a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244f1a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244f1a0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244f1a0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_244f1a0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_244f1a0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244f1a0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_244f1a0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_244f1a0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_244f1a0, field_220, 0x220);
struct Unk_15bf300_Local28 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_15bf300_Local28, field_0, 0x0);
struct Unk_244f5b8 {
    Unk_244f5b8(void*);
};
struct Unk_244f608 {
    Unk_244f608(void*);
};
struct nn::mem::StandardAllocator {
    StandardAllocator();
    void Initialize(void*, u64);
};
struct Unk_15bf300_Result {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15bf300_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bf300_Result, field_10, 0x10);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15c8d30(Unk_15c8d30_Tree*);
namespace nn { namespace time { void Initialize(); }}
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
extern "C" void* malloc(unsigned long);
extern bool Unk_27f2ad0;
extern u64 Unk_27f2a70;
extern u64 Unk_27f2a78;
inline Unk_244dc08::Unk_244dc08() {
    __atomic_store_n(&field_8, 1, __ATOMIC_RELEASE);
}

// 0x71015bf300
Unk_244f1a0::Unk_244f1a0() : Unk_244dc08() {
    field_c = false;
    void* p0 = field_10;
    new (reinterpret_cast<u8*>(this) + 0x10) Unk_23a2630;
    field_18 = false;
    field_28 = reinterpret_cast<const char*>(&field_18);
    field_30 = 0x10;
    Unk_244f5b8* p1 = reinterpret_cast<Unk_244f5b8*>(field_38);
    Unk_15bf300_Local28 l0;
    l0.field_0 = 0;
    new (p1) Unk_244f5b8(&l0);
    Unk_244f5b8* p2 = reinterpret_cast<Unk_244f5b8*>(field_b8);
    l0.field_0 = 0;
    new (p2) Unk_244f5b8(&l0);
    Unk_244f608* p3 = reinterpret_cast<Unk_244f608*>(field_138);
    *reinterpret_cast<u64*>(&l0) = 0;
    new (p3) Unk_244f608(&l0);
    Unk_15c8d30(reinterpret_cast<Unk_15c8d30_Tree*>(field_1b8));
    new (reinterpret_cast<nn::mem::StandardAllocator*>(field_1d8)) nn::mem::StandardAllocator();
    field_220 = nullptr;
    nn::time::Initialize();
    Unk_27f2ad0 = false;
    if (field_28 != "255.255.255.255") {
        Unk_15bc1e0(static_cast<nn::nex::String*>(p0), "255.255.255.255", static_cast<u64>(-1));
    }
    u64 v0 = Unk_27f2a70;
    Unk_15bf300_Result* p4;
    if (v0 != 0) {
        Unk_15bf300_Result* r0 = reinterpret_cast<Unk_15bf300_Result* (*)(u64)>(v0)(0x41010);
        p4 = r0;
    } else {
        void* r1 = malloc(0x41010);
        p4 = static_cast<Unk_15bf300_Result*>(r1);
    }
    p4->field_0 = Unk_27f2a78;
    field_220 = p4->field_10;
    reinterpret_cast<nn::mem::StandardAllocator*>(field_1d8)->Initialize(p4->field_10, 0x40000);
}
