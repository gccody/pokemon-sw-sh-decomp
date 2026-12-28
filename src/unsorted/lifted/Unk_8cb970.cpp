// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1311c60;
struct Unk_23a0ed0;
struct Unk_23a0e68;
struct Unk_7c2d80_Main;
struct Unk_7c56e0;
struct Unk_7cb850;
struct Unk_7ecc90_Con;
struct Unk_7ef330;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_27d17f8_Data_28;
struct Unk_27d17f8_Data_30;
struct Unk_27d17f8_Data_48;
struct Unk_27d17f8_Data {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    u8 _20[0x8];
    Unk_27d17f8_Data_28* field_28;
    Unk_27d17f8_Data_30* field_30;
    u8 _38[0x10];
    Unk_27d17f8_Data_48* field_48;
    u8 _50[0x56];
    u16 field_a6;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_a6, 0xa6);
struct Unk_8cb970_S0 {
    u64 _0[0x3];
};
struct Unk_27d17f8_Data_28_60;
struct Unk_27d17f8_Data_28 {
    u64 _0[0xc];
    Unk_27d17f8_Data_28_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_28, field_60, 0x60);
struct Unk_27d17f8_Data_28_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_28_60, field_48, 0x48);
struct Unk_27d17f8_Data_28_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8cb7b0_Arg2 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8cb7b0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8cb7b0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8cb7b0_Arg2, field_8, 0x8);
struct Unk_27d17f8_Data_30_60;
struct Unk_27d17f8_Data_30 {
    u64 _0[0xc];
    Unk_27d17f8_Data_30_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_30, field_60, 0x60);
struct Unk_27d17f8_Data_30_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_30_60, field_48, 0x48);
struct Unk_27d17f8_Data_30_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8cc650_Arg2 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_8cc650_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8cc650_Arg2, field_4, 0x4);
struct Unk_27d17f8_Data_48_60;
struct Unk_27d17f8_Data_48 {
    u64 _0[0xc];
    Unk_27d17f8_Data_48_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_48, field_60, 0x60);
