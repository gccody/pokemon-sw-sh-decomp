// Scope: common
#include <types.h>
struct Unk_239a498;
struct Unk_23dc940;
struct Unk_e9ddb0;
struct Unk_e9ddc0;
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
struct Unk_d860a0_Self_c8_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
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
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual bool vf31();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_d860a0_Self_c8 {
    u64 _0[0x16];
    Unk_d860a0_Self_c8_b0_0** field_b0;
    Unk_d860a0_Self_c8_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d860a0_Self_c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d860a0_Self_c8, field_b8, 0xb8);
struct Unk_24ba668_Data_0 {
    u64 _0[0x18];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_c0, 0xc0);
struct Unk_d860a0_Self_660;
struct Unk_d860a0_Self {
    u64 _0[0x19];
    Unk_d860a0_Self_c8* field_c8;
    u8 _d0[0x590];
    Unk_d860a0_Self_660* field_660;
};
PKMN_OFFSET_ASSERT(Unk_d860a0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d860a0_Self, field_660, 0x660);
struct Unk_d860a0_Self_660_60;
struct Unk_d860a0_Self_660 {
    u64 _0[0xc];
    Unk_d860a0_Self_660_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d860a0_Self_660, field_60, 0x60);
struct Unk_d860a0_Self_660_60_m50 {
    u64 _0[0x1f];
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_d860a0_Self_660_60_m50, field_f8, 0xf8);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_d860a0_Self_660_60;
bool Unk_e9ddb0_check(const Unk_e9ddb0*);
bool Unk_e9ddc0_getField89(const Unk_e9ddc0*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_ffa690(void*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba668_Data_0* Unk_24ba668;

struct Unk_d860a0_Object {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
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
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual bool vf31();
};
inline Unk_d860a0_Object* Unk_Cast(void* base) {
    if (base == nullptr)
        return nullptr;
    return Unk_61a530<Unk_23dc940>(static_cast<Unk_239a498*>(base))
               ? reinterpret_cast<Unk_d860a0_Object*>(static_cast<u8*>(base) - 0x50)
               : nullptr;
}

// 0x7100d860a0
void Unk_d860a0(void* a0) {
    Unk_d860a0_Self* self = static_cast<Unk_d860a0_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_68> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_68>&>(Unk_24ba5a8->field_68));
    void* p1 = Unk_24ba668->field_c0;
    bool r0 = Unk_e9ddb0_check(reinterpret_cast<const Unk_e9ddb0*>(p0.m_ptr));
    bool v0;
    if (!r0 && !Unk_e9ddc0_getField89(reinterpret_cast<const Unk_e9ddc0*>(p0.m_ptr))) {
        Unk_d860a0_Self_c8* p2 = self->field_c8;
        Unk_d860a0_Self_c8_b0_0** p3 = p2->field_b0;
        Unk_d860a0_Self_c8_b0_0** p4 = p2->field_b8;
        if (p3 != p4) {
            Unk_d860a0_Self_c8_b0_0** p5 = p3;
            do {
                if (!(*p5)->vf17()) {
                    Unk_d860a0_Self_c8_b0_0* p6 = *p5;
                    bool r1 = p6->vf14();
                    if (r1 && p6->vf31()) {
                        p6->vf30();
                    }
                }
                p5 = p5 + 1;
            } while (p4 != p5);
        }
        if (p1 != nullptr) {
            Unk_d860a0_Self_660* p7 = self->field_660;
            if (p7 != nullptr) {
                Unk_d860a0_Object* p8 = Unk_Cast(p7->field_60);
                if (p8 != nullptr && !p8->vf31()) {
                    v0 = true;
                    Unk_ffa690(p1, v0);
                    return;
                }
            }
            if (p1 != nullptr) {
                v0 = false;
                Unk_ffa690(p1, v0);
            }
        }
        return;
    }
    Unk_d860a0_Self_c8* p9 = self->field_c8;
    Unk_d860a0_Self_c8_b0_0** p10 = p9->field_b0;
    Unk_d860a0_Self_c8_b0_0** p11 = p9->field_b8;
    if (p10 != p11) {
        Unk_d860a0_Self_c8_b0_0** p12 = p10;
        do {
            if (!(*p12)->vf17()) {
                Unk_d860a0_Self_c8_b0_0* p13 = *p12;
                bool r2 = p13->vf14();
                if (r2 && !p13->vf31()) {
                    p13->vf29();
                }
            }
            p12 = p12 + 1;
        } while (p11 != p12);
    }
    if (p1 != nullptr) {
        v0 = false;
        Unk_ffa690(p1, v0);
    }
}
