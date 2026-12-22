// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14bf040;
struct Unk_14bf2f0;
struct Unk_14bf490;
struct Unk_14bf750;
struct Unk_14bfb70;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_abf420_Self_60;
struct Unk_abf420_Self_70;
struct Unk_abf420_Self_80;
struct Unk_24431f0;
struct Unk_abf420_Self {
    u64 _0[0xc];
    Unk_abf420_Self_60* field_60;
    u32 field_68;
    u8 _6c[0x4];
    Unk_abf420_Self_70* field_70;
    Unk_abf420_Self_70* field_78;
    Unk_abf420_Self_80* field_80;
    Unk_24431f0* field_88;
    u8 field_90;
    u8 field_91;
    u8 field_92;
};
PKMN_OFFSET_ASSERT(Unk_abf420_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_abf420_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_abf420_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_abf420_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_abf420_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_abf420_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_abf420_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_abf420_Self, field_91, 0x91);
PKMN_OFFSET_ASSERT(Unk_abf420_Self, field_92, 0x92);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_abf420_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24431f0* vf2(u64, u64);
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
};
struct Unk_24431f0 {
    Unk_24431f0(void*, bool);
    u64 _0[0x1];
    Unk_abf420_Self_60* field_8;
    Unk_24431f0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24431f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24431f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24431f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24431f0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24431f0, field_48, 0x48);
