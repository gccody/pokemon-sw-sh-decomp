// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_27d1048_Object;
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct Empty;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct PlayerReadyAsync;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_ffacf0_Self {
    u64 _0[0xf];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ffacf0_Self, field_78, 0x78);
struct Unk_ffad20_Self {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ffad20_Self, field_18, 0x18);
struct Unk_ffadd0_Self {
    u64 _0[0xf];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ffadd0_Self, field_78, 0x78);
struct Unk_ffae00_Self {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ffae00_Self, field_18, 0x18);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2406d48 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x11];
    u8 field_61;
    u8 _62[0x26];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2406d48, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2406d48, field_61, 0x61);
PKMN_OFFSET_ASSERT(Unk_2406d48, field_88, 0x88);
struct Unk_ffcc10_Self {
    u8 _0[0x149];
    u8 field_149;
    u8 _14a[0x6];
    void* field_150;
    bool field_158;
};
PKMN_OFFSET_ASSERT(Unk_ffcc10_Self, field_149, 0x149);
PKMN_OFFSET_ASSERT(Unk_ffcc10_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_ffcc10_Self, field_158, 0x158);
struct Unk_2406d48_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fff800_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual net_contents::battle::nbr::protocol_buffers::PlayerReadyAsync* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct net_contents::battle::nbr::protocol_buffers::PlayerReadyAsync {
    virtual void vf0();
    PlayerReadyAsync();
};
struct Unk_2406a60 {
    bool Unk_fff8f0(const net_contents::battle::nbr::protocol_buffers::PlayerReadyAsync&);
};
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
};
struct Unk_fff800_Self {
    u64 _0[0x10];
    Unk_fff800_Self_80* field_80;
    Unk_2406a60* field_88;
};
PKMN_OFFSET_ASSERT(Unk_fff800_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fff800_Self, field_88, 0x88);
struct Unk_1000f80_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual net_contents::battle::nbr::protocol_buffers::Empty* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::battle::nbr::protocol_buffers::Empty {
    virtual void vf0();
    Empty();
};
struct Unk_1000f80_Self {
    u64 _0[0x10];
    Unk_1000f80_Self_80* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1000f80_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1000f80_Self, field_88, 0x88);
struct Unk_1001140_Self_380;
struct Unk_1001140_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1001140_Self_380* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1001140_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1001140_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1001140_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1001140_Return, field_18, 0x18);
struct Unk_1001140_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1001140_Self {
    u64 _0[0x6d];
    u64 field_368;
    u64 field_370;
    u64 field_378;
    Unk_1001140_Self_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_1001140_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_1001140_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1001140_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_1001140_Self, field_380, 0x380);
struct Unk_1001140_Self_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1001140_Self_380, field_48, 0x48);
struct Unk_10014e0_Self {
    u8 _0[0x351];
    u8 field_351;
    u8 field_352;
};
PKMN_OFFSET_ASSERT(Unk_10014e0_Self, field_351, 0x351);
PKMN_OFFSET_ASSERT(Unk_10014e0_Self, field_352, 0x352);
struct Unk_2406c80 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x11];
    u8 field_61;
    u8 _62[0x26];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2406c80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2406c80, field_61, 0x61);
PKMN_OFFSET_ASSERT(Unk_2406c80, field_88, 0x88);
struct Unk_1001740_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x50];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_1001740_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1001740_Self, field_110, 0x110);
struct Unk_2406c80_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1001880_Self {
    u64 _0[0x23];
    void* field_118;
    u8 field_120;
    u8 _121[0x7];
    void* field_128;
    u8 field_130[0x8];
    void* field_138;
};
PKMN_OFFSET_ASSERT(Unk_1001880_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1001880_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1001880_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1001880_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1001880_Self, field_138, 0x138);
struct Unk_2407068 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x11];
    u8 field_61;
    u8 _62[0x26];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2407068, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2407068, field_61, 0x61);
PKMN_OFFSET_ASSERT(Unk_2407068, field_88, 0x88);
struct Unk_2407068_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2406e10 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x11];
    u8 field_61;
    u8 _62[0x26];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2406e10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2406e10, field_61, 0x61);
