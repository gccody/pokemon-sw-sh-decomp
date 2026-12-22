// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { struct RC4PacketEncDec; } }
namespace nn { namespace nex { struct StationURL; } }
struct Unk_15d7990_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(u64, u64, u64, void*);
    u32 field_8;
    u8 _c[0xec];
    u8 field_f8;
    u8 _f9[0x7];
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_15d7990_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d7990_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_15d7990_Self, field_100, 0x100);
struct Unk_15d7990_Local58;
struct Unk_15d7990_Arg4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual Unk_15d7990_Local58 vf23(u64);
};
struct Unk_15d7990_Local58 {
    u64 _0[0x3];
};
struct Unk_15e76f0_Self_38;
struct nn::nex::RC4PacketEncDec {
    ~RC4PacketEncDec();
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    u8 _18[0x8];
    void* field_20;
    void* field_28;
    u8 _30[0x8];
    Unk_15e76f0_Self_38* field_38;
    u8 field_40[0x28];
    u8 field_68[0x28];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::RC4PacketEncDec, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::RC4PacketEncDec, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::RC4PacketEncDec, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::RC4PacketEncDec, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::RC4PacketEncDec, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::nex::RC4PacketEncDec, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::nex::RC4PacketEncDec, field_68, 0x68);
PKMN_OFFSET_ASSERT(nn::nex::RC4PacketEncDec, field_90, 0x90);
struct Unk_15e76f0_S0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15e76f0_S1 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15e76f0_Self_38 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::Key {
    ~Key();
};
struct Unk_2450f08 {
    virtual ~Unk_2450f08();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2450f08() {}
};
struct nn::nex::StationURL {
    virtual void vf0();
    virtual void vf1();
    StationURL();
    nn::nex::InetAddress* field_8;
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
    u64 field_20;
    u64 field_28;
    void* field_30;
    u64 field_38;
    u64 field_40;
    void* field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u8 field_68;
    bool field_69;
    u8 field_6a;
};
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_50, 0x50);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_68, 0x68);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_69, 0x69);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_6a, 0x6a);
struct nn::nex::InetAddress {
    InetAddress();
};
void Unk_15cf150(u32);
void Unk_15b9390(u64);
nn::nex::InetAddress* Unk_15b6dc0(u64);
void Unk_15e9b40(void*);

// 0x71015d7990
bool Unk_15d7990(void* a0, u64 a1, u64 a2, u64 a3, void* a4) {
    Unk_15d7990_Self* self = static_cast<Unk_15d7990_Self*>(a0);
    Unk_15d7990_Arg4* p4_ = static_cast<Unk_15d7990_Arg4*>(a4);
    Unk_15cf150(self->field_8);
    u8 v0 = self->field_f8;
    if (v0 == 0 || !self->vf7(a1, a2, a3, p4_)) {
        return false;
    }
    Unk_15d7990_Local58 l0 = p4_->vf23(self->field_100);
    return true;
}

// 0x71015e76f0
nn::nex::RC4PacketEncDec::~RC4PacketEncDec() {
    new (this) Unk_2450f08;
    void* p0 = field_8;
    if (field_10 != p0) {
        void* p1 = p0;
        u32 v0 = 1;
        u64 v1 = 0;
        do {
            Unk_15e76f0_S0* p2 = reinterpret_cast<Unk_15e76f0_S0*>(static_cast<u64*>(p1)[v1]);
            if (p2 != nullptr) {
                p2->vf1();
            }
            Unk_15e76f0_S1* p3 = reinterpret_cast<Unk_15e76f0_S1*>(static_cast<u64*>(field_20)[v1]);
            if (p3 != nullptr) {
                p3->vf1();
            }
            void* p4 = field_8;
            p1 = p4;
            v1 = v0;
            v0 = v0 + 1;
        } while (static_cast<u64>(static_cast<s64>(reinterpret_cast<u64>(field_10) - reinterpret_cast<u64>(p1)) >> 3) > v1);
    }
    Unk_15e76f0_Self_38* p5 = field_38;
    if (p5 != nullptr) {
        p5->vf1();
    }
    reinterpret_cast<nn::nex::Key*>(field_90)->~Key();
    reinterpret_cast<nn::nex::Key*>(field_68)->~Key();
    reinterpret_cast<nn::nex::Key*>(field_40)->~Key();
    void* p6 = field_20;
    if (p6 != nullptr) {
        field_28 = p6;
        Unk_15b9390(reinterpret_cast<u64>(p6));
    }
    void* p7 = field_8;
    if (p7 == nullptr) {
        return;
    }
    field_10 = p7;
    Unk_15b9390(reinterpret_cast<u64>(p7));
}

// 0x71015e9650
nn::nex::StationURL::StationURL() {
    field_20 = 0;
    field_18 = &field_20;
    field_38 = 0;
    field_28 = 0;
    field_30 = &field_38;
    field_50 = 0;
    field_40 = 0;
    field_48 = &field_50;
    field_58 = 0;
    field_60 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(this) + 0x68) = 1;
    field_6a = 1;
    nn::nex::InetAddress* r0 = Unk_15b6dc0(0x90);
    if (r0 != nullptr) {
        new (r0) nn::nex::InetAddress();
    }
    field_8 = r0;
    if (field_68 == 0) {
        Unk_15e9b40(this);
    }
    field_10 = 1;
    field_69 = false;
}
