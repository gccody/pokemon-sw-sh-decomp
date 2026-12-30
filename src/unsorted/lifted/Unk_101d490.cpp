// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
#include <string>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
template <typename>
struct Unk_239a418_Ref;
namespace net_contents {
namespace nesthole {
namespace protocol_buffers {
struct NestholeBattleReady;
}
}  // namespace nesthole
}  // namespace net_contents
namespace net_contents {
namespace nesthole {
namespace protocol_buffers {
struct NestholeBattleSeed;
}
}  // namespace nesthole
}  // namespace net_contents
namespace net_contents {
namespace nesthole {
namespace protocol_buffers {
struct NestholeBossPokemon;
}
}  // namespace nesthole
}  // namespace net_contents
namespace net_contents {
namespace nesthole {
namespace protocol_buffers {
struct NestholeRewards;
}
}  // namespace nesthole
}  // namespace net_contents
namespace net_contents {
namespace nesthole {
namespace protocol_buffers {
struct NestholeSelectPokemon;
}
}  // namespace nesthole
}  // namespace net_contents
namespace net_contents {
namespace nesthole {
namespace protocol_buffers {
struct NestholeTimeLimit;
}
}  // namespace nesthole
}  // namespace net_contents
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
namespace google {
namespace protobuf {
namespace internal {
extern std::string* empty_string_;
struct ArenaStringPtr {
    void CreateInstanceNoArena(const std::string*);
};
}  // namespace internal
}  // namespace protobuf
}  // namespace google
inline void Unk_SetBytes(std::string*& field, const void* data, u64 size) {
    const std::string* none = google::protobuf::internal::empty_string_;
    const std::string value(static_cast<const char*>(data), size);
    if (field != none)
        *field = value;
    else
        reinterpret_cast<google::protobuf::internal::ArenaStringPtr*>(&field)
            ->CreateInstanceNoArena(&value);
}
struct Unk_101d490_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::nesthole::protocol_buffers::NestholeTimeLimit {
    virtual void vf0();
    NestholeTimeLimit();
    u8 _8[0x10];
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* field_18;
};
PKMN_OFFSET_ASSERT(net_contents::nesthole::protocol_buffers::NestholeTimeLimit, field_18, 0x18);
struct Unk_101d490_Local68 {
    net_contents::nesthole::protocol_buffers::NestholeTimeLimit* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101d490_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101d490_Local68, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_101d490_Local58 {
    u8 field_0;
    u8 _1[0x4];
    bool field_5;
    u8 _6[0x2];
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_101d490_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101d490_Local58, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_101d490_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101d490_Local58, field_10, 0x10);
struct Unk_101d490_Self {
    u64 _0[0x2];
    Unk_101d490_Self_10* field_10;
    u8 _18[0x50];
    void* field_68;
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_101d490_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101d490_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_101d490_Self, field_70, 0x70);
struct Unk_101e020_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::nesthole::protocol_buffers::NestholeBattleReady {
    virtual void vf0();
    NestholeBattleReady();
    u8 _8[0x10];
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* field_18;
};
PKMN_OFFSET_ASSERT(net_contents::nesthole::protocol_buffers::NestholeBattleReady, field_18, 0x18);
struct Unk_101e020_Self {
    u64 _0[0x2];
    Unk_101e020_Self_10* field_10;
    u8 _18[0x50];
    void* field_68;
    u8 _70[0x30];
    struct {
        u8 field_a0[0x8];
        u32 field_a8;
        u8 _ac[0x4];
    };
};
PKMN_OFFSET_ASSERT(Unk_101e020_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101e020_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_101e020_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_101e020_Self, field_a8, 0xa8);
struct Unk_101e020_Local68 {
    net_contents::nesthole::protocol_buffers::NestholeBattleReady* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101e020_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101e020_Local68, field_8, 0x8);
struct Unk_101e020_Local58 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_101e020_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101e020_Local58, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_101e020_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101e020_Local58, field_10, 0x10);
struct Unk_101e290_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_101e290_Self {
    u64 _0[0x2];
    Unk_101e290_Self_10* field_10;
    u8 _18[0x50];
    void* field_68;
    u8 _70[0x30];
    struct {
        u8 field_a0[0xc];
        u32 field_ac;
    };
};
PKMN_OFFSET_ASSERT(Unk_101e290_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101e290_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_101e290_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_101e290_Self, field_ac, 0xac);
struct Unk_101e290_Local58 {
    net_contents::nesthole::protocol_buffers::NestholeBattleReady* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101e290_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101e290_Local58, field_8, 0x8);