PKMN_OFFSET_ASSERT(Unk_2406e10, field_88, 0x88);
struct Unk_1001af0_Self {
    u64 _0[0x28];
    void* field_140;
    u8 field_148;
};
PKMN_OFFSET_ASSERT(Unk_1001af0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1001af0_Self, field_148, 0x148);
struct Unk_2406e10_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1002400_Self {
    u64 _0[0x4d];
    void* field_268;
    u8 field_270;
};
PKMN_OFFSET_ASSERT(Unk_1002400_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_1002400_Self, field_270, 0x270);
struct Unk_2406fa0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x11];
    u8 field_61;
    u8 _62[0x26];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2406fa0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2406fa0, field_61, 0x61);
PKMN_OFFSET_ASSERT(Unk_2406fa0, field_88, 0x88);
struct Unk_1002840_Self_380;
struct Unk_1002840_Self {
    u64 _0[0x6b];
    void* field_358;
    u8 field_360;
    u8 _361[0x7];
    u64 field_368;
    void* field_370;
    u64 field_378;
    Unk_1002840_Self_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_1002840_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_1002840_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_1002840_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_1002840_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1002840_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_1002840_Self, field_380, 0x380);
struct Unk_1002840_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2406fa0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1002840_Self_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1002840_Self_380, field_48, 0x48);
struct Unk_1002a80_Self_88;
struct Unk_24067f8_0 {
    virtual ~Unk_24067f8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*, u64);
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
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    u8 _8[0x40];
};
struct Unk_24067f8_48 {
    virtual ~Unk_24067f8_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_24067f8_50 {
    virtual void vf6();
    virtual ~Unk_24067f8_50() {}
    u8 _58[0x8];
};
struct Unk_24067f8_60 {
    virtual void vf60_0();
};
struct Unk_24067f8_68 {
    virtual void vf23();
    virtual void vf68_1();
    virtual void vf68_2();
    virtual void vf68_3();
    virtual void vf68_4();
    virtual void vf68_5();
    virtual void vf68_6();
    virtual void vf68_7();
};
struct Unk_24067f8_70 {
    virtual void vf8(void*, u64);
    virtual void vf12();
    virtual void vf13();
    virtual void vf19();
    virtual void vf18();
    virtual void vf70_5();
    virtual void vf9();
    virtual void vf70_7();
    virtual void vf16();
    virtual void vf70_9();
    virtual void vf14();
    virtual void vf70_11();
    virtual void vf11();
    virtual void vf10();
};
struct Unk_24067f8_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
};
struct Unk_24067f8 : Unk_24067f8_0,
                     Unk_24067f8_48,
                     Unk_24067f8_50,
                     Unk_24067f8_60,
                     Unk_24067f8_68,
                     Unk_24067f8_70,
                     Unk_24067f8_78 {
    virtual void vf8(void*, u64);
    ~Unk_24067f8();
    u8 _80[0x8];
    Unk_1002a80_Self_88* field_88;
    u8 _90[0x28];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24067f8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_b8, 0xb8);
struct Unk_1002a80_Self_88 {
    u64 _0[0x54];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_1002a80_Self_88, field_2a0, 0x2a0);
struct Unk_1002a80_Arg1 {
    u64 _0[0x3];
    u64 field_18;
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1002a80_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1002a80_Arg1, field_20, 0x20);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_ffd130(void*, void*, u16);
u32 Unk_10619f0(Unk_27d1048_Object*);
bool Unk_10617a0(u64);
extern void* Unk_27d1048;
void Unk_1004850(void*);
void Unk_8e0310(void*, void*);
extern "C" unsigned long strlen(const char*);
void Unk_1002bf0(void*, void*);
void Unk_6d7ac0(u64, u64, bool);

// 0x7100ffacf0
void Unk_ffacf0(void* a0) {
    Unk_ffacf0_Self* self = static_cast<Unk_ffacf0_Self*>(a0);
    u32 v0 = self->field_78;
    switch (v0) {
        case 0:
        case 0xf:
        case 0x11:
            return;
        default:
            self->field_78 = 0;
            return;
    }
}

// 0x7100ffad20
void Unk_ffad20(void* a0) {
    Unk_ffad20_Self* self = static_cast<Unk_ffad20_Self*>(a0);
    u32 v0 = self->field_18;
    switch (v0) {
        case 0:
        case 0xf:
        case 0x11:
            return;
        default:
            self->field_18 = 0;
            return;
    }
}

