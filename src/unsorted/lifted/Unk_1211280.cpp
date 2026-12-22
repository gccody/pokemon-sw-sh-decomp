// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_117a610;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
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
struct Unk_1211280_Self_418;
struct Unk_1211280_Self_438;
struct Unk_1211280_Self_478;
struct Unk_1211280_Self {
    u32 _0[0xf7];
    u8 field_3dc[0xc];
    u64 field_3e8;
    u8 _3f0[0x1];
    u8 field_3f1;
    u8 _3f2[0x26];
    Unk_1211280_Self_418* field_418;
    u8 _420[0x18];
    Unk_1211280_Self_438* field_438;
    u8 _440[0x38];
    Unk_1211280_Self_478* field_478;
    u8 _480[0x58];
    void* field_4d8;
    void* field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_1211280_Self, field_3dc, 0x3dc);
PKMN_OFFSET_ASSERT(Unk_1211280_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_1211280_Self, field_3f1, 0x3f1);
PKMN_OFFSET_ASSERT(Unk_1211280_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_1211280_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_1211280_Self, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_1211280_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_1211280_Self, field_4e0, 0x4e0);
struct Unk_1211280_Self_418_18;
struct Unk_1211280_Self_418_128;
struct Unk_1211280_Self_418_238;
struct Unk_1211280_Self_418_348;
struct Unk_1211280_Self_418 {
    u64 _0[0x3];
    Unk_1211280_Self_418_18* field_18;
    u8 _20[0x108];
    Unk_1211280_Self_418_128* field_128;
    u8 _130[0x108];
    Unk_1211280_Self_418_238* field_238;
    u8 _240[0x108];
    Unk_1211280_Self_418_348* field_348;
};
PKMN_OFFSET_ASSERT(Unk_1211280_Self_418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1211280_Self_418, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1211280_Self_418, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_1211280_Self_418, field_348, 0x348);
struct Unk_1211280_Self_418_18 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_1211280_Self_418_18, field_170, 0x170);
struct Unk_1211280_Self_418_128 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_1211280_Self_418_128, field_170, 0x170);
struct Unk_1211280_Self_418_238 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_1211280_Self_418_238, field_170, 0x170);
struct Unk_1211280_Self_418_348 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_1211280_Self_418_348, field_170, 0x170);
struct Unk_1211280_Self_438_18;
struct Unk_1211280_Self_438 {
    u64 _0[0x3];
    Unk_1211280_Self_438_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1211280_Self_438, field_18, 0x18);
struct Unk_1211280_Self_438_18 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_1211280_Self_438_18, field_170, 0x170);
struct Unk_1211280_Self_478_18;
struct Unk_1211280_Self_478 {
    u64 _0[0x3];
    Unk_1211280_Self_478_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1211280_Self_478, field_18, 0x18);
struct Unk_1211280_Self_478_18 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_1211280_Self_478_18, field_170, 0x170);
struct Unk_239a418;
struct Unk_23f43c8_0 {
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
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x20];
};
struct Unk_2423d30_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf78_4();
    virtual void vf78_5();
    virtual void vf78_6();
};
struct Unk_2423d30_80 {
    virtual void vf80_0();
};
struct Unk_2423d30_88 {
    virtual void vf88_0();
};
struct Unk_2423d30 : Unk_23f43c8, Unk_2423d30_78, Unk_2423d30_80, Unk_2423d30_88 {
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
    void vf0();
    Unk_2423d30(void*, void*);
    u64 field_90;
    u64 field_98;
    bool field_a0;
};
PKMN_OFFSET_ASSERT(Unk_2423d30, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2423d30, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2423d30, field_a0, 0xa0);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_1215d20_Self_90 {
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
    virtual Unk_1215d20_Self_90* vf17();
};
struct Unk_1215d20_Self {
    u64 _0[0x12];
    Unk_1215d20_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1215d20_Self, field_90, 0x90);
struct Unk_1215d40_Self_18 {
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
    virtual Unk_1215d40_Self_18* vf17();
};
struct Unk_1215d40_Self {
    u64 _0[0x3];
    Unk_1215d40_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1215d40_Self, field_18, 0x18);
struct Unk_1216400_Self;
struct Unk_1216400_Return {
    Unk_1216400_Return() {}
    Unk_1216400_Return(const Unk_1216400_Return&);
    Unk_1216400_Self* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1216400_Return, field_0, 0x0);
