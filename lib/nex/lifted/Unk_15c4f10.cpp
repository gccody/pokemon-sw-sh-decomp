// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct MD5Checksum; } }
void Unk_15b6e10(void*);
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_15c4f10_Return;
struct nn::nex::MD5Checksum {
    Unk_15c4f10_Return Unk_15c4f10(const char*, u32);
};
struct nn::nex::Buffer {
    u64 Unk_15c7e10(u64);
    u64 _0[0x1];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    bool field_30;
    u8 _31[0x7];
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_30, 0x30);
struct Unk_15c4f10_Return {
    u64 _0[0x3];
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f8e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f8e8() {}
};
struct Unk_15d3e00_Self_8;
struct Unk_2450838_0 {
    virtual ~Unk_2450838_0() {}
};
struct Unk_2450838 : Unk_2450838_0 {
    ~Unk_2450838();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    Unk_15d3e00_Self_8* field_8;
    Unk_15d3e00_Self_8* field_10;
    Unk_15d3e00_Self_8* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2450838, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2450838, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2450838, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2450838, field_20, 0x20);
struct Unk_15d3e00_Self_8 {
    u64 _0[0x1];
    Unk_15d3e00_Self_8* field_8;
    Unk_15d3e00_Self_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d3e00_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d3e00_Self_8, field_10, 0x10);
void Unk_15c3ee0(u64, void*, u64, u64);
extern "C" unsigned long strlen(const char*);
Unk_15c4f10_Return Unk_15c4b80(void*, void*, u32);
void Unk_15b9390(void*);
extern u64 Unk_244f8e0 __attribute__((visibility("hidden")));

// 0x71015c4f10
Unk_15c4f10_Return nn::nex::MD5Checksum::Unk_15c4f10(const char* a0, u32 a1) {
    Unk_15c4f10_Return result;
    nn::nex::Buffer l0;
    new (&l0) Unk_244dc08;
    __atomic_store_n(&l0.field_8, 1, __ATOMIC_RELEASE);
    new (&l0) Unk_244f8e8;
    u64 v0 = Unk_244f8e0;
    l0.field_c = false;
    l0.field_18 = 0;
    l0.field_20 = v0;
    l0.field_28 = 0;
    l0.field_30 = false;
    l0.field_10 = (&l0)->Unk_15c7e10(v0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x31) = 0;
    Unk_15c3ee0(reinterpret_cast<u64>(&l0), const_cast<char*>(a0), strlen(a0), static_cast<u64>(-1));
    new (&result) Unk_15c4f10_Return(Unk_15c4b80(this, &l0, a1));
    u64 v1 = l0.field_10;
    new (&l0) Unk_244f8e8;
    Unk_15b9390(reinterpret_cast<void*>(v1));
    return result;
}

// 0x71015d3e00
Unk_2450838::~Unk_2450838() {
    Unk_15d3e00_Self_8* p0 = field_8;
    Unk_15d3e00_Self_8* p1 = field_18;
    if (p1 == p0) {
        return;
    }
    u64 v0 = field_20;
    Unk_15d3e00_Self_8* p2 = p0;
    u64 v1 = v0;
    do {
        Unk_15d3e00_Self_8* p3 = p2->field_8;
        Unk_15d3e00_Self_8* p4 = p2->field_10;
        if (p4 != nullptr) {
            p4->field_8 = p3;
        }
        p2->field_10 = nullptr;
        if (p3 != nullptr) {
            p3->field_10 = p4;
        }
        p2->field_8 = nullptr;
        if (Unk_Get(field_8) == p2) {
            field_8 = p3;
        }
        if (field_10 == p2) {
            field_10 = p4;
        }
        p2 = p3;
        v1 = v1 - 1;
    } while (p1 != p2);
    field_20 = v1;
}
