// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace btl {
namespace net {
namespace watch {
namespace protocol_buffers {
struct WatchCommand;
}
}  // namespace watch
}  // namespace net
}  // namespace btl
namespace google {
namespace protobuf {
namespace internal {
struct ArenaStringPtr;
}
}  // namespace protobuf
}  // namespace google
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <bool>
struct __basic_string_common;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct allocator;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename>
struct basic_string;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct char_traits;
}
}  // namespace std
struct Unk_8b0020_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct btl::net::watch::protocol_buffers::WatchCommand {
    virtual void vf0();
    WatchCommand();
    u8 _8[0x10];
    u32 field_18;
    u8 _1c[0x4];
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* field_20;
};
PKMN_OFFSET_ASSERT(btl::net::watch::protocol_buffers::WatchCommand, field_18, 0x18);
PKMN_OFFSET_ASSERT(btl::net::watch::protocol_buffers::WatchCommand, field_20, 0x20);
struct Unk_8b0020_Local88 {
    btl::net::watch::protocol_buffers::WatchCommand* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8b0020_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8b0020_Local88, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
};
struct Unk_8b0020_Local78_10;
template <>
struct std::__1::__basic_string_common<true> {
    [[noreturn]] void __throw_length_error() const;
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    Unk_8b0020_Local78_10* field_10;
};
PKMN_OFFSET_ASSERT(std::__1::__basic_string_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__basic_string_common<true>, field_1, 0x1);
PKMN_OFFSET_ASSERT(std::__1::__basic_string_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__basic_string_common<true>, field_10, 0x10);
struct Unk_8b0020_Local78_10;
struct google::protobuf::internal::ArenaStringPtr {
    void CreateInstanceNoArena(const std::__1::basic_string<char,
                                                            std::__1::char_traits<char>,
                                                            std::__1::allocator<char>>*);
};
template <>
struct std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> {
    void operator=(const std::__1::
                       basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&);
};
struct Unk_23b9c10_d8 {
    bool Unk_8b0260(const btl::net::watch::protocol_buffers::WatchCommand&);
};
struct Unk_8b0020_Self {
    u64 _0[0x3];
    Unk_8b0020_Self_18* field_18;
    u8 _20[0x8];
    u8 field_28;
    u8 _29[0xaf];
    Unk_23b9c10_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_8b0020_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8b0020_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8b0020_Self, field_d8, 0xd8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u32 Unk_2771620;
namespace google {
namespace protobuf {
namespace internal {
extern std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*
    empty_string_;
}
}  // namespace protobuf
}  // namespace google

// 0x71008b0020
bool Unk_8b0020(void* a0, u32 a1, void* a2, u64 a3) {
    Unk_8b0020_Self* self = static_cast<Unk_8b0020_Self*>(a0);
    Unk_23b9c10_d8* p0 = self->field_d8;
    bool v7;
    if (p0 != nullptr) {
        Unk_8b0020_Self_18* p1 = self->field_18;
        void* r0 = p1->vf2(0x30, 8);
        u32 v0 = Unk_2771620;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
        u64 v1 = r1->field_80;
        if (v1 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p1);
        u64 v2 = r1->field_80;
        r1->field_80 = v2 + 1;
        btl::net::watch::protocol_buffers::WatchCommand* r2 =
            new (r0) btl::net::watch::protocol_buffers::WatchCommand();
        u64 v3 = r1->field_80;
        r1->field_80 = v3 - 1;
        std::__1::__basic_string_common<true> l1;
        Unk_8b0020_Local88 l0;
        l0.field_0 = r2;
        new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
        btl::net::watch::protocol_buffers::WatchCommand* p2 = l0.field_0;
        std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* p3 =
            google::protobuf::internal::empty_string_;
        memset(&l1, 0, 0x18);
        if (a3 >= static_cast<u64>(-16)) {
            (&l1)->__throw_length_error();
        }
        google::protobuf::internal::ArenaStringPtr* p4 =
            reinterpret_cast<google::protobuf::internal::ArenaStringPtr*>(&p2->field_20);
        Unk_8b0020_Local78_10* p5;
        if (a3 < 0x17) {
            l1.field_0 = static_cast<u32>(a3) << 1;
            p5 = reinterpret_cast<Unk_8b0020_Local78_10*>(l1.field_1);
        } else {
            u64 v4 = a3 + 0x10 & -16;
            void* r3 = operator new(v4);
            l1.field_8 = a3;
            l1.field_10 = static_cast<Unk_8b0020_Local78_10*>(r3);
            *reinterpret_cast<btl::net::watch::protocol_buffers::WatchCommand**>(&l1) =
                reinterpret_cast<btl::net::watch::protocol_buffers::WatchCommand*>(v4 | 1);
            p5 = static_cast<Unk_8b0020_Local78_10*>(r3);
        }
        Unk_8b0020_Local78_10* p6;
        if (a3 == 0) {
            p6 = reinterpret_cast<Unk_8b0020_Local78_10*>(l1.field_1);
        } else {
            memcpy(p5, static_cast<const void*>(a2), a3);
            p6 = p5;
        }
        reinterpret_cast<u8*>(p6)[a3] = 0;
        std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* p7 =
            p2->field_20;
        if (p7 != p3) {
            *p7 = *reinterpret_cast<std::__1::basic_string<char, std::__1::char_traits<char>,
                                                           std::__1::allocator<char>>*>(&l1);
        } else {
            p4->CreateInstanceNoArena(
                reinterpret_cast<const std::__1::basic_string<char, std::__1::char_traits<char>,
                                                              std::__1::allocator<char>>*>(&l1));
        }
        u8 v5 = l1.field_0;
        if (v5 & 1) {
            Unk_8b0020_Local78_10* p8 = l1.field_10;
            operator delete(p8);
        }
        reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
        *reinterpret_cast<btl::net::watch::protocol_buffers::WatchCommand**>(&l1) = r2;
        new (reinterpret_cast<Unk_65da00_Scope*>(&l1.field_8))
            Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
        btl::net::watch::protocol_buffers::WatchCommand* p9 =
            *reinterpret_cast<btl::net::watch::protocol_buffers::WatchCommand**>(&l1);
        u8 v6 = self->field_28;
        p9->field_18 = v6;
        reinterpret_cast<Unk_65da00_Scope*>(&l1.field_8)->~Unk_65da00_Scope();
        Unk_23b9c10_d8* p10 = self->field_d8;
        bool r4 = p10->Unk_8b0260(*r2);
        new (&l1) Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
        r2->vf0();
        p1->vf3(r2, 0x30, 8);
        reinterpret_cast<Unk_65da00_Scope*>(&l1)->~Unk_65da00_Scope();
        v7 = r4;
    } else {
        v7 = false;
    }
    return v7;
}
