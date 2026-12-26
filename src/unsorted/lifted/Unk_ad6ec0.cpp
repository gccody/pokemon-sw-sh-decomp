// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_14aaec0_Parts;
struct Unk_239a418;
struct Unk_23f4760;
struct Unk_67bdb0;
struct Unk_23a0e68;
struct Unk_abf400;
struct Unk_ace0e0;
template <typename>
struct Unk_239a418_Ref;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_ad6ec0_Self_630 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ad6ec0_Self_630, field_58, 0x58);
struct Unk_ad6ec0_Self {
    u64 _0[0xc6];
    Unk_ad6ec0_Self_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_ad6ec0_Self, field_630, 0x630);
struct Unk_ad9160_Self_630 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ad9160_Self_630, field_58, 0x58);
struct Unk_ad9160_Self {
    u64 _0[0xc6];
    Unk_ad9160_Self_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_ad9160_Self, field_630, 0x630);
struct Unk_adc7b0_Self_630 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_adc7b0_Self_630, field_58, 0x58);
struct Unk_adc7b0_Self {
    u64 _0[0xc6];
    Unk_adc7b0_Self_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_adc7b0_Self, field_630, 0x630);
struct Unk_adcc10_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_adcc10_Self_2b0;
struct Unk_adcc10_Self_5f0;
struct Unk_adcc10_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_adcc10_Self_2b0* field_2b0;
    u8 _2b8[0x338];
    Unk_adcc10_Self_5f0* field_5f0;
    Unk_adcc10_Self_2b0* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_adcc10_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_adcc10_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_adcc10_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_adcc10_Self, field_5f8, 0x5f8);
struct Unk_adcc10_Local50_18;
struct Unk_adcc10_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_adcc10_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_adcc10_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_adcc10_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_adcc10_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_adcc10_Local50, field_18, 0x18);
struct Unk_5cfad0_Literal {
    Unk_adcc10_Local50 Unk_5cfad0() const;
};
struct Unk_e83d70_Result {
    u64 _0[0x24];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    Unk_adcc10_Local50_18* field_138;
};
PKMN_OFFSET_ASSERT(Unk_e83d70_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e83d70_Result, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e83d70_Result, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e83d70_Result, field_138, 0x138);
struct Unk_adcc10_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_adcc10_Self_5f0 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_adcc10_Self_5f0, field_58, 0x58);
struct Unk_adcc10_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_adcc10_Self_2b0, field_48, 0x48);
struct Unk_adcc10_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_adcc10_Local50_18, field_48, 0x48);
struct Unk_ae15c0_Self {
    u64 _0[0xdf];
    u32 field_6f8;
    u8 _6fc[0x244];
    bool field_940;
    u8 _941[0x230];
    u8 field_b71;
};
PKMN_OFFSET_ASSERT(Unk_ae15c0_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_ae15c0_Self, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_ae15c0_Self, field_b71, 0xb71);
struct Unk_ae17c0_Self {
    u64 _0[0xdf];
    u32 field_6f8;
    u8 _6fc[0x244];
    bool field_940;
    u8 _941[0x230];
    u8 field_b71;
};
PKMN_OFFSET_ASSERT(Unk_ae17c0_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_ae17c0_Self, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_ae17c0_Self, field_b71, 0xb71);
struct Unk_ae30e0_Self_b30;
struct Unk_23ca420 {
    void Unk_ae1080();
    u64 _0[0xe1];
    const char* field_708;
    u8 _710[0x20];
    u64 field_730;
    u8 field_738;
    u8 _739[0x1];
    u8 field_73a;
    u8 _73b[0x15];
    bool field_750;
    u8 _751[0x1af];
    void* field_900;
    u8 _908[0x220];
    void* field_b28;
    Unk_ae30e0_Self_b30* field_b30;
    void* field_b38;
    u8 _b40[0x14];
    s32 field_b54;
    u32 field_b58;
    u32 field_b5c;
    void* field_b60;
};
PKMN_OFFSET_ASSERT(Unk_23ca420, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_73a, 0x73a);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b28, 0xb28);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b30, 0xb30);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b38, 0xb38);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b54, 0xb54);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b58, 0xb58);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b5c, 0xb5c);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b60, 0xb60);
struct Unk_ae30e0_Self_b30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ae30e0_Self_b30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ae30e0_Self_b30, field_48, 0x48);
struct Unk_ae8c50_Self_630 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ae8c50_Self_630, field_58, 0x58);
struct Unk_ae8c50_Self {
    u64 _0[0xc6];
    Unk_ae8c50_Self_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_ae8c50_Self, field_630, 0x630);
