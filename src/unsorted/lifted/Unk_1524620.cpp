// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_151c2f0;
struct Unk_151c330;
struct Unk_1525940;
struct Unk_239a418;
struct Unk_23f4660;
struct Unk_e83430;
struct Unk_e83850;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1524620_Self {
    u64 _0[0x20];
    u8 field_100[0x4d4];
    u32 field_5d4;
    u8 _5d8[0x408];
    s16 field_9e0;
    s16 field_9e2;
};
PKMN_OFFSET_ASSERT(Unk_1524620_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1524620_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_1524620_Self, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_1524620_Self, field_9e2, 0x9e2);
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    void Unk_1379170(u32, u32, u8, u32, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_1525140_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1525140_Local50_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1525140_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1525140_Self_60;
struct Unk_1525140_Self_2b0;
struct Unk_1525140_Self {
    u64 _0[0xc];
    Unk_1525140_Self_60* field_60;
    u8 _68[0x248];
    Unk_1525140_Self_2b0* field_2b0;
    u8 _2b8[0x760];
    u64 field_a18;
    u32 field_a20;
    u8 field_a24;
};
PKMN_OFFSET_ASSERT(Unk_1525140_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1525140_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1525140_Self, field_a18, 0xa18);
PKMN_OFFSET_ASSERT(Unk_1525140_Self, field_a20, 0xa20);
PKMN_OFFSET_ASSERT(Unk_1525140_Self, field_a24, 0xa24);
struct Unk_1525140_S3;
struct Unk_1525140_S4;
struct Unk_1525140_S5;
struct Unk_1525140_S0 {
    Unk_1525140_S3* field_0;
    Unk_1525140_S4* field_8;
    Unk_1525140_S5* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1525140_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1525140_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1525140_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1525140_S0, field_18, 0x18);
struct Unk_1525140_Local50_0_60;
struct Unk_1525140_S1 {
    u64 _0[0xc];
    Unk_1525140_Local50_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1525140_S1, field_60, 0x60);
struct Unk_1525140_S2 {
    u64 _0[0xc];
    Unk_1525140_Local50_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1525140_S2, field_60, 0x60);
struct Unk_1525140_S3 {
    u64 _0[0xc];
    Unk_1525140_Local50_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1525140_S3, field_60, 0x60);
struct Unk_1525140_S4 {
    u64 _0[0xc];
    Unk_1525140_Local50_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1525140_S4, field_60, 0x60);
struct Unk_1525140_S5 {
    u64 _0[0xc];
    Unk_1525140_Local50_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1525140_S5, field_60, 0x60);
struct Unk_1525140_Self_2b0_2e8;
struct Unk_1525140_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_1525140_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1525140_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1525140_Self_2b0, field_2e8, 0x2e8);
struct Unk_1525140_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1525140_Self_60, field_b0, 0xb0);
struct Unk_1525140_Local50_0 {
    u64 _0[0xc];
    Unk_1525140_Local50_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1525140_Local50_0, field_60, 0x60);
struct Unk_1525140_Local50_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1525140_Local50_0_60, field_48, 0x48);
struct Unk_1525140_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1525140_Self_2b0_2e8, field_48, 0x48);
struct Unk_1534340_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1534340_Self_68;
struct Unk_1534340_Self {
    u64 _0[0xd];
    Unk_1534340_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1534340_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1534340_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1534340_Self, field_80, 0x80);
struct Unk_1534340_Self_68 {
    u64 _0[0xc];
    Unk_1534340_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1534340_Self_68, field_60, 0x60);