struct Unk_101e290_Local48 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_101e290_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101e290_Local48, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_101e290_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101e290_Local48, field_10, 0x10);
struct Unk_101e420_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::nesthole::protocol_buffers::NestholeSelectPokemon {
    virtual void vf0();
    NestholeSelectPokemon();
    u8 _8[0x10];
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* field_18;
};
PKMN_OFFSET_ASSERT(net_contents::nesthole::protocol_buffers::NestholeSelectPokemon, field_18, 0x18);
struct Unk_101e420_Local78 {
    net_contents::nesthole::protocol_buffers::NestholeSelectPokemon* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101e420_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101e420_Local78, field_8, 0x8);
struct Unk_101e420_Local68_10 {
    u64 _0[0x2c];
    bool field_160;
};
PKMN_OFFSET_ASSERT(Unk_101e420_Local68_10, field_160, 0x160);
struct Unk_101e420_Local68 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    Unk_101e420_Local68_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_101e420_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101e420_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101e420_Local68, field_10, 0x10);
struct Unk_101e420_Self {
    u64 _0[0x2];
    Unk_101e420_Self_10* field_10;
    u8 _18[0x50];
    void* field_68;
    u8 _70[0x40];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101e420_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101e420_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_101e420_Self, field_b0, 0xb0);
struct Unk_101e990_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::nesthole::protocol_buffers::NestholeBossPokemon {
    virtual void vf0();
    NestholeBossPokemon();
    u8 _8[0x10];
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* field_18;
};
PKMN_OFFSET_ASSERT(net_contents::nesthole::protocol_buffers::NestholeBossPokemon, field_18, 0x18);
struct Unk_101e990_Self {
    u64 _0[0x2];
    Unk_101e990_Self_10* field_10;
    u8 _18[0x50];
    void* field_68;
    u8 _70[0x1c0];
    u64 field_230;
    u64 field_238;
    u16 field_240;
    u8 field_242;
    u8 _243[0x1];
    u8 field_244[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101e990_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101e990_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_101e990_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_101e990_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_101e990_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_101e990_Self, field_242, 0x242);
PKMN_OFFSET_ASSERT(Unk_101e990_Self, field_244, 0x244);
struct Unk_101e990_Local78 {
    net_contents::nesthole::protocol_buffers::NestholeBossPokemon* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101e990_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101e990_Local78, field_8, 0x8);
struct Unk_101e990_Local68_10 {
    u32 _0[0x5b];
    bool field_16c;
};
PKMN_OFFSET_ASSERT(Unk_101e990_Local68_10, field_16c, 0x16c);
struct Unk_101e990_Local68 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    Unk_101e990_Local68_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_101e990_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101e990_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101e990_Local68, field_10, 0x10);
struct Unk_101e990_Arg1 {
    void* field_0;
    u8 _8[0x80];
    u64 field_88;
    u64 field_90;
    u16 field_98;
    u8 field_9a;
};
PKMN_OFFSET_ASSERT(Unk_101e990_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101e990_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_101e990_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_101e990_Arg1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_101e990_Arg1, field_9a, 0x9a);
struct Unk_101ec30_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::nesthole::protocol_buffers::NestholeRewards {
    virtual void vf0();
    NestholeRewards();
    u8 _8[0x10];
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* field_18;
};
PKMN_OFFSET_ASSERT(net_contents::nesthole::protocol_buffers::NestholeRewards, field_18, 0x18);
struct Unk_101ec30_Self {
    u64 _0[0x2];
    Unk_101ec30_Self_10* field_10;
    u8 _18[0x50];
    void* field_68;
    u8 _70[0x32c];
    u32 field_39c;
    u32 field_3a0;
    u32 field_3a4;
    u32 field_3a8;
    u32 field_3ac;
    u32 field_3b0;
    u32 field_3b4;
    u32 field_3b8;
    u32 field_3bc;
    u32 field_3c0;
    u32 field_3c4;
    u32 field_3c8;
    u32 field_3cc;
    u32 field_3d0;
    u32 field_3d4;
    u32 field_3d8;
    u32 field_3dc;
    u32 field_3e0;
    u32 field_3e4;
    u32 field_3e8;
    u32 field_3ec;
    u32 field_3f0;
    u32 field_3f4;
    u32 field_3f8;
    u32 field_3fc;
    u32 field_400;
    u32 field_404;
    u32 field_408;
    u32 field_40c;
    u32 field_410;
};
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_39c, 0x39c);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3ac, 0x3ac);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3b4, 0x3b4);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3bc, 0x3bc);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3c4, 0x3c4);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3cc, 0x3cc);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3d4, 0x3d4);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3dc, 0x3dc);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3e4, 0x3e4);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3ec, 0x3ec);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3f4, 0x3f4);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_3fc, 0x3fc);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_404, 0x404);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_40c, 0x40c);
PKMN_OFFSET_ASSERT(Unk_101ec30_Self, field_410, 0x410);
struct Unk_101ec30_Local88 {
    net_contents::nesthole::protocol_buffers::NestholeRewards* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101ec30_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101ec30_Local88, field_8, 0x8);
