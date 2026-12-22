// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15c42b0;
struct Unk_15ce600;
namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { struct MD5Checksum; } }
struct Unk_244f8c0 {
    Unk_244f8c0();
    ~Unk_244f8c0();
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x18];
};
PKMN_OFFSET_ASSERT(Unk_244f8c0, field_10, 0x10);
struct nn::nex::MD5Checksum {
    MD5Checksum();
    void vf2(const nn::nex::Buffer&, nn::nex::Buffer*);
    ~MD5Checksum();
    u64 _0[0x3];
};
struct nn::nex::Buffer {
    void Unk_15c7dd0(u64, u8);
    ~Buffer();
    u64 _0[0x1];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
    u8 _30[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_28, 0x28);
struct nn::nex::Key {
    Key(const Key&);
    Key(const u8*, u64);
    Key() {}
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
void* Unk_15ce600_get(const Unk_15ce600*);
void Unk_15c77d0(void*, void*, u64);
u64 Unk_15c42b0_get(const Unk_15c42b0*);
u64 Unk_15c7dc0_get();

// 0x71016314c0
nn::nex::Key Unk_16314c0(void* a0, void* a1) {
    nn::nex::Key result;
    Unk_244f8c0 l0;
    void* r0 = Unk_15ce600_get(static_cast<const Unk_15ce600*>(a0));
    Unk_15c77d0(&l0, r0, Unk_15c42b0_get(static_cast<const Unk_15c42b0*>(a0)) << 3);
    void* r1 = Unk_15ce600_get(static_cast<const Unk_15ce600*>(a1));
    Unk_15c77d0(&l0, r1, Unk_15c42b0_get(static_cast<const Unk_15c42b0*>(a1)) << 3);
    nn::nex::MD5Checksum l1;
    nn::nex::Buffer l2;
    new (&l2) Unk_244dc08;
    __atomic_store_n(&l2.field_8, 1, __ATOMIC_RELEASE);
    l2.field_c = false;
    new (&l2) Unk_244f8e8;
    (&l2)->Unk_15c7dd0(Unk_15c7dc0_get(), 0);
    (&l1)->nn::nex::MD5Checksum::vf2(*static_cast<nn::nex::Buffer*>(l0.field_10), &l2);
    new (&result) nn::nex::Key(reinterpret_cast<const u8*>(static_cast<u8*>(reinterpret_cast<void*>(l2.field_10)) + l2.field_28), l2.field_18);
    return result;
}