struct Unk_2447af8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_1538300_Self {
    u64 _0[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1538300_Self, field_80, 0x80);
struct Unk_1527bc0_Result {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1527bc0_Result, field_0, 0x0);
void Unk_1525bb0(void*);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
Unk_239a418_Ref<Unk_1525140_Local50_0> Unk_e7eb10(u64, u32);
bool Unk_15318e0_call(void*);
bool Unk_eb6530(void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
u32 Unk_151c330_getField78(const Unk_151c330*);
void Unk_151c2f0_setField6c(Unk_151c2f0*, u32);
Unk_1527bc0_Result* Unk_1527bc0(void*);
u32 Unk_1525940_getField5d4(const Unk_1525940*);
void Unk_1379600(u32, u32*, u32*);
void Unk_12feda0();
void Unk_12fefd0(u32, u32, u32, u32);

// 0x7101524620
void Unk_1524620(void* a0, u32 a1) {
    Unk_1524620_Self* self = static_cast<Unk_1524620_Self*>(a0);
    s16 v0 = self->field_9e2;
    s16 v1 = self->field_9e0;
    u32 v2 = v0 + a1;
    s32 v3 = static_cast<s32>(v2) < 0 ? v1 + 0xffff : static_cast<s32>(v2) < v1 ? v2 : 0;
    self->field_9e2 = v3;
    s64 v4 = static_cast<s64>(static_cast<s16>(v3));
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    s32 v5 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(self) + 0x5e0)[v4];
    u32 v6 = self->field_5d4;
    s32 v7 = (v5 & 0x40000000) == 0 ? (v5 >= 0 ? 2 : 1) : 0;
    s32 v8 = v5 & 0xfffffff;
    u32 v9 = static_cast<u32>(v5) >> 0x1d & 1;
    if (!(v5 & 0x10000000)) {
        p0->Unk_1379170(v6, v7, static_cast<u8>(v9), v8, 0);
    } else {
        p0->Unk_1379170(v6, v7, static_cast<u8>(v9), v8, 2);
    }
    Unk_1525bb0(self);
    void* p1 = self->field_100;
    if (a1 == 1) {
        u64 l0;
        l0 = 0xa8f27e593ec99732;
        Unk_e83850_call(static_cast<const Unk_e83850*>(p1), &l0);
        l0 = 0xc266b4e9027bed93;
        Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l0);
        return;
    }
    if (a1 != static_cast<u32>(-1)) {
        return;
    }
    u64 l1;
    l1 = 0xc266b4e9027bed93;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p1), &l1);
    l1 = 0xa8f27e593ec99732;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l1);
}

// 0x7101525140
void Unk_1525140(void* a0, u32 a1, u64 a2, u64 a3, u32 a4) {
    Unk_1525140_Self* self = static_cast<Unk_1525140_Self*>(a0);
    u64 l0;
    u64 l1;
    Unk_1525140_Self_2b0* p0;
    u32 v0;
    u64 v1;
    u64 v2;
    Unk_1525140_S0* p1;
    Unk_1525140_Local50_0_60* p2;
    Unk_1525140_Local50_0_60* p3;
    Unk_1525140_Self_2b0_2e8* p4;
    Unk_1525140_Local50_0_60* p5;
    Unk_1525140_Self_2b0_2e8* p6;
    Unk_1525140_Local50_0_60* p7;
    Unk_1525140_Local50_0_60* p8;
    Unk_1525140_Local50_0_60* p9;
    Unk_1525140_Local50_0_60* p10;
    Unk_1525140_Local50_0_60* p11;
    Unk_1525140_Local50_0_60* p12;
    Unk_1525140_Local50_0_60* p13;
    Unk_1525140_Self_2b0_2e8* p14;
    Unk_1525140_Local50_0_60* p15;
    l0 = a2;
    l1 = a3;
    p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1525140_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    if (static_cast<s32>(a1) <= 4 && self->field_a24 != 0) {
        v0 = self->field_a20;
        if (v0 != 0) {
            v1 = self->field_a18;
            v2 = 0;
            for (;;) {
                p1 = reinterpret_cast<Unk_1525140_S0*>(
                    static_cast<Unk_Stride<0x38>*>(reinterpret_cast<void*>(v1 + 0x18)) + v2);
                if (p1->field_18 == a4) {
                    break;
                }
                if (v2 + 1 >= v0) {
                    goto label0;
                }
                v2 = v2 + 1;
            }
            if (reinterpret_cast<u64>(p1) != 0x18) {
                switch (a1) {
                    case 0: {
                        p2 = (*reinterpret_cast<Unk_1525140_S1**>(reinterpret_cast<u8*>(p1) - 0x10))
                                 ->field_60;
                        if (p2 == nullptr) {
                            p3 = nullptr;
                        label1:;
                            p4 = p0->field_2e8;
                            if (p4 != nullptr) {
                                p5 = p3;
                                p6 = p4;
                            label2:;
                                reinterpret_cast<Unk_1525140_Self_2b0_2e8_48*>(&p6->field_48)
                                    ->vf2();
                                Unk_67d450(reinterpret_cast<Unk_239a418*>(p5), &l0,
                                           reinterpret_cast<Unk_239a418*>(p6));
                                reinterpret_cast<Unk_1525140_Self_2b0_2e8_48*>(&p6->field_48)
                                    ->vf3();
                                p7 = p5;
                            } else {
                                p8 = p3;
                            label3:;
                                Unk_67d450(reinterpret_cast<Unk_239a418*>(p8), &l0, nullptr);
                                p7 = p8;
                            }
                        label4:;
                            Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0),
                                        reinterpret_cast<u64>(&l1), a4);
                            if (p7 != nullptr) {
                                reinterpret_cast<Unk_1525140_Local50_0_60_48*>(&p7->field_48)
                                    ->vf3();
                            }
                            reinterpret_cast<Unk_1525140_Self_2b0_48*>(&p0->field_48)->vf3();
                            return;
                        }
                        p9 = p2;
                        break;
                    }
                    default:
                        goto label0;
                    case 1: {
                        p10 = (*reinterpret_cast<Unk_1525140_S2**>(reinterpret_cast<u8*>(p1) - 0x8))
                                  ->field_60;
                        if (p10 == nullptr) {
                            p3 = nullptr;
                            goto label1;
                        }
                        p9 = p10;
                        break;
                    }
                    case 2: {
                        p11 = p1->field_0->field_60;
                        if (p11 == nullptr) {
                            p3 = nullptr;
                            goto label1;
                        }
                        p9 = p11;
                        break;
                    }
                    case 3: {
                        p12 = p1->field_8->field_60;
                        if (p12 == nullptr) {
                            p3 = nullptr;
                            goto label1;
                        }
                        p9 = p12;
                        break;
                    }
                    case 4: {
                        p13 = p1->field_10->field_60;
                        if (p13 != nullptr) {
                            p9 = p13;
                            break;
                        }
                        p3 = nullptr;
                        goto label1;
                    }
                }
                reinterpret_cast<Unk_1525140_Local50_0_60_48*>(&p9->field_48)->vf2();
                p14 = p0->field_2e8;
                if (p14 == nullptr) {
                    p8 = p9;
                    goto label3;
                }
                p5 = p9;
                p6 = p14;
                goto label2;
            }
        }
    }