struct Unk_101ec30_Local78_10 {
    u64 _0[0xf];
    bool field_78;
};
PKMN_OFFSET_ASSERT(Unk_101ec30_Local78_10, field_78, 0x78);
struct Unk_101ec30_Local78 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    Unk_101ec30_Local78_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_101ec30_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101ec30_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101ec30_Local78, field_10, 0x10);
struct Unk_101ec30_Arg1 {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x2];
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
    u8 _1a[0x2];
    u32 field_1c;
    u16 field_20;
    u8 _22[0x2];
    u32 field_24;
    u16 field_28;
    u8 _2a[0x2];
    u32 field_2c;
    u16 field_30;
    u8 _32[0x2];
    u32 field_34;
    u16 field_38;
    u8 _3a[0x2];
    u32 field_3c;
    u16 field_40;
    u8 _42[0x2];
    u32 field_44;
    u16 field_48;
    u8 _4a[0x2];
    u32 field_4c;
    u16 field_50;
    u8 _52[0x2];
    u32 field_54;
    u16 field_58;
    u8 _5a[0x2];
    u32 field_5c;
    u16 field_60;
    u8 _62[0x2];
    u32 field_64;
    u16 field_68;
    u8 _6a[0x2];
    u32 field_6c;
    u16 field_70;
    u8 _72[0x2];
    u32 field_74;
    u16 field_78;
    u8 _7a[0x2];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_101ec30_Arg1, field_7c, 0x7c);
struct Unk_101f060_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::nesthole::protocol_buffers::NestholeBattleSeed {
    virtual void vf0();
    NestholeBattleSeed();
    u8 _8[0x10];
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* field_18;
};
PKMN_OFFSET_ASSERT(net_contents::nesthole::protocol_buffers::NestholeBattleSeed, field_18, 0x18);
struct Unk_101f060_Self {
    u64 _0[0x2];
    Unk_101f060_Self_10* field_10;
    u8 _18[0x50];
    void* field_68;
    u8 _70[0x3a8];
    u64 field_418;
};
PKMN_OFFSET_ASSERT(Unk_101f060_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101f060_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_101f060_Self, field_418, 0x418);
struct Unk_101f060_Local68 {
    net_contents::nesthole::protocol_buffers::NestholeBattleSeed* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101f060_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101f060_Local68, field_8, 0x8);
struct Unk_101f060_Local58 {
    u8 field_0;
    u8 _1[0x8];
    bool field_9;
    u8 _a[0x6];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_101f060_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101f060_Local58, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_101f060_Local58, field_10, 0x10);