struct Unk_abf420_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abf420_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abf420_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abf420_Self_70 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_abf420_Self_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_abf420_Self_70, field_60, 0x60);
struct Unk_abf420_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abf420_Self_80, field_48, 0x48);
void Unk_14bfbb0(void*, void*);
void Unk_14bf750_call(const Unk_14bf750*, u32, void*);
bool Unk_abf420(void*);
bool Unk_14bf490_call(const Unk_14bf490*);
void Unk_14bf2f0_call(const Unk_14bf2f0*);
bool Unk_14bfb70_get(const Unk_14bfb70*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
bool Unk_14bf040_call(const Unk_14bf040*);
extern u32 Unk_2771620;

// 0x7100abf420
bool Unk_abf420(void* a0) {
    Unk_abf420_Self* self = static_cast<Unk_abf420_Self*>(a0);
    u8 v0;
    u32 v1;
    u32 v2;
    Unk_abf420_Self_80* p0;
    Unk_24431f0* p1;
    Unk_24431f0* p2;
    u32 v3;
    bool v4;
    Unk_24431f0* p3;
    Unk_abf420_Self_70* p4;
    Unk_abf420_Self_70* p5;
    Unk_abf420_Self_80* p6;
    Unk_24431f0* p7;
    Unk_24431f0* p8;
    Unk_abf420_Self_70* p9;
    Unk_abf420_Self_70* p10;
    Unk_abf420_Self_70* p11;
    u32 v5;
    Unk_abf420_Self_70* p12;
    Unk_24431f0* p13;
    Unk_abf420_Self_60* p14;
    Unk_17e9010_Result* r0;
    u64 v6;
    Unk_24431f0* r1;
    Unk_24431f0* p15;
    Unk_24431f0* p16;
    v0 = self->field_90;
    v1 = self->field_68;
    if (v0 == 0) {
        switch (v1) {
            case 1:
                goto label0;
            case 3:
                goto label1;
            case 5:
                goto label2;
            case 4:
                if (self->field_70 != nullptr) {
                    v2 = 2;
                    goto label3;
                }
            default:
                goto label4;
            case 2: {
                p0 = self->field_80;
                if (p0 != nullptr && self->field_70 != nullptr) {
                    p1 = self->field_88;
                    p2 = p1;
                } else {
                    p2 = nullptr;
                }
                if (p2 != nullptr) {
                    {
                        Unk_239a418_Ref<Unk_abf420_Self_80> l0((p0));
                        Unk_14bfbb0(p2, &l0);
                    }
                    Unk_14bf750_call(reinterpret_cast<const Unk_14bf750*>(self->field_88), 1,
                                     self->field_70->field_60);
                    v3 = 3;
                } else {
                    v3 = 5;
                }
                self->field_68 = v3;
                v4 = Unk_abf420(self);
                break;
            }
        }
        goto label5;
    }
    if (v1 != 1) {
        if (v1 != 3) {
            self->field_68 = 5;
            self->field_90 = 0;
        label2:;
            p3 = self->field_88;
            if (p3 == nullptr || Unk_14bf490_call(reinterpret_cast<const Unk_14bf490*>(p3))) {
                p4 = self->field_70;
                self->field_70 = nullptr;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_abf420_Self_70_48*>(&p4->field_48)->vf3();
                }
                p5 = self->field_78;
                self->field_78 = nullptr;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_abf420_Self_70_48*>(&p5->field_48)->vf3();
                }
                p6 = self->field_80;
                self->field_80 = nullptr;
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_abf420_Self_80_48*>(&p6->field_48)->vf3();
                }
                p7 = self->field_88;
                self->field_88 = nullptr;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_abf420_Self_88_48*>(&p7->field_48)->vf3();
                }
                self->field_68 = 0;
                return Unk_abf420(self);
            }
        } else {
        label1:;
            p8 = self->field_88;
            if (p8 != nullptr) {
                Unk_14bf2f0_call(reinterpret_cast<const Unk_14bf2f0*>(p8));
                if (!Unk_14bfb70_get(reinterpret_cast<const Unk_14bfb70*>(self->field_88))) {
                    p9 = self->field_78;
                    if (p9 != nullptr) {
                        reinterpret_cast<Unk_abf420_Self_70_48*>(&p9->field_48)->vf2();
                        p10 = self->field_70;
                        self->field_70 = p9;
                        if (p10 != nullptr) {
                            reinterpret_cast<Unk_abf420_Self_70_48*>(&p10->field_48)->vf3();
                        }
                        p11 = self->field_78;
                        self->field_78 = nullptr;
                        if (p11 != nullptr) {
                            reinterpret_cast<Unk_abf420_Self_70_48*>(&p11->field_48)->vf3();
                            v5 = 2;
                        } else {
                            v5 = 2;
                        }
                    } else {
                        p12 = self->field_70;
                        self->field_70 = nullptr;
                        if (p12 != nullptr) {
                            reinterpret_cast<Unk_abf420_Self_70_48*>(&p12->field_48)->vf3();
                        }
                        self->field_92 = 1;
                        v5 = self->field_91 != 0 ? 5 : 4;
                    }
                label6:;
                    self->field_68 = v5;
                    return Unk_abf420(self);
                }
            } else {
                v2 = 5;
            label3:;
                self->field_68 = v2;
            }
        }
    label4:;
        v4 = self->field_68 == 0;
    label5:;
        return v4;
    }
label0:;
    p13 = self->field_88;
    if (p13 == nullptr) {
        p14 = self->field_60;
        r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        v6 = r0->field_80;
        if (v6 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v6] = reinterpret_cast<u64>(p14);
        ++r0->field_80;
        r1 = p14->vf2(0x78, 8);
        if (r1 == nullptr) {
            p14->vf23();
        }
        new (r1) Unk_24431f0(self->field_60, false);
        r1->field_8 = p14;
        r1->field_10 = r1;
        r1->field_18 = 0x78;
        r1->field_20 = 8;
        --r0->field_80;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_abf420_Self_88_48*>(&r1->field_48)->vf2();
        }
        p15 = self->field_88;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_abf420_Self_88_48*>(&p15->field_48)->vf3();
            self->field_88 = nullptr;
        }
        self->field_88 = r1;
        if (r1 == nullptr) {
            v5 = 5;
            goto label6;
        }
        p16 = r1;
    } else {
        p16 = p13;
    }
    if (Unk_14bf040_call(reinterpret_cast<const Unk_14bf040*>(p16))) {
        v5 = 4;
        goto label6;
    }
    goto label4;
}