struct Unk_aeacb0_Self_630 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_aeacb0_Self_630, field_58, 0x58);
struct Unk_aeacb0_Self {
    u64 _0[0xc6];
    Unk_aeacb0_Self_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_aeacb0_Self, field_630, 0x630);
struct Unk_aecea0_Self_630 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_aecea0_Self_630, field_58, 0x58);
struct Unk_aecea0_Self {
    u64 _0[0xc6];
    Unk_aecea0_Self_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_aecea0_Self, field_630, 0x630);
struct Unk_aef9d0_Self_630 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_aef9d0_Self_630, field_58, 0x58);
struct Unk_aef9d0_Self {
    u64 _0[0xc6];
    Unk_aef9d0_Self_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_aef9d0_Self, field_630, 0x630);
struct Unk_af87c0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_23cd4a8 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<void> Unk_afb6e0() const;
};
struct Unk_af87c0_Local28;
struct Unk_ac4880_Result_90 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_af87c0_Local28 vf2();
};
struct Unk_af87c0_Self_68;
struct Unk_af87c0_Self {
    u64 _0[0xd];
    Unk_af87c0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_af87c0_Self, field_68, 0x68);
struct Unk_af87c0_Self_68 {
    u64 _0[0xc];
    Unk_af87c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_af87c0_Self_68, field_60, 0x60);
struct Unk_ac4880_Result {
    u64 _0[0x12];
    Unk_ac4880_Result_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_ac4880_Result, field_90, 0x90);
struct Unk_af87c0_Local28 {
    Unk_af87c0_Local28() {}
    Unk_af87c0_Local28(const Unk_af87c0_Local28&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_af87c0_Local28, field_0, 0x0);
void Unk_ace0e0_call(Unk_ace0e0*);
void Unk_eb5ee0(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_adcc10_Self_5f0* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
Unk_e83d70_Result* Unk_e83d70(Unk_23f4760*, const char*);
void Unk_e80580(u64, bool, bool);
extern Unk_5cfad0_Literal Unk_23ca2b0 __attribute__((visibility("hidden")));
void Unk_eb8a30(void*, u32);
u64 Unk_67bdb0_getField58(const Unk_67bdb0*);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
struct Unk_239a418;
void Unk_1314a80(void*, u32, Unk_239a418&, u8, u8);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
Unk_ac4880_Result* Unk_ac4880(void*);
void* Unk_ac4a90(void*);
void Unk_abf400_get(Unk_abf400*);

// 0x7100ad6ec0
void Unk_ad6ec0(void* a0) {
    Unk_ad6ec0_Self* self = static_cast<Unk_ad6ec0_Self*>(a0);
    if (!(self->field_630->field_58 & 1)) {
        return;
    }
    Unk_ace0e0_call(reinterpret_cast<Unk_ace0e0*>(self));
}

// 0x7100ad9160
void Unk_ad9160(void* a0) {
    Unk_ad9160_Self* self = static_cast<Unk_ad9160_Self*>(a0);
    if (!(self->field_630->field_58 & 1)) {
        return;
    }
    Unk_ace0e0_call(reinterpret_cast<Unk_ace0e0*>(self));
}

// 0x7100adc7b0
void Unk_adc7b0(void* a0) {
    Unk_adc7b0_Self* self = static_cast<Unk_adc7b0_Self*>(a0);
    if (!(self->field_630->field_58 & 1)) {
        return;
    }
    Unk_ace0e0_call(reinterpret_cast<Unk_ace0e0*>(self));
}

// 0x7100adcc10
void Unk_adcc10(void* a0) {
    Unk_adcc10_Self* self = static_cast<Unk_adcc10_Self*>(a0);
    Unk_eb5ee0(self);
    Unk_adcc10_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_adcc10_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_adcc10_Self_2b0* p1 = self->field_5f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_adcc10_Self_2b0_48*>(&p1->field_48)->vf3();
        self->field_5f8 = nullptr;
    }
    self->field_5f8 = p0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_adcc10_Local50 l0;
    l0.field_0 = 0x80a8e808288e407;
    Unk_adcc10_Self_5f0* r0 = Unk_14aad40(
        reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *reinterpret_cast<u64*>(&l0));
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p2 = self->field_100;
    self->field_5f0 = r0;
    Unk_e83d70_Result* r1 = Unk_e83d70(static_cast<Unk_23f4760*>(p2), "btn_cancel");
    new (&l0) Unk_adcc10_Local50((&Unk_23ca2b0)->Unk_5cfad0());
    r1->field_120 = l0.field_0;
    r1->field_128 = l0.field_8;
    u64 v0 = l0.field_10;
    Unk_adcc10_Local50_18* p3 = l0.field_18;
    r1->field_130 = v0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_adcc10_Local50_18_48*>(&p3->field_48)->vf2();
    }
    Unk_adcc10_Local50_18* p4 = r1->field_138;
    r1->field_138 = p3;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_adcc10_Local50_18_48*>(&p4->field_48)->vf3();
    }
    Unk_adcc10_Local50_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_adcc10_Local50_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_5f0->field_58_0 = false;
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
}