struct Unk_27d17f8_Data_48_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_48_60, field_48, 0x48);
u16* Unk_67bdb0_getField58(const Unk_23a0e68*);
bool Unk_130a9c0(void*);
u32 Unk_130ac20_call(void*, u32);
u8 Unk_130abf0_call(void*);
u8 Unk_130a6d0_call(void*);
u16* Unk_67c470(const u16*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_1315270(void*, u32, u32, u32);
void Unk_8cafb0(u8, u8);
void Unk_8cb080(u8, u8);
void Unk_1314400(void*, u32, u32, u32);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
void* Unk_7ef330_getField60(const Unk_7ef330*);
void* Unk_7ed1e0(Unk_7ecc90_Con*, u8);
void Unk_1313500(void*, u32, void*);
void Unk_1313580(void*, u32, void*);
void Unk_8cae20(u32, u32);
void Unk_1314be0(void*, u32, u32);
u32 Unk_7cb490(u8);
void Unk_8caec0(u32, u32);
void* Unk_7ed220(Unk_7ecc90_Con*, u8);
void Unk_1314d30(void*, u32, u32);
void Unk_1314fd0(void*, u32, u32);
extern Unk_27d17f8_Data Unk_27d17f8;
u8 Unk_7cb850_getField174(const Unk_7cb850*);
bool Unk_7ca170(const Unk_7c2d80_Main*, u8);
struct Unk_239a418;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
void Unk_8cb970(void*, void*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_1314160(void*, u32, u16);
u32 Unk_8cc7b0(u32);

// 0x71008cb970
// NON_MATCHING: size 1024 != original 1028 (lifted; what calls it here needs its body)
void Unk_8cb970(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_8cb970_S0 l0;
    memset(&l0, 0, 0x14);
    u16* r0 = Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(*self));
    u16* p0 = r0;
    for (;;) {
        u16 v0 = *p0;
        if (v0 != 0x10) {
            if (v0 == 0) {
                break;
            }
            p0 = p0 + 1;
        } else {
            if (Unk_130a9c0(p0)) {
                u32 r1 = Unk_130ac20_call(p0, 0);
                u32 v1 = Unk_130abf0_call(p0);
                u8 r2 = Unk_130a6d0_call(p0);
                u32 v2 = r2;
                u32 v3 = static_cast<u16>(r1);
                if (v1 == 1 && (v2 == 0x9e || v2 == 0xe) && v3 + 1 <= 0x13) {
                    u64 v4 = static_cast<u64>(v3) + 1;
                    do {
                        reinterpret_cast<u8*>(&l0)[v4] = reinterpret_cast<u8*>(&l0)[v4] + 1;
                        v4 = v4 + 1;
                    } while (v4 != 0x14);
                }
            }
            u16* r3 = Unk_67c470(reinterpret_cast<const u16*>(p0));
            p0 = r3;
        }
    }
    u16* r4 = Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(*self));
    u16* p1 = r4;
    for (;;) {
        u16 v5 = *p1;
        if (v5 != 0x10) {
            if (v5 == 0) {
                break;
            }
            p1 = p1 + 1;
        } else {
            if (Unk_130a9c0(p1)) {
                u32 r5 = Unk_130ac20_call(p1, 0);
                u32 v6 = static_cast<u16>(r5);
                u8 r6 = Unk_130abf0_call(p1);
                u8 v7 = reinterpret_cast<u8*>(&l0)[static_cast<u16>(static_cast<u64>(r5))];
                u32 v8 = r6;
                u32 v9 = v6 - (v6 < v7 ? 0 : v7);
                u8 r7 = Unk_130a6d0_call(p1);
                if (v8 == 2) {
                    Unk_1315b90(Unk_27d17f8.field_10, v6, static_cast<u32*>(a1)[v9],
                                static_cast<u8>(r7 + 1), 0, 1);
                } else {
                    u32 v10 = r7;
                    void* p3;
                    void* p5;
                    switch (v10) {
                        case 9:
                        case 0xa:
                        case 0xb:
                        case 0x10:
                            Unk_1315270(Unk_27d17f8.field_10, v6, static_cast<u32*>(a1)[v9], 1);
                            break;
                        default: {
                            if (v10 == 0x9e) {
                                u32 v11 = static_cast<u32*>(a1)[v9];
                                if (static_cast<u8>(v11) == 5) {
                                    break;
                                }
                                u32 v12 = v6 + 1;
                                Unk_8cafb0(static_cast<u8>(v6), static_cast<u8>(v11));
                                Unk_8cb080(static_cast<u8>(v12), static_cast<u8>(v11));
                                u32 v13 = static_cast<u8>(v6);
                                Unk_1314400(Unk_27d17f8.field_10, v13, v13, static_cast<u8>(v12));
                                break;
                            }
                            if (v10 != 0xd1) {
                                break;
                            }
                            u16 v14 = Unk_27d17f8.field_a6;
                            u32 v15 = static_cast<u32*>(a1)[v9];
                            if (v14 != 0) {
                                bool r8 = Unk_7c56e0_check(
                                    static_cast<const Unk_7c56e0*>(Unk_27d17f8.field_0), 0x200000);
                                void* r9 = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(
                                    Unk_7ed1e0(static_cast<Unk_7ecc90_Con*>(Unk_27d17f8.field_8),
                                               static_cast<u8>(v15))));
                                void* p2 = Unk_27d17f8.field_10;
                                if (!r8) {
                                    Unk_1313500(p2, v6, r9);
                                    break;
                                }
                                p3 = r9;
                                Unk_1313580(Unk_27d17f8.field_10, v6, p3);
                                break;
                            }
                            Unk_8cae20(v15, v6);
                            break;
                        }
                        case 3:
                        case 0xf:
                            Unk_1314be0(Unk_27d17f8.field_10, v6, static_cast<u32*>(a1)[v9]);
                            break;
                        case 0:
                            u32 v17;
                            if (v6 < 0xa) {
                                u32 v16 = static_cast<u32*>(a1)[v9];
                                v17 = v16;
                            } else {
                                v17 = Unk_7cb490(static_cast<u8>(static_cast<u32*>(
                                    a1)[v6 - static_cast<u32>(static_cast<u64>(v6) *
                                                                  static_cast<u64>(0xcccccccd) >>
                                                              0x23) *
                                                 0xa]));
                            }
                            Unk_8cb080(static_cast<u8>(v6), static_cast<u8>(v17));
                            break;
                        case 1:
                            Unk_8caec0(static_cast<u32*>(a1)[v9], v6);
                            break;
                        case 2: {
                            u16 v18 = Unk_27d17f8.field_a6;
                            u32 v19 = static_cast<u32*>(a1)[v9];
                            void* p4 = Unk_27d17f8.field_8;
                            if (v18 == 0) {
                                if (p4 == nullptr) {
                                    break;
                                }
                                void* r10 = Unk_7ed220(static_cast<Unk_7ecc90_Con*>(p4),
                                                       static_cast<u8>(v19));
                                p5 = r10;
                            } else {
                                void* r11 =
                                    Unk_7ed1e0(static_cast<Unk_7ecc90_Con*>(Unk_27d17f8.field_8),
                                               static_cast<u8>(static_cast<u32*>(a1)[v9]));
                                p5 = r11;
                            }
                            void* r12 = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(p5));
                            p3 = r12;
                            Unk_1313580(Unk_27d17f8.field_10, v6, p3);
                            break;
                        }
                        case 6:
                            Unk_1314d30(Unk_27d17f8.field_10, v6, static_cast<u32*>(a1)[v9]);
                            break;
                        case 7:
                            Unk_1314fd0(Unk_27d17f8.field_10, v6, static_cast<u32*>(a1)[v9]);
                            break;
                        case 0xc: {
                            u64 v20 = static_cast<u64>(v9) << 2;
                            void* r13 = Unk_7ed1e0(
                                static_cast<Unk_7ecc90_Con*>(Unk_27d17f8.field_8),
                                static_cast<u8>(
                                    *reinterpret_cast<u32*>(static_cast<u8*>(a1) + v20)));
                            p5 = r13;
                            void* r14 = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(p5));
                            p3 = r14;
                            Unk_1313580(Unk_27d17f8.field_10, v6, p3);
                            break;
                        }
                        case 0xe:
                            Unk_8cafb0(static_cast<u8>(v6),
                                       static_cast<u8>(static_cast<u32*>(a1)[v9]));
                            break;
                    }
                }
            }
            u16* r15 = Unk_67c470(reinterpret_cast<const u16*>(p1));
            p1 = r15;
        }
    }
}