label0:;
    {
        Unk_239a418_Ref<Unk_1525140_Local50_0> l2 = Unk_e7eb10(self->field_60->field_b0, a1);
        p15 = l2.m_ptr->field_60;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_1525140_Local50_0_60_48*>(&p15->field_48)->vf2();
        }
    }
    p3 = p15;
    goto label1;
}

// 0x7101534340
bool Unk_1534340(void* a0) {
    Unk_1534340_Self* self = static_cast<Unk_1534340_Self*>(a0);
    if (!Unk_15318e0_call(self->field_78)) {
        return false;
    }
    if (Unk_eb6530(self->field_80)) {
        return false;
    }
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_80), false, true);
    Unk_1534340_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1534340_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    if (Unk_151c330_getField78(static_cast<const Unk_151c330*>(p2)) != 0) {
        if (Unk_151c330_getField78(static_cast<const Unk_151c330*>(p2)) == 1) {
            Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 7);
            return true;
        }
        if (Unk_151c330_getField78(static_cast<const Unk_151c330*>(p2)) == 2) {
            Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 0xa);
            return true;
        }
    }
    Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 4);
    return true;
}

// 0x7101538300
void Unk_1538300(void* a0) {
    Unk_1538300_Self* self = static_cast<Unk_1538300_Self*>(a0);
    Unk_1527bc0_Result* r0 = Unk_1527bc0(self->field_80);
    u32 r1 = Unk_1525940_getField5d4(static_cast<const Unk_1525940*>(self->field_80));
    u32 v0 = r0->field_0;
    u32 l1;
    u32 l0;
    l0 = 0;
    l1 = v0 & 0xfffffff;
    Unk_1379600(r1, &l1, &l0);
    Unk_12feda0();
    u32 v1 = l1;
    if (!(*reinterpret_cast<u8*>(reinterpret_cast<u8*>(r0) + 0x3) & 0x10)) {
        Unk_12fefd0(r1, v1, 0, 0);
        return;
    }
    Unk_12fefd0(r1, v1, 0, 2);
}
