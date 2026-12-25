// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_23994d8;
struct Unk_239a360;
struct Unk_239a360_Self;
struct Unk_239a528_Queue;
struct Unk_5e7430;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace account {
struct Uid;
}
}  // namespace nn
namespace nn {
namespace os {
struct ConditionVariableType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5e65e0_Self_30;
struct Unk_5e65e0_Self {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
    s32 field_10;
    u8 _14[0xc];
    void* field_20;
    u8 _28[0x8];
    Unk_5e65e0_Self_30* field_30;
    u8 _38[0x8];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5e65e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e65e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e65e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e65e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5e65e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5e65e0_Self, field_40, 0x40);
struct Unk_5e65e0_Self_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e65e0_Self_30, field_48, 0x48);
struct Unk_5e6970_Arg1;
struct Unk_5e6970_Self {
    u64 _0[0x60];
    Unk_5e6970_Arg1** field_300;
    Unk_5e6970_Arg1** field_308;
    u8 _310[0x20];
    Unk_5e6970_Arg1** field_330;
    Unk_5e6970_Arg1** field_338;
    u8 _340[0x20];
    u8 field_360[0x20];
    u8 field_380[0x8];
    Unk_5e6970_Arg1* field_388;
};
PKMN_OFFSET_ASSERT(Unk_5e6970_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_5e6970_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_5e6970_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_5e6970_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_5e6970_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_5e6970_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_5e6970_Self, field_388, 0x388);
struct Unk_5e6970_Arg1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_5e7430>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_5e7430>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_5e6970_S0 {
    u64 _0[0x1];
    Unk_5e6970_Arg1** field_8;
    Unk_5e6970_Arg1** field_10;
    u8 _18[0x18];
};
PKMN_OFFSET_ASSERT(Unk_5e6970_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e6970_S0, field_10, 0x10);
struct Unk_5e6970_Arg1_8 {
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
};
struct Unk_5e6970_S1 {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_5e6970_S1, field_18, 0x18);
struct Unk_5e6970_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_5e6970_Arg1_8* field_8;
    u8 _10[0x38];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
    u8 _171[0x7];
    Unk_5e6970_Arg1_8* field_178;
};
PKMN_OFFSET_ASSERT(Unk_5e6970_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e6970_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5e6970_Arg1, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_5e6970_Arg1, field_178, 0x178);
namespace nn {
namespace fs {
u64 EnsureSaveData(const nn::account::Uid&);
}
}  // namespace nn
namespace nn {
namespace fs {
u64 MountSaveData(const char*, const nn::account::Uid&);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_5d0f40(const Unk_23994d8*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_5e2d80(Unk_239a360_Self*);
namespace nn {
namespace os {
void SignalConditionVariable(nn::os::ConditionVariableType*);
}
}  // namespace nn
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x71005e65e0
u32 Unk_5e65e0(void* a0) {
    Unk_5e65e0_Self* self = static_cast<Unk_5e65e0_Self*>(a0);
    void* p0 = self->field_8;
    if (p0 != nullptr && static_cast<u32*>(p0)[self->field_10] == 3) {
        u64 r0 = nn::fs::EnsureSaveData(*reinterpret_cast<nn::account::Uid*>(self->field_40));
        u64 v0;
        if (static_cast<u32>(r0) != 0) {
            v0 = r0;
            self->field_0 = static_cast<u32>(v0);
            return static_cast<u32>(v0);
        } else {
            void* p1 = self->field_20;
            u64 r1;
            {
                Unk_239a418_Ref<Unk_5e65e0_Self_30> p2(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_5e65e0_Self_30>&>(self->field_30));
                r1 = nn::fs::MountSaveData(static_cast<const char*>(p1),
                                           *reinterpret_cast<nn::account::Uid*>(self->field_40));
            }
            if (static_cast<u32>(r1) == 0) {
                static_cast<u32*>(self->field_8)[self->field_10] = 3;
                v0 = r1;
            } else {
                v0 = r1;
            }
            self->field_0 = static_cast<u32>(v0);
            return static_cast<u32>(v0);
        }
    } else {
        return static_cast<u32>(0);
    }
}

// 0x71005e6970
void Unk_5e6970(Unk_239a528_Queue* a0, Unk_239a360* a1, s32 a2) {
    Unk_5e6970_Self* self = reinterpret_cast<Unk_5e6970_Self*>(a0);
    Unk_5e6970_Arg1* p1_ = reinterpret_cast<Unk_5e6970_Arg1*>(a1);
    bool r0;
    Unk_5e6970_Arg1** p0;
    Unk_5e6970_Arg1** p1;
    Unk_5e6970_Arg1** p2;
    Unk_5e6970_Arg1** p3;
    Unk_5e6970_Arg1** p4;
    Unk_5e6970_Arg1** p5;
    Unk_5e6970_Arg1_8* p6;
    Unk_5e6970_Arg1_8* p7;
    Unk_5e6970_Arg1_8* p8;
    Unk_5e6970_Arg1_8* p9;
    Unk_5e6970_Arg1_8* p10;
    Unk_5e6970_Arg1_8* p11;
    Unk_5e6970_Arg1** p12;
    Unk_5e6970_Arg1** p13;
    Unk_5e6970_Arg1** p14;
    Unk_5e6970_Arg1* p15;
    Unk_5e6970_Arg1** p16;
    Unk_5e6970_Arg1* p17;
    Unk_5e6970_Arg1** p18;
    Unk_5e6970_Arg1** p19;
    Unk_5e6970_Arg1** p20;
    Unk_5e6970_Arg1** p21;
    Unk_5e6970_Arg1** p22;
    Unk_5e6970_Arg1** p23;
    Unk_5e6970_Arg1* p24;
    Unk_5e6970_Arg1** p25;
    Unk_5e6970_Arg1** p26;
    Unk_5e6970_Arg1** p27;
    Unk_5e6970_Arg1** p28;
    Unk_5e6970_Arg1* p29;
    Unk_5e6970_Arg1** p30;
    Unk_5e6970_Arg1* p31;
    Unk_5e6970_Arg1** p32;
    Unk_5e6970_Arg1** p33;
    Unk_5e6970_Arg1** p34;
    Unk_5e6970_Arg1** p35;
    Unk_5e6970_Arg1** p36;
    Unk_5e6970_Arg1** p37;
    Unk_5e6970_Arg1* p38;
    Unk_5e6970_Arg1** p39;
    Unk_5e6970_Arg1** p40;
    Unk_5e6970_Arg1** p41;
    Unk_5e6970_Arg1** p42;
    Unk_5e6970_Arg1** p43;
    Unk_5e6970_Arg1** p44;
    Unk_5e6970_Arg1** p45;
    Unk_5e6970_Arg1** p46;
    Unk_5e6970_Arg1** p47;
    Unk_5e6970_Arg1* p48;
    Unk_5e6970_Arg1** p49;
    Unk_5e6970_Arg1* p50;
    Unk_5e6970_Arg1** p51;
    Unk_5e6970_Arg1** p52;
    Unk_5e6970_Arg1** p53;
    Unk_5e6970_Arg1** p54;
    Unk_5e6970_Arg1** p55;
    Unk_5e6970_Arg1** p56;
    Unk_5e6970_Arg1* p57;
    Unk_5e6970_Arg1** p58;
    Unk_5e6970_Arg1** p59;
    Unk_5e6970_Arg1** p60;
    Unk_5e6970_Arg1** p61;
    Unk_5e6970_Arg1** p62;
    Unk_5e6970_Arg1** p63;
    Unk_5e6970_Arg1** p64;
    Unk_5e6970_Arg1** p65;
    Unk_5e6970_Arg1** p66;
    Unk_5e6970_Arg1* p67;
    Unk_5e6970_Arg1** p68;
    Unk_5e6970_Arg1* p69;
    Unk_5e6970_Arg1** p70;
    Unk_5e6970_Arg1** p71;
    Unk_5e6970_Arg1** p72;
    Unk_5e6970_Arg1** p73;
    Unk_5e6970_Arg1** p74;
    Unk_5e6970_Arg1** p75;
    Unk_5e6970_Arg1* p76;
    Unk_5e6970_Arg1** p77;
    Unk_5e6970_Arg1_8* p78;
    Unk_5e6970_Arg1_8* p79;
    Unk_5e6970_Arg1_8* p80;
    s64 v0;
    Unk_5e6970_S0* p81;
    Unk_5e6970_Arg1** p82;
    Unk_5e6970_Arg1* p83;
    if (p1_->field_170 == 0) {
        r0 = Unk_5d0f40(reinterpret_cast<const Unk_23994d8*>(self));
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_360));
        if (r0) {
            if (p1_->field_170 != 0) {
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_360));
                return;
            }
            p0 = self->field_300;
            p1 = self->field_308;
            if (p1 != p0 && *p0 != p1_) {
                p2 = p0 + 1;
                for (;;) {
                    if (p1 == p2) {
                    label0:;
                        p3 = self->field_330;
                        p4 = self->field_338;
                        if (p4 != p3 && *p3 != p1_) {
                            p5 = p3 + 1;
                            for (;;) {
                                if (p4 == p5) {
                                label1:;
                                    nn::os::UnlockMutex(
                                        reinterpret_cast<nn::os::MutexType*>(self->field_360));
                                    p6 = p1_->field_178;
                                    if (p6 == nullptr) {
                                        p7 = p1_->field_8;
                                        p8 = p7;
                                    } else {
                                        p8 = p6;
                                    }
                                    p8->vf20();
                                    p1_->vf7();
                                    Unk_5e2d80(reinterpret_cast<Unk_239a360_Self*>(p1_));
                                    p9 = p1_->field_178;
                                    if (p9 == nullptr) {
                                        p10 = p1_->field_8;
                                        p11 = p10;
                                    } else {
                                        p11 = p9;
                                    }
                                    p11->vf21();
                                    return;
                                }
                                if (*p5 == p1_) {
                                    break;
                                }
                                p5 = p5 + 1;
                            }
                            p12 = p5;
                        } else {
                            p12 = p3;
                        }
                        if (p12 != p4) {
                            if (static_cast<void*>(p12 + 1) != p4) {
                                p13 = p12;
                                p14 = p12 + 1;
                                do {
                                    p15 = *p13;
                                    if (p15 != nullptr) {
                                        reinterpret_cast<Unk_5e6970_Arg1_48*>(&p15->field_48)
                                            ->vf3();
                                        *p13 = nullptr;
                                    }
                                    p16 = p14 + 1;
                                    p17 = *p14;
                                    *p14 = nullptr;
                                    *p13 = p17;
                                    p13 = p13 + 1;
                                    p14 = p16;
                                } while (p4 != p14);
                                p18 = self->field_338;
                                if (p18 == p13) {
                                    p19 = p13;
                                label2:;
                                    self->field_338 = p19;
                                    goto label1;
                                }
                                p20 = p13;
                                p21 = p18;
                            } else {
                                p20 = p12;
                                p21 = p4;
                            }
                            p22 = p21;
                            p23 = p21;
                            do {
                                p24 = *(p23 - 1);
                                p25 = p23 - 1;
                                if (p24 != nullptr) {
                                    reinterpret_cast<Unk_5e6970_Arg1_48*>(&p24->field_48)->vf3();
                                    p22[-1] = nullptr;
                                }
                                p22 = p25;
                                p23 = p25;
                            } while (p20 != p23);
                            p19 = p20;
                            goto label2;
                        }
                        goto label1;
                    }
                    if (*p2 == p1_) {
                        break;
                    }
                    p2 = p2 + 1;
                }
                p26 = p2;
            } else {
                p26 = p0;
            }
            if (p26 != p1) {
                if (static_cast<void*>(p26 + 1) != p1) {
                    p27 = p26;
                    p28 = p26 + 1;
                    do {
                        p29 = *p27;
                        if (p29 != nullptr) {
                            reinterpret_cast<Unk_5e6970_Arg1_48*>(&p29->field_48)->vf3();
                            *p27 = nullptr;
                        }
                        p30 = p28 + 1;
                        p31 = *p28;
                        *p28 = nullptr;
                        *p27 = p31;
                        p27 = p27 + 1;
                        p28 = p30;
                    } while (p1 != p28);
                    p32 = self->field_308;
                    if (p32 == p27) {
                        p33 = p27;
                    label3:;
                        self->field_308 = p33;
                        goto label0;
                    }
                    p34 = p27;
                    p35 = p32;
                } else {
                    p34 = p26;
                    p35 = p1;
                }
                p36 = p35;
                p37 = p35;
                do {
                    p38 = *(p37 - 1);
                    p39 = p37 - 1;
                    if (p38 != nullptr) {
                        reinterpret_cast<Unk_5e6970_Arg1_48*>(&p38->field_48)->vf3();
                        p36[-1] = nullptr;
                    }
                    p36 = p39;
                    p37 = p39;
                } while (p34 != p37);
                p33 = p34;
                goto label3;
            }
            goto label0;
        }
        if (self->field_388 != p1_ && p1_->field_170 == 0) {
            p40 = self->field_300;
            p41 = self->field_308;
            if (a2 >= 0) {
                if (p41 != p40 && *p40 != p1_) {
                    p42 = p40 + 1;
                    for (;;) {
                        if (p41 == p42) {
                            goto label4;
                        }
                        if (*p42 == p1_) {
                            break;
                        }
                        p42 = p42 + 1;
                    }
                    p43 = p42;
                } else {
                    p43 = p40;
                }
                if (p43 != p41) {
                    goto label5;
                }
            } else {
                if (p41 != p40 && *p40 != p1_) {
                    p44 = p40 + 1;
                    for (;;) {
                        if (p41 == p44) {
                            goto label4;
                        }
                        if (*p44 == p1_) {
                            break;
                        }
                        p44 = p44 + 1;
                    }
                    p45 = p44;
                } else {
                    p45 = p40;
                }
                if (p45 != p41) {
                    if (static_cast<void*>(p45 + 1) != p41) {
                        p46 = p45;
                        p47 = p45 + 1;
                        do {
                            p48 = *p46;
                            if (p48 != nullptr) {
                                reinterpret_cast<Unk_5e6970_Arg1_48*>(&p48->field_48)->vf3();
                                *p46 = nullptr;
                            }
                            p49 = p47 + 1;
                            p50 = *p47;
                            *p47 = nullptr;
                            *p46 = p50;
                            p46 = p46 + 1;
                            p47 = p49;
                        } while (p41 != p47);
                        p51 = self->field_308;
                        if (p51 == p46) {
                            p52 = p46;
                        label6:;
                            self->field_308 = p52;
                            goto label4;
                        }
                        p53 = p46;
                        p54 = p51;
                    } else {
                        p53 = p45;
                        p54 = p41;
                    }
                    p55 = p54;
                    p56 = p54;
                    do {
                        p57 = *(p56 - 1);
                        p58 = p56 - 1;
                        if (p57 != nullptr) {
                            reinterpret_cast<Unk_5e6970_Arg1_48*>(&p57->field_48)->vf3();
                            p55[-1] = nullptr;
                        }
                        p55 = p58;
                        p56 = p58;
                    } while (p53 != p56);
                    p52 = p53;
                    goto label6;
                }
            }
        label4:;
            p59 = self->field_330;
            p60 = self->field_338;
            if (a2 >= 1) {
                if (p60 != p59 && *p59 != p1_) {
                    p61 = p59 + 1;
                    for (;;) {
                        if (p60 == p61) {
                            goto label7;
                        }
                        if (*p61 == p1_) {
                            break;
                        }
                        p61 = p61 + 1;
                    }
                    p62 = p61;
                } else {
                    p62 = p59;
                }
                if (p62 != p60) {
                    goto label5;
                }
            } else {
                if (p60 != p59 && *p59 != p1_) {
                    p63 = p59 + 1;
                    for (;;) {
                        if (p60 == p63) {
                            goto label7;
                        }
                        if (*p63 == p1_) {
                            break;
                        }
                        p63 = p63 + 1;
                    }
                    p64 = p63;
                } else {
                    p64 = p59;
                }
                if (p64 != p60) {
                    if (static_cast<void*>(p64 + 1) != p60) {
                        p65 = p64;
                        p66 = p64 + 1;
                        do {
                            p67 = *p65;
                            if (p67 != nullptr) {
                                reinterpret_cast<Unk_5e6970_Arg1_48*>(&p67->field_48)->vf3();
                                *p65 = nullptr;
                            }
                            p68 = p66 + 1;
                            p69 = *p66;
                            *p66 = nullptr;
                            *p65 = p69;
                            p65 = p65 + 1;
                            p66 = p68;
                        } while (p60 != p66);
                        p70 = self->field_338;
                        if (p70 == p65) {
                            p71 = p65;
                        label8:;
                            self->field_338 = p71;
                            goto label7;
                        }
                        p72 = p65;
                        p73 = p70;
                    } else {
                        p72 = p64;
                        p73 = p60;
                    }
                    p74 = p73;
                    p75 = p73;
                    do {
                        p76 = *(p75 - 1);
                        p77 = p75 - 1;
                        if (p76 != nullptr) {
                            reinterpret_cast<Unk_5e6970_Arg1_48*>(&p76->field_48)->vf3();
                            p74[-1] = nullptr;
                        }
                        p74 = p77;
                        p75 = p77;
                    } while (p72 != p75);
                    p71 = p72;
                    goto label8;
                }
            }
        label7:;
            p78 = p1_->field_178;
            if (p78 == nullptr) {
                p79 = p1_->field_8;
                p80 = p79;
            } else {
                p80 = p78;
            }
            p80->vf20();
            v0 = static_cast<s64>(a2);
            {
                Unk_239a418_Ref<Unk_5e6970_Arg1> l0((p1_));
                p81 = &reinterpret_cast<Unk_ItemsAt<Unk_5e6970_S0, 0x300>*>(self)->Unk_At(a2);
                p82 = p81->field_8;
                if (p82 < p81->field_10) {
                    {
                        Unk_2771620_Scope s0(reinterpret_cast<void*>(
                            reinterpret_cast<Unk_ItemsAt<Unk_5e6970_S1, 0x300>*>(self)
                                ->Unk_At(v0)
                                .field_18));
                        p83 = l0.m_ptr;
                        l0.m_ptr = nullptr;
                        *p82 = p83;
                    }
                    ++p81->field_8;
                } else {
                    reinterpret_cast<
                        std::__1::vector<Unk_239a418_Ref2<Unk_5e7430>,
                                         Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_5e7430>>>*>(
                        reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x30>*>(self) + v0) +
                        0x300)
                        ->__push_back_slow_path<Unk_239a418_Ref2<Unk_5e7430>>(
                            static_cast<Unk_239a418_Ref2<Unk_5e7430>&&>(
                                *reinterpret_cast<Unk_239a418_Ref2<Unk_5e7430>*>(&l0)));
                }
            }
            nn::os::SignalConditionVariable(
                reinterpret_cast<nn::os::ConditionVariableType*>(self->field_380));
        }
    label5:;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_360));
    }
}