// 0x7100ae15c0
void Unk_ae15c0(void* a0, bool a1) {
    Unk_ae15c0_Self* self = static_cast<Unk_ae15c0_Self*>(a0);
    self->field_940 = false;
    self->field_6f8 = 1;
    if (self->field_b71 == 0) {
        return;
    }
    Unk_eb8a30(self, a1 & 1);
    self->field_b71 = 0;
}

// 0x7100ae17c0
void Unk_ae17c0(void* a0) {
    Unk_ae17c0_Self* self = static_cast<Unk_ae17c0_Self*>(a0);
    self->field_940 = false;
    self->field_6f8 = 1;
    if (self->field_b71 == 0) {
        return;
    }
    Unk_eb8a30(self, 1);
    self->field_b71 = 0;
}

// 0x7100ae30e0
void Unk_ae30e0(void* a0) {
    static_cast<Unk_23ca420*>(a0)->field_708 = "msg_ui_btlspot_win_67";
    u64 r0 = Unk_67bdb0_getField58(
        static_cast<const Unk_67bdb0*>(static_cast<Unk_23ca420*>(a0)->field_b60));
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(static_cast<Unk_23ca420*>(a0)) + 0x738) =
        static_cast<Unk_23ca420*>(a0)->field_b54;
    static_cast<Unk_23ca420*>(a0)->field_730 = r0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(static_cast<Unk_23ca420*>(a0)) + 0x73a) =
        static_cast<Unk_23ca420*>(a0)->field_b58;
    Unk_ae30e0_Self_b30* p0 = static_cast<Unk_23ca420*>(a0)->field_b30;
    Unk_ae30e0_Self_b30* p2;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ae30e0_Self_b30_48*>(&p0->field_48)->vf2();
        Unk_ae30e0_Self_b30* p1 = static_cast<Unk_23ca420*>(a0)->field_b30;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    const char* p3 = static_cast<Unk_23ca420*>(a0)->field_708;
    Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(p2),
                    reinterpret_cast<const u16*>(static_cast<Unk_23ca420*>(a0)->field_730));
    Unk_1314a80(static_cast<Unk_23ca420*>(a0)->field_b38, 0,
                *reinterpret_cast<Unk_239a418*>(static_cast<Unk_23ca420*>(a0)->field_b30),
                static_cast<Unk_23ca420*>(a0)->field_738, static_cast<Unk_23ca420*>(a0)->field_73a);
    void* p4 = static_cast<Unk_23ca420*>(a0)->field_b28;
    u64 v0 = Unk_Hash(p3);
    u64 l0;
    l0 = v0;
    Unk_67d450(static_cast<Unk_239a418*>(p4), &l0,
               reinterpret_cast<Unk_239a418*>(static_cast<Unk_23ca420*>(a0)->field_b30));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(static_cast<Unk_23ca420*>(a0)->field_b38), p0,
                     *reinterpret_cast<Unk_239a418*>(static_cast<Unk_23ca420*>(a0)->field_b30));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ae30e0_Self_b30_48*>(&p0->field_48)->vf3();
    }
    Unk_1315b90(static_cast<Unk_23ca420*>(a0)->field_b38, 1,
                static_cast<Unk_23ca420*>(a0)->field_b5c, 2, 0, 1);
    Unk_1311c60_call(static_cast<Unk_1311c60*>(static_cast<Unk_23ca420*>(a0)->field_b38),
                     static_cast<Unk_23ca420*>(a0)->field_900,
                     *reinterpret_cast<Unk_239a418*>(static_cast<Unk_23ca420*>(a0)->field_b30));
    static_cast<Unk_23ca420*>(a0)->field_750 = false;
    static_cast<Unk_23ca420*>(a0)->Unk_ae1080();
}