struct Unk_1216400_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1216400_Self {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x20];
    Unk_1216400_Self* field_70;
};
PKMN_OFFSET_ASSERT(Unk_1216400_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1216400_Self, field_70, 0x70);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
bool Unk_117a610_check(const Unk_117a610*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101211280
bool Unk_1211280(void* a0) {
    Unk_1211280_Self* self = static_cast<Unk_1211280_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_3e8, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_3dc));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_3e8, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    bool v0;
    if (self->field_3f1 != 0) {
        Unk_1211280_Self_418* p0 = self->field_418;
        Unk_1211280_Self_418_18* p1 = p0->field_18;
        if (p1 != nullptr) {
            if (p1->field_170 != 0) {
                Unk_1211280_Self_418_128* p2 = p0->field_128;
                if (p2 != nullptr) {
                    if (p2->field_170 != 0) {
                        Unk_1211280_Self_418_238* p3 = p0->field_238;
                        if (p3 != nullptr) {
                            if (p3->field_170 != 0) {
                                Unk_1211280_Self_418_348* p4 = p0->field_348;
                                if (p4 != nullptr) {
                                    if (p4->field_170 != 0) {
                                        Unk_1211280_Self_438_18* p5 = self->field_438->field_18;
                                        if (p5 != nullptr) {
                                            if (p5->field_170 != 0) {
                                                Unk_1211280_Self_478_18* p6 =
                                                    self->field_478->field_18;
                                                if (p6 != nullptr) {
                                                    if (p6->field_170 != 0) {
                                                        if (Unk_117a610_check(
                                                                static_cast<const Unk_117a610*>(
                                                                    self->field_4d8))) {
                                                            v0 = !Unk_117a610_check(
                                                                static_cast<const Unk_117a610*>(
                                                                    self->field_4e0));
                                                        } else {
                                                            v0 = true;
                                                        }
                                                    } else {
                                                        v0 = true;
                                                    }
                                                } else {
                                                    v0 = true;
                                                }
                                            } else {
                                                v0 = true;
                                            }
                                        } else {
                                            v0 = true;
                                        }
                                    } else {
                                        v0 = true;
                                    }
                                } else {
                                    v0 = true;
                                }
                            } else {
                                v0 = true;
                            }
                        } else {
                            v0 = true;
                        }
                    } else {
                        v0 = true;
                    }
                } else {
                    v0 = true;
                }
            } else {
                v0 = true;
            }
        } else {
            v0 = true;
        }
    } else {
        v0 = true;
    }
    __atomic_exchange_n(&*&self->field_3e8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_3dc));
    return v0;
}

// 0x7101214ed0
Unk_2423d30::Unk_2423d30(void* a0, void* a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(*static_cast<Unk_239a418**>(a0)),
                  Unk_239a418_Ref<Unk_239a418>(*static_cast<Unk_239a418**>(a1))) {
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a0);
    Unk_239a418** p2_ = static_cast<Unk_239a418**>(a1);
    field_a0 = false;
    field_90 = 0;
    field_98 = 0;
}

// 0x7101215d20
Unk_1215d20_Self_90* Unk_1215d20(void* a0, bool a1) {
    Unk_1215d20_Self* self = static_cast<Unk_1215d20_Self*>(a0);
    Unk_1215d20_Self_90* p0 = self->field_90;
    if (p0 != nullptr) {
        if (a1 & 1) {
            return p0->vf17();
        }
        return p0;
    }
    return p0;
}

// 0x7101215d40
Unk_1215d40_Self_18* Unk_1215d40(void* a0, bool a1) {
    Unk_1215d40_Self* self = static_cast<Unk_1215d40_Self*>(a0);
    Unk_1215d40_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        if (a1 & 1) {
            return p0->vf17();
        }
        return p0;
    }
    return p0;
}

// 0x7101216400
Unk_1216400_Return Unk_1216400(void* a0) {
    Unk_1216400_Self* self = static_cast<Unk_1216400_Self*>(a0);
    Unk_1216400_Return result;
    Unk_1216400_Self* p0 = self->field_70;
    if (p0 != nullptr) {
        result.field_0 = p0;
        reinterpret_cast<Unk_1216400_Self_48*>(&p0->field_48)->vf2();
        return result;
    }
    result.field_0 = self;
    reinterpret_cast<Unk_1216400_Self_48*>(&self->field_48)->vf2();
    return result;
}
