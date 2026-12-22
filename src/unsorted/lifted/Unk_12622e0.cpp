// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4660;
struct Unk_23f4760;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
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
struct Unk_12622e0_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_12622e0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12622e0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12622e0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12622e0_Localb0, field_18, 0x18);
struct Unk_12622e0_Local90 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_12622e0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12622e0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12622e0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12622e0_Local90, field_18, 0x18);
struct Unk_12622e0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x314];
    bool field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_12622e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12622e0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12622e0_Self, field_5cc, 0x5cc);
struct Unk_12625a0_Self {
    u64 _0[0x20];
    u8 field_100[0x4cb];
    u8 field_5cb;
    u8 field_5cc;
    u8 _5cd[0xb];
    u64 field_5d8;
    s64 field_5e0;
    u8 field_5e8;
    u8 _5e9[0x7];
    f64 field_5f0;
    f64 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_12625a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12625a0_Self, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_12625a0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_12625a0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12625a0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12625a0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12625a0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_12625a0_Self, field_5f8, 0x5f8);
struct Unk_1262860_Local60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1262860_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1262860_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1262860_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1262860_Local60, field_18, 0x18);
struct Unk_1262860_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u8 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_1262860_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1262860_Self, field_5cc, 0x5cc);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u64 Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e836a0(void*, void*);
void Unk_e83870(Unk_23f4760*, const char*, f32);
void Unk_12624b0(void*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);

// 0x71012622e0
void Unk_12622e0(void* a0) {
    Unk_12622e0_Self* self = static_cast<Unk_12622e0_Self*>(a0);
    u32 v0 = 0;
    do {
        Unk_12622e0_Local90 l1;
        Unk_12622e0_Localb0 l0;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        snprintf(reinterpret_cast<char*>(&l0), 0x20, "pane_L_notice_%02d", v0);
        u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        l1.field_0 = v1;
        if (Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                        *reinterpret_cast<u64*>(&l1)) != 0) {
            l1.field_10 = 0;
            l1.field_18 = 0;
            l1.field_0 = 0;
            l1.field_8 = 0;
            snprintf(reinterpret_cast<char*>(&l1), 0x20, "anime_L_notice_%02d_out", v0);
            Unk_e836a0(self->field_100, &l1);
            l1.field_10 = 0;
            l1.field_18 = 0;
            l1.field_0 = 0;
            l1.field_8 = 0;
            snprintf(reinterpret_cast<char*>(&l1), 0x20, "anime_L_notice_%02d_icon_change", v0);
            Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_100),
                       reinterpret_cast<const char*>(&l1), 4.0f);
            self->field_5cc = 1 != 0;
            Unk_12624b0(self, v0);
        }
        u32 v2 = v0 + 1;
        v0 = v2;
    } while (v0 != 8);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
}

// 0x71012625a0
void Unk_12625a0(void* a0) {
    Unk_12625a0_Self* self = static_cast<Unk_12625a0_Self*>(a0);
    u8 v0 = self->field_5e8;
    if (v0 != 0) {
        u64 r0 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
        u64 v1 = self->field_5d8;
        self->field_5e0 = r0 - v1;
        u64 v2 = r0 - v1;
        f64 v3 = self->field_5f8;
        f64 v4 = v3 * (static_cast<f64>(static_cast<s64>(v2)) / 1000000000.0);
        f64 v5 = self->field_5f0;
        self->field_5f0 = v5 + v4;
        self->field_5d8 =
            nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    }
    u8 v6 = self->field_5cb;
    if (v6 == 0) {
        return;
    }
    u8 v7 = self->field_5cc;
    if (v7 != 0 && self->field_5e8 == 0) {
        self->field_5f0 = 0;
        u64 r1 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
        self->field_5e8 = 1;
        u8 v8 = self->field_5cb;
        self->field_5d8 = r1;
        if (v8 == 0) {
            return;
        }
    }
    f64 v9 = self->field_5f0;
    if (!(static_cast<f32>(v9) > 3.0f)) {
        return;
    }
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_out");
    u8 v10 = self->field_5e8;
    self->field_5cb = 0;
    if (v10 == 0) {
        return;
    }
    u64 r2 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    u64 v11 = self->field_5d8;
    self->field_5e0 = r2 - v11;
    self->field_5e8 = 0;
}

// 0x7101262860
void Unk_1262860(void* a0, u32 a1, void* a2, void* a3) {
    Unk_1262860_Self* self = static_cast<Unk_1262860_Self*>(a0);
    Unk_239a418** p2_ = static_cast<Unk_239a418**>(a2);
    Unk_1262860_Local60 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l0), 0x20, "pane_L_notice_%02d_T_notice_01", a1);
    void* p0 = self->field_100;
    Unk_8f19b0(p0, static_cast<u64>(Unk_Hash(reinterpret_cast<const char*>(&l0))),
               Unk_239a418_Ref<Unk_239a418>(*p2_), *static_cast<u64*>(a3), 0xa);
    self->field_5cc = 1;
}