// 0x7100ae8c50
void Unk_ae8c50(void* a0) {
    Unk_ae8c50_Self* self = static_cast<Unk_ae8c50_Self*>(a0);
    if (!(self->field_630->field_58 & 1)) {
        return;
    }
    Unk_ace0e0_call(reinterpret_cast<Unk_ace0e0*>(self));
}

// 0x7100aeacb0
void Unk_aeacb0(void* a0) {
    Unk_aeacb0_Self* self = static_cast<Unk_aeacb0_Self*>(a0);
    if (!(self->field_630->field_58 & 1)) {
        return;
    }
    Unk_ace0e0_call(reinterpret_cast<Unk_ace0e0*>(self));
}

// 0x7100aecea0
void Unk_aecea0(void* a0) {
    Unk_aecea0_Self* self = static_cast<Unk_aecea0_Self*>(a0);
    if (!(self->field_630->field_58 & 1)) {
        return;
    }
    Unk_ace0e0_call(reinterpret_cast<Unk_ace0e0*>(self));
}

// 0x7100aef9d0
void Unk_aef9d0(void* a0) {
    Unk_aef9d0_Self* self = static_cast<Unk_aef9d0_Self*>(a0);
    if (!(self->field_630->field_58 & 1)) {
        return;
    }
    Unk_ace0e0_call(reinterpret_cast<Unk_ace0e0*>(self));
}

// 0x7100af87c0
void Unk_af87c0(void* a0) {
    Unk_af87c0_Self* self = static_cast<Unk_af87c0_Self*>(a0);
    Unk_af87c0_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return;
    }
    Unk_af87c0_Self_68_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return;
    }
    void* r0 = p1->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23cd4a8::Unk_GetType())) {
        return;
    }
    Unk_ac4880_Result* r1;
    {
        Unk_239a418_Ref<void> l0 =
            reinterpret_cast<Unk_23cd4a8*>(reinterpret_cast<u8*>(p1) - 0x50)->Unk_afb6e0();
        r1 = Unk_ac4880(&l0);
    }
    if (r1 == nullptr) {
        return;
    }
    Unk_af87c0_Local28 l1 = r1->field_90->vf2();
    void* l2;
    l2 = l1.field_0;
    void* r2 = Unk_ac4a90(&l2);
    Unk_Release(l2);
    if (r2 == nullptr) {
        return;
    }
    Unk_abf400_get(static_cast<Unk_abf400*>(r2));
}