extern u32 Unk_2771620;
bool Unk_101dce0(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace google {
namespace protobuf {
namespace internal {
extern std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*
    empty_string_;
}
}  // namespace protobuf
}  // namespace google
bool Unk_101e1c0(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_101e5c0(void*, void*);
class Unk_23a7aa8;
void Unk_76f7d0(Unk_23a7aa8*, void*);
bool Unk_101eb60(void*, void*);
bool Unk_101ef90(void*, void*);
bool Unk_101f1f0(void*, void*);
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x710101d490
bool Unk_101d490(void* a0) {
    Unk_101d490_Self* self = static_cast<Unk_101d490_Self*>(a0);
    Unk_101d490_Self_10* p0 = self->field_10;
    void* r0 = p0->vf2(0x28, 8);
    net_contents::nesthole::protocol_buffers::NestholeTimeLimit* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) net_contents::nesthole::protocol_buffers::NestholeTimeLimit();
    }
    Unk_101d490_Local68 l0;
    {
        l0.field_0 = r1;
        new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        net_contents::nesthole::protocol_buffers::NestholeTimeLimit* p2 = l0.field_0;
        Unk_SetBytes(p2->field_18, &self->field_70, 0x4);
    }
    reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
    bool r2 = Unk_101dce0(self->field_68, r1);
    {
        Unk_65da00_Scope l2(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        r1->vf0();
        p0->vf3(r1, 0x28, 8);
    }
    return r2;
}

// 0x710101e020
bool Unk_101e020(void* a0, bool a1) {
    Unk_101e020_Self* self = static_cast<Unk_101e020_Self*>(a0);
    Unk_101e020_Self_10* p0 = self->field_10;
    void* r0 = p0->vf2(0x28, 8);
    net_contents::nesthole::protocol_buffers::NestholeBattleReady* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) net_contents::nesthole::protocol_buffers::NestholeBattleReady();
    }
    if (a1) {
        self->field_a8 = 1;
    }
    Unk_101e020_Local68 l0;
    {
        l0.field_0 = r1;
        new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        net_contents::nesthole::protocol_buffers::NestholeBattleReady* p1 = l0.field_0;
        Unk_SetBytes(p1->field_18, self->field_a0, 0x10);
    }
    reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
    bool r2 = Unk_101e1c0(self->field_68, r1);
    {
        Unk_65da00_Scope l2(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        r1->vf0();
        p0->vf3(r1, 0x28, 8);
    }
    return r2;
}

// 0x710101e290
bool Unk_101e290(void* a0) {
    Unk_101e290_Self* self = static_cast<Unk_101e290_Self*>(a0);
    Unk_101e290_Self_10* p0 = self->field_10;
    void* r0 = p0->vf2(0x28, 8);
    net_contents::nesthole::protocol_buffers::NestholeBattleReady* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) net_contents::nesthole::protocol_buffers::NestholeBattleReady();
    }
    self->field_ac = 1;
    Unk_101e290_Local58 l0;
    {
        l0.field_0 = r1;
        new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        net_contents::nesthole::protocol_buffers::NestholeBattleReady* p1 = l0.field_0;
        Unk_SetBytes(p1->field_18, self->field_a0, 0x10);
    }
    reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
    bool r2 = Unk_101e1c0(self->field_68, r1);
    {
        Unk_65da00_Scope l2(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        r1->vf0();
        p0->vf3(r1, 0x28, 8);
    }
    return r2;
}

// 0x710101e420
bool Unk_101e420(void* a0) {
    Unk_101e420_Self* self = static_cast<Unk_101e420_Self*>(a0);
    Unk_101e420_Self_10* p0 = self->field_10;
    void* r0 = p0->vf2(0x28, 8);
    net_contents::nesthole::protocol_buffers::NestholeSelectPokemon* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) net_contents::nesthole::protocol_buffers::NestholeSelectPokemon();
    }
    Unk_101e420_Local78 l0;
    {
        l0.field_0 = r1;
        new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        net_contents::nesthole::protocol_buffers::NestholeSelectPokemon* p1 = l0.field_0;
        void* p3 = self->field_b0;
        Unk_SetBytes(p1->field_18, p3, 0x160);
    }
    reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
    bool r3 = Unk_101e5c0(self->field_68, r1);
    {
        Unk_65da00_Scope l2(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        r1->vf0();
        p0->vf3(r1, 0x28, 8);
    }
    return r3;
}