// 0x7100ffadd0
void Unk_ffadd0(void* a0) {
    Unk_ffadd0_Self* self = static_cast<Unk_ffadd0_Self*>(a0);
    u32 v0 = self->field_78;
    switch (v0) {
        case 0:
        case 0xf:
        case 0x11:
            return;
        default:
            self->field_78 = 0;
            return;
    }
}

// 0x7100ffae00
void Unk_ffae00(void* a0) {
    Unk_ffae00_Self* self = static_cast<Unk_ffae00_Self*>(a0);
    u32 v0 = self->field_18;
    switch (v0) {
        case 0:
        case 0xf:
        case 0x11:
            return;
        default:
            self->field_18 = 0;
            return;
    }
}

// 0x7100ffcc10
void Unk_ffcc10(void* a0) {
    Unk_ffcc10_Self* self = static_cast<Unk_ffcc10_Self*>(a0);
    void* p0 = self->field_150;
    Unk_2406d48* p1;
    if (p0 != nullptr) {
        Unk_2406d48* r0 = Unk_LockAs<Unk_2406d48>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return;
    }
    if (p1->field_61 != 0) {
        self->field_158 = p1->field_88 == self->field_149;
    }
    reinterpret_cast<Unk_2406d48_Object_48*>(&p1->field_48)->vf3();
}

