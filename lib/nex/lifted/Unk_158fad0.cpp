// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <nn/nex/ByteStream.h>
#include <types.h>

struct Unk_158ae80;
namespace nn { namespace nex { template <typename> struct MemAllocator; } }
namespace nn { namespace nex { struct String; } }
namespace std { inline namespace __1 { template <typename, typename> struct vector; } }
struct Unk_244c3d8;
struct Unk_158fad0_Arg1_0;
template <> struct std::__1::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>> {
    void reserve(u64);
    template <class T0> void __push_back_slow_path(T0&&);
    Unk_158fad0_Arg1_0* field_0;
    Unk_158fad0_Arg1_0* field_8;
    Unk_158fad0_Arg1_0* field_10;
};
struct Unk_158fad0_Localc0 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x7];
    u8 field_10[0x8];
    bool field_18;
    u8 _19[0xf];
    void* field_28;
    u64 field_30;
    u8 field_38[0x8];
    bool field_40;
    u8 _41[0xf];
    void* field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_158fad0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158fad0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_158fad0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_158fad0_Localc0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_158fad0_Localc0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_158fad0_Localc0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_158fad0_Localc0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_158fad0_Localc0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_158fad0_Localc0, field_58, 0x58);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_158fad0_Arg1_0 {
    virtual void vf0();
    bool field_8;
    u8 _9[0x7];
    u8 field_10[0x8];
    bool field_18;
    u8 _19[0xf];
    void* field_28;
    u64 field_30;
    u8 field_38[0x8];
    bool field_40;
    u8 _41[0xf];
    void* field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_158fad0_Arg1_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158fad0_Arg1_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_158fad0_Arg1_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_158fad0_Arg1_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_158fad0_Arg1_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_158fad0_Arg1_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_158fad0_Arg1_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_158fad0_Arg1_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_158fad0_Arg1_0, field_58, 0x58);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244c438 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c438() {}
};
struct Unk_244c3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c3d8() {}
};
void Unk_158ae80_read(nn::nex::ByteStream*, Unk_158ae80&);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);

// 0x710158fad0
void Unk_158fad0(void* a0, void* a1) {
    nn::nex::ByteStream* stream = static_cast<nn::nex::ByteStream*>(a0);
    Unk_158fad0_Arg1_0* p0 = static_cast<std::__1::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>>*>(a1)->field_0;
    Unk_158fad0_Arg1_0* p1 = static_cast<std::__1::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>>*>(a1)->field_8;
    if (p1 != p0) {
        Unk_158fad0_Arg1_0* p2 = p1;
        do {
            Unk_158fad0_Arg1_0* p3 = p2 - 1;
            p3->vf0();
            p2 = p3;
        } while (p0 != p2);
    }
    static_cast<std::__1::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>>*>(a1)->field_8 = p0;
    u32 v5;
    if (!nn::nex::ReadLength(stream, v5)) {
        return;
    }
    static_cast<std::__1::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>>*>(a1)->reserve(v5);
    if (v5 == 0) {
        return;
    }
    Unk_158fad0_Localc0 l0;
    void* p6 = &l0.field_18;
    nn::nex::String* p7 = reinterpret_cast<nn::nex::String*>(l0.field_10);
    u32 v6 = 0;
    for (;;) {
        if (stream->m_error != 0) {
            return;
        }
        l0.field_28 = p6;
        l0.field_30 = 0x10;
        l0.field_50 = &l0.field_40;
        l0.field_58 = 0x10;
        l0.field_8 = 0;
        new (reinterpret_cast<u8*>(&l0) + 0x10) Unk_23a2630;
        l0.field_18 = false;
        new (reinterpret_cast<u8*>(&l0) + 0x38) Unk_23a2630;
        l0.field_40 = false;
        new (&l0) Unk_244c3d8;
        Unk_158ae80_read(stream, *reinterpret_cast<Unk_158ae80*>(&l0));
        if (stream->m_error != 0) {
            break;
        }
        Unk_158fad0_Arg1_0* p8 = static_cast<std::__1::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>>*>(a1)->field_8;
        if (p8 != static_cast<std::__1::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>>*>(a1)->field_10) {
            new (p8) Unk_244c438;
            p8->field_8 = l0.field_8;
            void* p9 = p8->field_10;
            new (reinterpret_cast<u8*>(p8) + 0x10) Unk_23a2630;
            p8->field_18 = false;
            p8->field_28 = &p8->field_18;
            p8->field_30 = 0x10;
            Unk_15bc1e0(static_cast<nn::nex::String*>(p9), static_cast<const char*>(l0.field_28), static_cast<u64>(-1));
            void* p10 = p8->field_38;
            new (reinterpret_cast<u8*>(p8) + 0x38) Unk_23a2630;
            p8->field_40 = false;
            p8->field_50 = &p8->field_40;
            p8->field_58 = 0x10;
            Unk_15bc1e0(static_cast<nn::nex::String*>(p10), static_cast<const char*>(l0.field_50), static_cast<u64>(-1));
            new (p8) Unk_244c3d8;
            ++static_cast<std::__1::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>>*>(a1)->field_8;
        } else {
            static_cast<std::__1::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>>*>(a1)->__push_back_slow_path<const Unk_244c3d8&>(*reinterpret_cast<Unk_244c3d8*>(&l0));
        }
        new (reinterpret_cast<u8*>(&l0) + 0x38) Unk_23a2630;
        new (&l0) Unk_244c438;
        reinterpret_cast<nn::nex::String*>(l0.field_38)->Unk_15bc310();
        new (reinterpret_cast<u8*>(&l0) + 0x10) Unk_23a2630;
        p7->Unk_15bc310();
        u32 v7 = v6 + 1;
        if (v7 >= v5) {
            return;
        }
        v6 = v7;
    }
    Unk_158fad0_Arg1_0* p11 = static_cast<std::__1::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>>*>(a1)->field_0;
    Unk_158fad0_Arg1_0* p12 = static_cast<std::__1::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>>*>(a1)->field_8;
    if (p12 != p11) {
        Unk_158fad0_Arg1_0* p13 = p12;
        do {
            Unk_158fad0_Arg1_0* p14 = p13 - 1;
            p14->vf0();
            p13 = p14;
        } while (p11 != p13);
    }
    static_cast<std::__1::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>>*>(a1)->field_8 = p11;
    new (&l0) Unk_244c438;
    new (reinterpret_cast<u8*>(&l0) + 0x38) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(l0.field_38)->Unk_15bc310();
    new (reinterpret_cast<u8*>(&l0) + 0x10) Unk_23a2630;
    p7->Unk_15bc310();
}