// 0x710101e990
bool Unk_101e990(void* a0, void* a1) {
    Unk_101e990_Self* self = static_cast<Unk_101e990_Self*>(a0);
    Unk_101e990_Arg1* p1_ = static_cast<Unk_101e990_Arg1*>(a1);
    Unk_101e990_Self_10* p0 = self->field_10;
    void* r0 = p0->vf2(0x28, 8);
    net_contents::nesthole::protocol_buffers::NestholeBossPokemon* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) net_contents::nesthole::protocol_buffers::NestholeBossPokemon();
    }
    void* p1 = &self->field_230;
    Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(p1_->field_0), self->field_244);
    u64 v0 = p1_->field_88;
    u64 v1 = p1_->field_90;
    u16 v2 = p1_->field_98;
    u8 v3 = p1_->field_9a;
    self->field_230 = v0;
    self->field_242 = v3;
    self->field_240 = v2;
    self->field_238 = v1;
    Unk_101e990_Local78 l0;
    {
        l0.field_0 = r1;
        new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        net_contents::nesthole::protocol_buffers::NestholeBossPokemon* p2 = l0.field_0;
        Unk_SetBytes(p2->field_18, p1, 0x16c);
    }
    reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
    bool r3 = Unk_101eb60(self->field_68, r1);
    {
        Unk_65da00_Scope l2(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        r1->vf0();
        p0->vf3(r1, 0x28, 8);
    }
    return r3;
}

// 0x710101ec30
bool Unk_101ec30(void* a0, void* a1) {
    Unk_101ec30_Self* self = static_cast<Unk_101ec30_Self*>(a0);
    Unk_101ec30_Arg1* p1_ = static_cast<Unk_101ec30_Arg1*>(a1);
    Unk_101ec30_Self_10* p0 = self->field_10;
    void* r0 = p0->vf2(0x28, 8);
    net_contents::nesthole::protocol_buffers::NestholeRewards* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) net_contents::nesthole::protocol_buffers::NestholeRewards();
    }
    self->field_39c = p1_->field_8;
    self->field_3a0 = p1_->field_c;
    self->field_3a4 = p1_->field_10;
    self->field_3a8 = p1_->field_14;
    self->field_3ac = p1_->field_18;
    self->field_3b0 = p1_->field_1c;
    self->field_3b4 = p1_->field_20;
    self->field_3b8 = p1_->field_24;
    self->field_3bc = p1_->field_28;
    self->field_3c0 = p1_->field_2c;
    self->field_3c4 = p1_->field_30;
    self->field_3c8 = p1_->field_34;
    self->field_3cc = p1_->field_38;
    self->field_3d0 = p1_->field_3c;
    self->field_3d4 = p1_->field_40;
    self->field_3d8 = p1_->field_44;
    self->field_3dc = p1_->field_48;
    self->field_3e0 = p1_->field_4c;
    self->field_3e4 = p1_->field_50;
    self->field_3e8 = p1_->field_54;
    self->field_3ec = p1_->field_58;
    self->field_3f0 = p1_->field_5c;
    self->field_3f4 = p1_->field_60;
    self->field_3f8 = p1_->field_64;
    self->field_3fc = p1_->field_68;
    self->field_400 = p1_->field_6c;
    self->field_404 = p1_->field_70;
    self->field_408 = p1_->field_74;
    self->field_40c = p1_->field_78;
    self->field_410 = p1_->field_7c;
    Unk_101ec30_Local88 l0;
    {
        l0.field_0 = r1;
        new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        net_contents::nesthole::protocol_buffers::NestholeRewards* p1 = l0.field_0;
        Unk_SetBytes(p1->field_18, &self->field_39c, 0x78);
    }
    reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
    bool r3 = Unk_101ef90(self->field_68, r1);
    {
        Unk_65da00_Scope l2(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        r1->vf0();
        p0->vf3(r1, 0x28, 8);
    }
    return r3;
}

// 0x710101f060
bool Unk_101f060(void* a0, u64 a1) {
    Unk_101f060_Self* self = static_cast<Unk_101f060_Self*>(a0);
    Unk_101f060_Self_10* p0 = self->field_10;
    void* r0 = p0->vf2(0x28, 8);
    net_contents::nesthole::protocol_buffers::NestholeBattleSeed* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) net_contents::nesthole::protocol_buffers::NestholeBattleSeed();
    }
    self->field_418 = a1;
    Unk_101f060_Local68 l0;
    {
        l0.field_0 = r1;
        new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        net_contents::nesthole::protocol_buffers::NestholeBattleSeed* p1 = l0.field_0;
        Unk_SetBytes(p1->field_18, &self->field_418, 0x8);
    }
    reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
    bool r2 = Unk_101f1f0(self->field_68, r1);
    {
        Unk_65da00_Scope l2(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
        r1->vf0();
        p0->vf3(r1, 0x28, 8);
    }
    return r2;
}
