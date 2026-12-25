// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15c42b0;
struct Unk_15ce600;
namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct MD5Checksum; } }
struct nn::nex::Buffer {
    void Unk_15c7dd0(u64, u8);
    ~Buffer();
    u64 _0[0x1];
    u32 field_8;
    bool field_c;
    u8 _d[0x2b];
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_c, 0xc);
struct Unk_1631ad0_Localc8 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
};
PKMN_OFFSET_ASSERT(Unk_1631ad0_Localc8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1631ad0_Localc8, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1631ad0_Localc8, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1631ad0_Localc8, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1631ad0_Localc8, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1631ad0_Localc8, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_1631ad0_Localc8, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_1631ad0_Localc8, field_7, 0x7);
struct nn::nex::MD5Checksum {
    MD5Checksum();
};
struct Unk_1631ad0_Self {
    u32 _0[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1631ad0_Self, field_c, 0xc);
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
u64 Unk_15c7dc0_get();
void* Unk_15ce600_get(const Unk_15ce600*);
void Unk_15c3ee0(nn::nex::Buffer*, void*, u64, u64);
u64 Unk_15c42b0_get(const Unk_15c42b0*);
nn::nex::MD5Checksum* Unk_15b6dc0(u64);
namespace nn { namespace nex { class ChecksumAlgorithm; class Key; } }
bool Unk_15c4ff0(void*, nn::nex::ChecksumAlgorithm*, const nn::nex::Buffer&, u32, const nn::nex::Buffer&, u32, nn::nex::Key*, u32);

// 0x7101631ad0
bool Unk_1631ad0(void* a0, void* a1, u64 a2, void* a3, u64 a4) {
    Unk_1631ad0_Self* self = static_cast<Unk_1631ad0_Self*>(a0);
    nn::nex::Buffer l0;
    new (&l0) Unk_244dc08;
    __atomic_store_n(&l0.field_8, 1, __ATOMIC_RELEASE);
    new (&l0) Unk_244f8e8;
    l0.field_c = false;
    (&l0)->Unk_15c7dd0(Unk_15c7dc0_get(), 0);
    nn::nex::Buffer l1;
    new (&l1) Unk_244dc08;
    __atomic_store_n(&l1.field_8, 1, __ATOMIC_RELEASE);
    l1.field_c = false;
    new (&l1) Unk_244f8e8;
    (&l1)->Unk_15c7dd0(Unk_15c7dc0_get(), 0);
    void* r0 = Unk_15ce600_get(static_cast<const Unk_15ce600*>(a3));
    Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(&l0), r0, Unk_15c42b0_get(static_cast<const Unk_15c42b0*>(a3)), static_cast<u64>(-1));
    Unk_1631ad0_Localc8 l2;
    l2.field_0 = static_cast<u32>(a2);
    l2.field_1 = static_cast<u32>(a2 >> 8);
    l2.field_2 = static_cast<u32>(a2 >> 0x10);
    l2.field_3 = static_cast<u32>(a2 >> 0x18);
    l2.field_4 = static_cast<u32>(a2 >> 0x20);
    l2.field_5 = static_cast<u32>(a2 >> 0x28);
    l2.field_6 = static_cast<u32>(a2 >> 0x30);
    l2.field_7 = static_cast<u32>(a2 >> 0x38);
    Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(&l0), &l2, 8, static_cast<u64>(-1));
    u32 v0 = self->field_c;
    nn::nex::MD5Checksum* r1 = Unk_15b6dc0(0x18);
    if (r1 != nullptr) {
        new (r1) nn::nex::MD5Checksum();
    }
    bool r2 = Unk_15c4ff0(a1, reinterpret_cast<nn::nex::ChecksumAlgorithm*>(r1), l0, v0, l1, 0, reinterpret_cast<nn::nex::Key*>(a4), 2);
    return r2;
}
