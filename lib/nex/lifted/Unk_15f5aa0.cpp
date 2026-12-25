// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <map>
#include <new>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/qList.h>

struct Unk_15ef430_Self;
struct Unk_160b230_Self;
namespace nn { namespace nex { struct InetAddress; } }
struct Unk_1602600_Self_b8_Links {
    Unk_1602600_Self_b8_Links* field_0;
    Unk_1602600_Self_b8_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1602600_Self_b8_Links, 0x10);
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct nn::nex::InetAddress {
    InetAddress();
    ~InetAddress();
    u64 _0[0x12];
    u8 field_90[0x90];
    u8 field_120[0x90];
    u8 field_1b0[0x90];
    u8 field_240[0x90];
    u8 field_2d0[0x90];
    u8 field_360[0x90];
    u8 field_3f0[0x90];
    u8 field_480[0x90];
    u8 field_510[0x90];
    u8 field_5a0[0x90];
    u8 field_630[0x90];
    u8 field_6c0[0x90];
    u8 field_750[0x90];
    u8 field_7e0[0x90];
};
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_90, 0x90);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_120, 0x120);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_240, 0x240);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_360, 0x360);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_480, 0x480);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_510, 0x510);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_630, 0x630);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_750, 0x750);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_7e0, 0x7e0);
struct Unk_15f5aa0_Self {
    u64 _0[0x87];
    u8 field_438[0x8];
    u8 field_440;
    u8 _441[0x17];
    u8 field_458[0x10];
    u8 field_468;
};
PKMN_OFFSET_ASSERT(Unk_15f5aa0_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_15f5aa0_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_15f5aa0_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_15f5aa0_Self, field_468, 0x468);
struct Unk_1602600_Self_98;
struct Unk_1602600_Self {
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
    u8 _8[0x90];
    Unk_1602600_Self_98* field_98;
    u8 field_a0[0x10];
    Unk_1602600_Self_b8_Links field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1602600_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1602600_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1602600_Self, field_b0, 0xb0);
struct Unk_1602600_Self_98 {
    u64 _0[0x17];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1602600_Self_98, field_b8, 0xb8);
struct Unk_1602600_Self_b8 {
    Unk_1602600_Self_b8_Links field_0;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1602600_Self_b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1602600_Self_b8, field_10, 0x10);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
void Unk_1616ac0(nn::nex::InetAddress*, u32, u32*);
bool Unk_160b230(Unk_160b230_Self*, const nn::nex::InetAddress&, const nn::nex::InetAddress*);
bool Unk_15ef430(Unk_15ef430_Self*, const nn::nex::InetAddress&, const nn::nex::InetAddress*);
void Unk_15ef640(void*, void*, void*, u32);
void Unk_15f5d00(void*, void*, void*, u32);
void Unk_1600c20(void*, Unk_15bbc10);

// 0x71015f5aa0
bool Unk_15f5aa0(void* a0, void* a1, u32 a2) {
    Unk_15f5aa0_Self* self = static_cast<Unk_15f5aa0_Self*>(a0);
    nn::nex::InetAddress l0;
    for (u32 i = 0; i < 14; ++i) {
        new (reinterpret_cast<nn::nex::InetAddress*>(&l0.field_90[i * 144])) nn::nex::InetAddress();
    }
    u32 l1;
    l1 = 0;
    Unk_1616ac0(&l0, 0xf, &l1);
    bool v5;
    if (l1 != 0) {
        u64 v0 = 0;
        bool v1 = true;
        do {
            void* p0 = reinterpret_cast<Unk_Stride<0x90>*>(&l0) + v0;
            bool v2;
            if (self->field_440 != 0) {
                v2 = Unk_160b230(reinterpret_cast<Unk_160b230_Self*>(self->field_438), *static_cast<nn::nex::InetAddress*>(p0), nullptr);
            } else {
                v2 = false;
            }
            bool v3;
            if (self->field_468 == 0) {
                v3 = false;
            } else {
                v3 = Unk_15ef430(reinterpret_cast<Unk_15ef430_Self*>(self->field_458), *static_cast<nn::nex::InetAddress*>(p0), nullptr);
            }
            bool v4;
            if (!((v2 | v3) != 0)) {
                v4 = false;
            } else {
                if (v3) {
                    Unk_15ef640(self->field_458, a1, p0, a2);
                    v4 = v1;
                } else {
                    Unk_15f5d00(self->field_438, a1, p0, a2);
                    v4 = v1;
                }
            }
            v0 = v0 + 1;
            v1 = v4;
        } while (v0 < static_cast<u64>(l1));
        v5 = v1;
    } else {
        v5 = true;
    }
    for (u32 i = 0; i < 14; ++i) {
        reinterpret_cast<nn::nex::InetAddress*>(&l0.field_7e0[-static_cast<s32>(i) * 144])->~InetAddress();
    }
    return v5;
}

// 0x7101602600
void Unk_1602600(Unk_1602600_Self* a0) {
    {
        nn::nex::qList<u64> l0;
        a0->vf17();
        Unk_1602600_Self_98* p0 = a0->field_98;
        Unk_1602600_Self_98* p1 = p0;
        for (;;) {
            if (p1 == reinterpret_cast<Unk_1602600_Self_98*>(a0->field_a0)) {
                break;
            }
            u64 v0 = p1->field_b8;
            l0.push_back(v0);
            Unk_1602600_Self_98* p2 = reinterpret_cast<Unk_1602600_Self_98*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p1)));
            p1 = p2;
        }
        a0->vf18();
        nn::nex::qList<u64>::iterator p3 = l0.begin();
        nn::nex::qList<u64>::iterator p4 = p3;
        while (l0.end() != p4) {
            void* p5 = reinterpret_cast<void*>(*p4);
            Unk_1600c20(p5, Unk_15bbc10(0x80050007));
            ++p4;
        }
    }
    Unk_ScopedCoreLock lock;
    Unk_1602600_Self_b8* p7 = reinterpret_cast<Unk_1602600_Self_b8*>(a0->field_b0.field_8);
    Unk_1602600_Self_b8* p8 = p7;
    for (;;) {
        if (&a0->field_b0 == &p8->field_0) {
            break;
        }
        void* p9 = p8->field_10;
        Unk_1600c20(p9, Unk_15bbc10(0x80050007));
        Unk_1602600_Self_b8* p10 = reinterpret_cast<Unk_1602600_Self_b8*>(p8->field_0.field_8);
        p8 = p10;
    }
}