// 0x71008cb490
void Unk_8cb490(void* a0, u32, void* a2) {
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = *p2_;
    u32 v1;
    if (Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(Unk_27d17f8.field_0)) ==
        static_cast<u8>(v0)) {
        v1 = 0x23;
    } else {
        v1 = Unk_7ca170(static_cast<const Unk_7c2d80_Main*>(Unk_27d17f8.field_0),
                        static_cast<u8>(v0))
                 ? 0x25
                 : 0x24;
    }
    {
        Unk_239a418_Ref<Unk_27d17f8_Data_28_60> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_27d17f8_Data_28_60>&>(
                Unk_27d17f8.field_28->field_60));
        if (p0.m_ptr == nullptr) {
            Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p0.m_ptr), v1,
                       reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
            {
                Unk_239a418_Ref<void> l0((Unk_27d17f8.field_18));
                Unk_8cb970(&l0, p2_);
            }
            Unk_1311c60_call(static_cast<Unk_1311c60*>(Unk_27d17f8.field_10), a0,
                             *reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
            return;
        }
        Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p0.m_ptr), v1,
                   reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
    }
    {
        Unk_239a418_Ref<void> l1((Unk_27d17f8.field_18));
        Unk_8cb970(&l1, p2_);
    }
    Unk_1311c60_call(static_cast<Unk_1311c60*>(Unk_27d17f8.field_10), a0,
                     *reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
}