// 0x7100fff800
bool Unk_fff800(void* a0) {
    Unk_fff800_Self* self = static_cast<Unk_fff800_Self*>(a0);
    Unk_fff800_Self_80* p0 = self->field_80;
    net_contents::battle::nbr::protocol_buffers::PlayerReadyAsync* r0 = p0->vf2(0x18, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    new (r0) net_contents::battle::nbr::protocol_buffers::PlayerReadyAsync();
    --r1->field_80;
    bool r2 = self->field_88->Unk_fff8f0(*r0);
    Unk_65da00_Scope l0(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
    r0->vf0();
    p0->vf3(r0, 0x18, 8);
    return r2;
}

// 0x7101000f80
bool Unk_1000f80(void* a0) {
    Unk_1000f80_Self* self = static_cast<Unk_1000f80_Self*>(a0);
    Unk_1000f80_Self_80* p0 = self->field_80;
    net_contents::battle::nbr::protocol_buffers::Empty* r0 = p0->vf2(0x18, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    new (r0) net_contents::battle::nbr::protocol_buffers::Empty();
    --r1->field_80;
    bool r2 = Unk_ffd130(self->field_88, r0, 7);
    Unk_65da00_Scope l0(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
    r0->vf0();
    p0->vf3(r0, 0x18, 8);
    return r2;
}

// 0x7101001140
Unk_1001140_Return Unk_1001140(void* a0) {
    Unk_1001140_Self* self = static_cast<Unk_1001140_Self*>(a0);
    Unk_1001140_Return result;
    result.field_0 = self->field_368;
    result.field_8 = self->field_370;
    u64 v0 = self->field_378;
    Unk_1001140_Self_380* p0 = self->field_380;
    result.field_10 = v0;
    result.field_18 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_1001140_Self_380_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x71010014e0
bool Unk_10014e0(void* a0) {
    Unk_10014e0_Self* self = static_cast<Unk_10014e0_Self*>(a0);
    void* p0 = Unk_27d1048;
    bool v1;
    if (p0 != nullptr) {
        u8 v0 = self->field_352;
        u32 r0 = Unk_10619f0(static_cast<Unk_27d1048_Object*>(p0));
        if (self->field_351 == 0 && (v0 == 0 ? 2 : 4) == static_cast<s32>(r0)) {
            v1 = !Unk_10617a0(reinterpret_cast<u64>(p0));
        } else {
            v1 = true;
        }
    } else {
        v1 = true;
    }
    return v1;
}

// 0x7101001740
void Unk_1001740(void* a0) {
    Unk_1001740_Self* self = static_cast<Unk_1001740_Self*>(a0);
    void* p0 = self->field_b8;
    Unk_2406c80* p1;
    if (p0 != nullptr) {
        Unk_2406c80* r0 = Unk_LockAs<Unk_2406c80>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return;
    }
    if (p1->field_61 != 0) {
        self->field_110 = p1->field_88;
    }
    reinterpret_cast<Unk_2406c80_Object_48*>(&p1->field_48)->vf3();
}

// 0x7101001880
void Unk_1001880(void* a0) {
    Unk_1001880_Self* self = static_cast<Unk_1001880_Self*>(a0);
    void* p0 = self->field_118;
    if (p0 != nullptr) {
        Unk_2406d48* r0 = Unk_LockAs<Unk_2406d48>(p0).Release();
        if (r0 != nullptr) {
            if (r0->field_61 != 0) {
                self->field_120 = r0->field_88;
            }
            reinterpret_cast<Unk_2406d48_Object_48*>(&r0->field_48)->vf3();
        }
    }
    Unk_2407068* p2;
    if (self->field_120 == 2) {
        void* p1 = self->field_128;
        if (p1 != nullptr) {
            Unk_2407068* r1 = Unk_LockAs<Unk_2407068>(p1).Release();
            p2 = r1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    if (p2 == nullptr) {
        return;
    }
    if (p2->field_61 != 0) {
        Unk_1004850(self->field_130);
        void* p3 = self->field_138;
        if (p3 != nullptr) {
            Unk_8e0310(p3, p2->field_88);
        }
    }
    reinterpret_cast<Unk_2407068_Object_48*>(&p2->field_48)->vf3();
}

// 0x7101001af0
void Unk_1001af0(void* a0) {
    Unk_1001af0_Self* self = static_cast<Unk_1001af0_Self*>(a0);
    void* p0 = self->field_140;
    Unk_2406e10* p1;
    if (p0 != nullptr) {
        Unk_2406e10* r0 = Unk_LockAs<Unk_2406e10>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return;
    }
    if (p1->field_61 != 0) {
        self->field_148 = p1->field_88;
    }
    reinterpret_cast<Unk_2406e10_Object_48*>(&p1->field_48)->vf3();
}

// 0x7101002400
void Unk_1002400(void* a0) {
    Unk_1002400_Self* self = static_cast<Unk_1002400_Self*>(a0);
    void* p0 = self->field_268;
    Unk_2406e10* p1;
    if (p0 != nullptr) {
        Unk_2406e10* r0 = Unk_LockAs<Unk_2406e10>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return;
    }
    if (p1->field_61 != 0) {
        self->field_270 = p1->field_88;
    }
    reinterpret_cast<Unk_2406e10_Object_48*>(&p1->field_48)->vf3();
}

// 0x7101002840
void Unk_1002840(void* a0) {
    Unk_1002840_Self* self = static_cast<Unk_1002840_Self*>(a0);
    void* p0 = self->field_358;
    Unk_2406fa0* p1;
    if (p0 != nullptr) {
        Unk_2406fa0* r0 = Unk_LockAs<Unk_2406fa0>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return;
    }
    if (p1->field_61 != 0) {
        u64 r1 = strlen(reinterpret_cast<const char*>(p1->field_88));
        u64 v0 = Unk_Hash(reinterpret_cast<const char*>(p1->field_88));
        if (self->field_360 != 0) {
            Unk_1002840_Self_380* p2 = self->field_380;
            self->field_368 = v0;
            self->field_370 = p1->field_88;
            self->field_378 = r1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_1002840_Self_380_48*>(&p2->field_48)->vf3();
                self->field_380 = nullptr;
            }
            self->field_380 = nullptr;
        } else {
            self->field_368 = v0;
            self->field_370 = p1->field_88;
            self->field_378 = r1;
            self->field_380 = nullptr;
            self->field_360 = 1;
        }
    }
    reinterpret_cast<Unk_2406fa0_Object_48*>(&p1->field_48)->vf3();
}

// 0x7101002a80
void Unk_24067f8::vf8(void* a0, u64 a1) {
    Unk_1002a80_Arg1* p1_ = static_cast<Unk_1002a80_Arg1*>(a0);
    void* p0 = field_b8;
    if (p0 != nullptr) {
        Unk_2406c80* r0 = Unk_LockAs<Unk_2406c80>(p0).Release();
        if (r0 != nullptr) {
            u8 v0 = p1_->field_20;
            u64 v1 = p1_->field_18;
            u64 l0;
            l0 = v0 == 0 ? 0 : v1;
            Unk_1002bf0(r0, &l0);
            reinterpret_cast<Unk_2406c80_Object_48*>(&r0->field_48)->vf3();
        }
    }
    Unk_1002a80_Self_88* p1 = field_88;
    u64 v2 = p1->field_2a0;
    Unk_6d7ac0(v2, a1, true);
}
