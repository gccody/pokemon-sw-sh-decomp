// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <nn/nex/String.h>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct Message; } }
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
struct Unk_15b2bf0_Arg1_10;
struct Unk_15b2bf0_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    Unk_15b2bf0_Arg1_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b2bf0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b2bf0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b2bf0_Arg1, field_18, 0x18);
struct Unk_2450ce0 {
    Unk_2450ce0(void*);
    Unk_2450ce0() {}
    u64 _0[0xe];
};
struct Unk_15b2bf0_Arg2_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_15b2bf0_Arg1_10 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15b2bf0_Arg1_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b2bf0_Arg1_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15b2bf0_Arg1_10, field_28, 0x28);
struct Unk_15de370_Result {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x10];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15de370_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15de370_Result, field_28, 0x28);
struct Unk_15b2bf0_S0 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
};
PKMN_OFFSET_ASSERT(Unk_15b2bf0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15b2bf0_S0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_15b2bf0_S0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_15b2bf0_S0, field_3, 0x3);
struct nn::nex::Message {
    ~Message();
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
void Unk_162d000_read(nn::nex::ByteStream*, nn::nex::String&);
void* Unk_15bc5d0(const char*, const char*);
void* Unk_15bb6c0(nn::nex::String*, const char*);
Unk_15b2bf0_Arg2_0* Unk_15b2930(void*, void*);
u64 Unk_15c7dc0_get();
Unk_15de370_Result* Unk_15de370(void*);
void Unk_15c3ee0(nn::nex::Buffer*, void*, u64, u64);

// 0x71015b2bf0
void Unk_15b2bf0(void*, void* a1, void* a2) {
    Unk_15b2bf0_Arg1* p1_ = static_cast<Unk_15b2bf0_Arg1*>(a1);
    Unk_15b2bf0_Arg2_0** p2_ = static_cast<Unk_15b2bf0_Arg2_0**>(a2);
    nn::nex::String l0;
    Unk_162d000_read(reinterpret_cast<nn::nex::ByteStream*>(p1_), l0);
    void* r0 = Unk_15bc5d0(static_cast<const char*>(l0.m_ptr), "Community");
    void* p0;
    if (static_cast<u32>(reinterpret_cast<u64>(r0)) & 1) {
        void* r1 = Unk_15bb6c0(&l0, "PersistentGathering");
        p0 = r1;
    } else {
        p0 = r0;
    }
    *p2_ = Unk_15b2930(p0, &l0);
    nn::nex::Buffer l1;
    new (&l1) Unk_244dc08;
    __atomic_store_n(&l1.field_8, 1, __ATOMIC_RELEASE);
    l1.field_c = false;
    new (&l1) Unk_244f8e8;
    (&l1)->Unk_15c7dd0(Unk_15c7dc0_get(), 0);
    Unk_15b2bf0_Arg1_10* p1 = p1_->field_10;
    u64 v0 = p1_->field_18;
    u64 v1 = p1->field_18;
    if (v1 - v0 <= 3) {
        p1_->field_8 = 1;
    } else {
        Unk_15b2bf0_S0* p2 = reinterpret_cast<Unk_15b2bf0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(p1->field_10)) + p1->field_28 + v0);
        u8 v2 = p2->field_0;
        u8 v3 = p2->field_1;
        u64 v4 = static_cast<u64>(v2) & 0xffffffffffff00ff | static_cast<u64>(static_cast<u8>(static_cast<u64>(v3))) << 8;
        u8 v5 = p2->field_2;
        u8 v6 = p2->field_3;
        p1_->field_18 = v0 + 4;
        u64 v7 = (v4 & 0xffffffffff00ffff | static_cast<u64>(static_cast<u8>(static_cast<u64>(v5))) << 0x10) & 0xffffffff00ffffff | static_cast<u64>(static_cast<u8>(static_cast<u64>(v6))) << 0x18;
        if (v1 - (v0 + 4) < v7) {
            p1_->field_8 = 1;
        } else {
            Unk_15de370_Result* r2 = Unk_15de370(p1_);
            Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(&l1), static_cast<u8*>(reinterpret_cast<void*>(r2->field_10)) + r2->field_28 + p1_->field_18, v7, static_cast<u64>(-1));
            u8* v8 = static_cast<u8*>(reinterpret_cast<void*>(p1_->field_18)) + v7;
            if (p1_->field_10->field_18 >= reinterpret_cast<u64>(v8)) {
                p1_->field_18 = reinterpret_cast<u64>(v8);
            }
        }
    }
    Unk_2450ce0 l2(&l1);
    (*p2_)->vf7(&l2);
    reinterpret_cast<nn::nex::Message*>(&l2)->~Message();
}