// 0x71008cb7b0
void Unk_8cb7b0(void* a0, u32 a1, void* a2) {
    Unk_8cb7b0_Arg2* p2_ = static_cast<Unk_8cb7b0_Arg2*>(a2);
    Unk_27d17f8_Data_28_60* p0;
    u16* r0;
    u16* p1;
    u16* p2;
    u16 v0;
    bool r1;
    u16* r2;
    p0 = Unk_27d17f8.field_28->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_27d17f8_Data_28_60_48*>(&p0->field_48)->vf2();
    }
    Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p0), a1,
               reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_27d17f8_Data_28_60_48*>(&p0->field_48)->vf3();
    }
    if (a1 - 0x16d <= 1) {
        Unk_1314160(Unk_27d17f8.field_10, 0, static_cast<u16>(p2_->field_0));
        Unk_8cb080(1, static_cast<u8>(p2_->field_4));
        Unk_8cb080(2, static_cast<u8>(p2_->field_8));
        r0 = Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(Unk_27d17f8.field_18));
        p1 = r0;
        for (;;) {
            p2 = p1;
            for (;;) {
                v0 = *p2;
                switch (v0) {
                    case 0x10:
                        goto label0;
                    default: {
                        p2 = p2 + 1;
                        continue;
                    }
                    case 0:
                        Unk_1311c60_call(static_cast<Unk_1311c60*>(Unk_27d17f8.field_10), a0,
                                         *reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
                        return;
                }
            }
        label0:;
            r1 = Unk_130a9c0(p2);
            if (r1 && Unk_130abf0_call(p2) != 2 && Unk_130a6d0_call(p2) == 0x9e) {
                Unk_1314400(Unk_27d17f8.field_10, 0, 0, 1);
            }
            r2 = Unk_67c470(reinterpret_cast<const u16*>(p2));
            p1 = r2;
        }
    }
    {
        Unk_239a418_Ref<void> l0((Unk_27d17f8.field_18));
        Unk_8cb970(&l0, p2_);
    }
    Unk_1311c60_call(static_cast<Unk_1311c60*>(Unk_27d17f8.field_10), a0,
                     *reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
}

// 0x71008cc310
void Unk_8cc310(void* a0, u32 a1, void* a2) {
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = Unk_8cc7b0(*p2_) + a1;
    u32 v1 = v0 - 0xf;
    u32 v2 = static_cast<u16>(v1 >> 2 & 0x3fff | v1 << 0xe & 0xffffc000);
    u32 v3;
    switch (v2) {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
            v3 = a1;
            break;
        case 3:
            v3 = v0;
            break;
        default:
            v3 = v0;
            break;
    }
    Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(
                   Unk_239a418_Ref<Unk_27d17f8_Data_30_60>(Unk_27d17f8.field_30->field_60).m_ptr),
               static_cast<u16>(v3), reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
    {
        Unk_239a418_Ref<void> l0((Unk_27d17f8.field_18));
        Unk_8cb970(&l0, p2_);
    }
    Unk_1311c60_call(static_cast<Unk_1311c60*>(Unk_27d17f8.field_10), a0,
                     *reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
}

// 0x71008cc650
void Unk_8cc650(void* a0, u32 a1, void* a2) {
    Unk_8cc650_Arg2* p2_ = static_cast<Unk_8cc650_Arg2*>(a2);
    u32 v0;
    u32 v1;
    u32 r0;
    u32 v2;
    u32 v3;
    Unk_27d17f8_Data_30_60* p0;
    v0 = p2_->field_0;
    v1 = p2_->field_4;
    r0 = Unk_8cc7b0(v0);
    switch (r0) {
        case 0: {
            v2 = Unk_8cc7b0(v1) + a1;
            break;
        }
        case 1: {
            v3 = a1 + 4;
        label0:;
            v2 = Unk_8cc7b0(v1) == r0 ? v3 + 1 : v3;
            break;
        }
        case 2: {
            v3 = a1 + 6;
            goto label0;
        }
        case 3: {
            v3 = a1 + 8;
            goto label0;
        }
        default: {
            v3 = a1;
            goto label0;
        }
    }
    p0 = Unk_27d17f8.field_30->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_27d17f8_Data_30_60_48*>(&p0->field_48)->vf2();
    }
    Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p0), static_cast<u16>(v2),
               reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_27d17f8_Data_30_60_48*>(&p0->field_48)->vf3();
    }
    {
        Unk_239a418_Ref<void> l0((Unk_27d17f8.field_18));
        Unk_8cb970(&l0, p2_);
    }
    Unk_1311c60_call(static_cast<Unk_1311c60*>(Unk_27d17f8.field_10), a0,
                     *reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
}

// 0x71008cd230
void Unk_8cd230(void* a0, u32 a1, void* a2) {
    Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(
                   Unk_239a418_Ref<Unk_27d17f8_Data_48_60>(Unk_27d17f8.field_48->field_60).m_ptr),
               a1, reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
    {
        Unk_239a418_Ref<void> l0((Unk_27d17f8.field_18));
        Unk_8cb970(&l0, a2);
    }
    Unk_1311c60_call(static_cast<Unk_1311c60*>(Unk_27d17f8.field_10), a0,
                     *reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
}
