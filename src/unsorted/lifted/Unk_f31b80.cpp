// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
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
struct Unk_f31b80_Local68 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_f31b80_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f31b80_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f31b80_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f31b80_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f31b80_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f31b80_Local68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f31b80_Local68, field_30, 0x30);
struct Unk_239a418_Type;
struct Unk_f31b80_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    void* field_48;
    void* field_50;
    void* field_58;
    u8 field_60[0x20];
    u8 field_80;
    u8 _81[0x7];
    void* field_88[2];
    void* field_98;
    u8 _a0[0x20];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_f31b80_Self_68_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f31b80_Self_68_60, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f31b80_Self_68_60, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f31b80_Self_68_60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f31b80_Self_68_60, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f31b80_Self_68_60, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f31b80_Self_68_60, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f31b80_Self_68_60, field_c0, 0xc0);
struct Unk_f31b80_Self_68;
struct Unk_f31b80_Self {
    u64 _0[0xd];
    Unk_f31b80_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_f31b80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f31b80_Self, field_7c, 0x7c);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_1f27418_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_30, 0x30);
struct Unk_f31b80_Self_68 {
    u64 _0[0xc];
    Unk_f31b80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f31b80_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23fbb10 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_1345e70(void*);
void Unk_f33060(void*, u64, bool, bool, bool);
void Unk_f33430(void*, u32, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_1f27418_Data Unk_1f27418 __attribute__((visibility("hidden")));

// 0x7100f31b80
void Unk_f31b80(void* a0) {
    Unk_f31b80_Self* self = static_cast<Unk_f31b80_Self*>(a0);
    if (Unk_1345e70(Unk_239a418_Ref<Unk_24ba4e0_Data_0_288>(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_288>&>(
                            Unk_24ba4e0->field_288))
                        .m_ptr)) {
        Unk_f33060(self, 0x820bd8ff88566a13, false, true, true);
        self->field_7c = 0x22;
        Unk_f33430(self, 0, 1);
        return;
    }
    Unk_f31b80_Local68 l0 = *reinterpret_cast<Unk_f31b80_Local68*>(&Unk_1f27418);
    Unk_f31b80_Self_68_60* p1 = self->field_68->field_60;
    Unk_239a418_Type* r1 = p1->vf0();
    Unk_239a418_Type* r2 = Unk_23fbb10::Unk_GetType();
    Unk_239a418_Type* p2 = r1;
    for (;;) {
        if (p2 == r2) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    p1->field_80 = 1;
    Unk_67d450(static_cast<Unk_239a418*>(p1->field_c0), reinterpret_cast<u64*>(&l0),
               static_cast<Unk_239a418*>(p1->field_88[0]));
    for (u32 i = 0; i < 2; ++i) {
        void* p4 = &(&l0.field_8)[i];
        (&p1->field_48)[i] = p1->field_88[i];
        Unk_67d450(static_cast<Unk_239a418*>(p1->field_c0), static_cast<u64*>(p4),
                   static_cast<Unk_239a418*>((&p1->field_88[1])[i]));
    }
    p1->field_58 = p1->field_98;
    memset(p1->field_60, 0, 0x20);
    Unk_f33060(self, 0x3d116782b196eef7, true, false, true);
    self->field_7c = 0x1c;
}
