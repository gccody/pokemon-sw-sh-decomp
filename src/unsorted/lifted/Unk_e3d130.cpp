// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Get() const { return m_ptr; }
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
struct Unk_5cfaf0_Name;
struct Unk_5cfad0_Literal {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfad0_Literal(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_e3d130_Self_68;
struct Unk_242f498;
struct Unk_e3d130_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_e3d130_Self_68* field_68;
    u8 _70[0x20];
    Unk_242f498* field_90;
};
PKMN_OFFSET_ASSERT(Unk_e3d130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e3d130_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e3d130_Self, field_90, 0x90);
struct Unk_e3d130_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3d130_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e3d130_Self_68* field_60;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_242f498, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_630, 0x630);
struct Unk_e3d130_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3d130_Self_68, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
void Unk_14dfa90(void*, void*);
void Unk_1307dd0_call(void*, void*, bool);
bool Unk_1308340(void*);
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100e3d130
void Unk_e3d130(void* a0) {
    Unk_e3d130_Self* self = static_cast<Unk_e3d130_Self*>(a0);
    Unk_e3d130_Self_68* p0 = self->field_68;
    self->field_68 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e3d130_Self_68_48*>(&p0->field_48)->vf3();
    }
    Unk_242f498* p1 = self->field_90;
    self->field_90 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e3d130_Self_90_48*>(&p1->field_48)->vf3();
    }
    void* p3 =
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90))
            .m_ptr->field_60->field_630;
    if (p3 != nullptr) {
        Unk_14dfa90(p3, reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x68));
    }
    Unk_Assign(self->field_90, Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(
                                   static_cast<Unk_239a418_Allocator*>(self->field_8))));
    Unk_1307dd0_call(self->field_90,
                     Unk_AddressOf(Unk_5cfad0_Literal("script/common_scr.dat").Unk_5cfad0()), true);
    if (!Unk_1308340(self->field_90)) {
        do {
            nn::os::SleepThread(nn::TimeSpan{0xf42400});
        } while (!Unk_1308340(self->field_90));
    }
    Unk_Assign(self->field_68, Unk_239a418_Ref<Unk_e3d130_Self_68>(
                                   reinterpret_cast<const Unk_239a418_Ref<Unk_e3d130_Self_68>&>(
                                       self->field_90->field_60)));
}
