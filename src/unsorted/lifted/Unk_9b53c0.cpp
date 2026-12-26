// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
struct Unk_23c4ef0_Poke;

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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_9b53c0_Self {
    u32 _0[0x5bf];
    u32 field_16fc;
    u32 field_1700;
    u32 field_1704;
    u8 _1708[0x20];
    u32 field_1728;
    u8 _172c[0x4];
    bool field_1730;
    u8 _1731[0x7];
    u32 field_1738;
    u8 field_173c;
};
PKMN_OFFSET_ASSERT(Unk_9b53c0_Self, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(Unk_9b53c0_Self, field_1700, 0x1700);
PKMN_OFFSET_ASSERT(Unk_9b53c0_Self, field_1704, 0x1704);
PKMN_OFFSET_ASSERT(Unk_9b53c0_Self, field_1728, 0x1728);
PKMN_OFFSET_ASSERT(Unk_9b53c0_Self, field_1730, 0x1730);
PKMN_OFFSET_ASSERT(Unk_9b53c0_Self, field_1738, 0x1738);
PKMN_OFFSET_ASSERT(Unk_9b53c0_Self, field_173c, 0x173c);
struct Unk_9b53c0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b53c0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b53c0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b53c0_S0, field_48, 0x48);
struct Unk_9b53c0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b53c0_S2, field_48, 0x48);
void Unk_9411c0(void*);
bool Unk_97ef10(Unk_23c4ef0_Poke*);
void Unk_95a2a0(void*, u32, bool);
extern u32 Unk_27d6bc0 __attribute__((visibility("hidden")));

// 0x71009b53c0
void Unk_9b53c0(void* a0, u16 a1) {
    Unk_9b53c0_Self* self = static_cast<Unk_9b53c0_Self*>(a0);
    if (Unk_27d6bc0 != 0x750) {
        Unk_27d6bc0 = 0x750;
    }
    u32 v0 = a1;
    self->field_1728 = v0;
    if (!(v0 > 0xea)) {
        Unk_9411c0(self);
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16fc) = 0;
        self->field_1704 = 0;
        u32 v2;
        if (v0 == 0x60) {
            u8 v1 = self->field_173c;
            v2 = v1;
        } else {
            v2 = 0;
        }
        u32 v7;
        if (v2 != 0) {
            self->field_173c = 0;
            u32 v3 = self->field_1738;
            if (v3 == 0xff) {
                return;
            }
            Unk_9b53c0_S0* w0 =
                reinterpret_cast<Unk_ItemsAt<Unk_9b53c0_S0*, 0x548>*>(self)->Unk_At(v3);
            if (w0 == nullptr) {
                return;
            }
            bool v5;
            {
                Unk_239a418_Ref<Unk_9b53c0_S0> p0(w0);
                u32 v4 = self->field_1738;
                Unk_9b53c0_S2* p2;
                if (v4 != 0xff) {
                    Unk_9b53c0_S2* p1 =
                        reinterpret_cast<Unk_ItemsAt<Unk_9b53c0_S2*, 0x548>*>(self)->Unk_At(v4);
                    p2 = p1;
                } else {
                    p2 = nullptr;
                }
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_9b53c0_S3*>(&p2->field_48)->vf2();
                    bool r0 = Unk_97ef10(reinterpret_cast<Unk_23c4ef0_Poke*>(p2));
                    reinterpret_cast<Unk_9b53c0_S3*>(&p2->field_48)->vf3();
                    v5 = r0;
                } else {
                    v5 = Unk_97ef10(nullptr);
                }
            }
            if (!v5) {
                return;
            }
            u32 v6 = self->field_1738;
            self->field_1738 = 0xff;
            self->field_16fc = v6;
            self->field_1700 = v6;
            self->field_1704 = v6;
            self->field_1730 = false;
            v7 = 0x35;
            Unk_95a2a0(self, v7, false);
            return;
        }
        v7 = v0;
        Unk_95a2a0(self, v7, false);
        return;
    }
}
