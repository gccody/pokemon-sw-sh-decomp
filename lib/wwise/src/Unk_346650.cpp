// Scope: common
// First written by tools/liftgen.py: placeholder types and names.
#include <types.h>

#include <string.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept {
    return place;
}
struct Unk_346460_Obj;
namespace nn { namespace os { struct MutexType; } }
struct Unk_346650_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_346650_S3* field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_346650_S3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_346650_S3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_346650_S3, field_14, 0x14);
struct Unk_346650_Arg1 {
    u32 _0[0x1];
    u32 field_4;
    void* field_8;
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_346650_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_346650_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_346650_Arg1, field_10, 0x10);
struct Unk_237f4b0 {
    Unk_237f4b0(u32);
};
struct Unk_346650_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_346650_S4* field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_346650_S4, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_346650_S4, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_346650_S4, field_14, 0x14);
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x15];
    u8 field_a8[0x20];
    void* field_c8;
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_d0, 0xd0);
struct Unk_346650_Self {
    u64 _0[0x11];
    u8 field_88[0x20];
    void* field_a8;
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_346650_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_346650_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_346650_Self, field_b0, 0xb0);
struct Unk_346650_S0 {
    Unk_346650_S0* field_0;
    u32 field_8;
    u8 _c[0x4];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_346650_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_346650_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_346650_S0, field_10, 0x10);
struct Unk_346650_S1;
struct Unk_346650_Arg2_18;
struct Unk_346650_Arg2 {
    u64 _0[0x3];
    Unk_346650_Arg2_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_346650_Arg2, field_18, 0x18);
struct Unk_346650_Arg2_18 {
    u64 _0[0x3];
    Unk_346650_Arg2_18* field_18;
    u8 _20[0x10];
    u32 field_30;
    u16 field_34;
    u8 _36[0x2];
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_346650_Arg2_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_346650_Arg2_18, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_346650_Arg2_18, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_346650_Arg2_18, field_38, 0x38);
struct Unk_346650_S2 {
    u64 _0[0x9];
};
void Unk_3047c0(s32, void*);
void Unk_341fc0(void*, void*, void*);
u32 Unk_3469b0(void*, void*, u32, bool, bool);
u32 Unk_382d00(u32);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
u32 Unk_346650(void*, void*, Unk_346460_Obj*);
void Unk_382d80(u32);
// The table's key: an ID and an object. Only the signature matters here (Unk_349f00.cpp).
struct Unk_34aa50_Key {
    u32 field_0;
    u64 field_8;
};
struct Unk_34aa50_Item;
struct Unk_34aa50_Policy;
template <class K, class T, class P>
struct Unk_HashListBareEx;
typedef Unk_HashListBareEx<Unk_34aa50_Key, Unk_34aa50_Item, Unk_34aa50_Policy> Unk_34aa50_Table;
Unk_237f4b0* Unk_34a900(Unk_34aa50_Table*, Unk_34aa50_Key);
void Unk_346b00(void*, Unk_346460_Obj*);
extern u32 Unk_237e820;
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;

// 0x7100346650
u32 Unk_346650(void* a0, void* a1, Unk_346460_Obj* a2) {
    Unk_346650_Self* self = static_cast<Unk_346650_Self*>(a0);
    Unk_346650_Arg1* p1_ = static_cast<Unk_346650_Arg1*>(a1);
    Unk_346650_Arg2* p2_ = reinterpret_cast<Unk_346650_Arg2*>(a2);
    Unk_346650_S2 l0;
    Unk_346650_Arg2_18* p0;
    Unk_346650_Arg2_18* p1;
    u16 v0;
    u32 v1;
    u32 v2;
    u64 v3;
    Unk_346650_S0* p2;
    Unk_346650_S0* p3;
    Unk_346650_S0* p4;
    void* p5;
    u64 r0;
    Unk_346650_S1* p6;
    u32 r1;
    u32 v4;
    u32 r2;
    Unk_346650_Arg2_18* p7;
    Unk_24bbbb8_Data_0* p8;
    u32 v5;
    u32 v6;
    u64 v7;
    Unk_346650_S3* p9;
    Unk_346650_S3* p10;
    Unk_346650_S3* p11;
    u32 r3;
    Unk_346650_Arg2_18* p12;
    Unk_346650_Arg2_18* p13;
    u16 v8;
    Unk_237f4b0* r4;
    Unk_24bbbb8_Data_0* p14;
    u32 v9;
    u32 v10;
    u32 v11;
    Unk_346650_S4* p15;
    Unk_346650_S4* p16;
    Unk_346650_S4* p17;
    Unk_346650_Arg2_18* p18;
    Unk_237f4b0* r5;
    p0 = p2_->field_18;
    p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            return 1;
        }
        v0 = p1->field_34;
        if (v0 != 0x2103) {
            if (v0 == 0x403) {
                v1 = p1->field_38;
                p1_->field_4 = v1;
                v2 = self->field_b0;
                if (v2 != 0) {
                    v3 = static_cast<u64>(v1 - v1 / v2 * v2);
                    p2 = reinterpret_cast<Unk_346650_S0*>(static_cast<u64*>(self->field_a8)[v3]);
                    p3 = p2;
                    for (;;) {
                        if (p3 == nullptr) {
                            goto label0;
                        }
                        if (p3->field_8 == v1) {
                            break;
                        }
                        p4 = p3->field_0;
                        p3 = p4;
                    }
                    p5 = p3->field_10;
                    if (p1_->field_10 != 0) {
                        Unk_3047c0(Unk_237e820, *&p1_->field_8);
                    }
                    p1_->field_8 = nullptr;
                    p1_->field_10 = 0;
                    r0 = strlen(static_cast<const char*>(p5));
                    p6 = reinterpret_cast<Unk_346650_S1*>(static_cast<u8*>(p5) + r0);
                    if (r0 >= 5 && *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p6) - 0x4) == 0x2e && *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p6) - 0x3) == 0x62 && *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p6) - 0x2) == 0x6e && *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p6) - 0x1) == 0x6b) {
                        p1_->field_8 = p5;
                        p1_->field_10 = 0;
                    } else {
                        Unk_341fc0(&p1_->field_8, p5, const_cast<char*>(".bnk"));
                    }
                }
                label0:;
                memcpy(&l0, reinterpret_cast<const void*>(p1_), 0x48);
                r1 = Unk_3469b0(self, &l0, 2, false, false);
                if (r1 != 1) {
                    v4 = r1;
                    goto label1;
                }
                r2 = Unk_382d00(p1->field_30);
                if (r2 != 1) {
                    break;
                }
            }
            label2:;
            p7 = p1->field_18;
            p1 = p7;
            continue;
        }
        p8 = Unk_24bbbb8;
        v5 = p1->field_30;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p8->field_a8));
        v6 = p8->field_d0;
        if (v6 != 0) {
            v7 = static_cast<u64>(v5 - v5 / v6 * v6) << 3;
            p9 = reinterpret_cast<Unk_346650_S3*>(*reinterpret_cast<u64*>(static_cast<u8*>(p8->field_c8) + v7));
            p10 = p9;
            for (;;) {
                if (p10 == nullptr) {
                    goto label3;
                }
                if (p10->field_10 == v5) {
                    break;
                }
                p11 = p10->field_8;
                p10 = p11;
            }
            ++p10->field_14;
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p8->field_a8));
            r3 = Unk_346650(self, p1_, reinterpret_cast<Unk_346460_Obj*>(p10));
            p10->vf3();
            if (r3 != 1) {
                v4 = r3;
                goto label1;
            }
            goto label2;
        }
        label3:;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p8->field_a8));
        v4 = 2;
        label1:;
        p12 = p2_->field_18;
        if (p12 == p1) {
            return v4;
        }
        p13 = p12;
        do {
            v8 = p13->field_34;
            if (v8 != 0x2103) {
                if (v8 == 0x403) {
                    Unk_382d80(p13->field_30);
                    Unk_34aa50_Key key = {p13->field_38, 0};
                    r4 = Unk_34a900(reinterpret_cast<Unk_34aa50_Table*>(self->field_88), key);
                    if (r4 != nullptr) {
                        new (r4) Unk_237f4b0(0);
                    }
                }
            } else {
                p14 = Unk_24bbbb8;
                v9 = p13->field_30;
                nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p14->field_a8));
                v10 = p14->field_d0;
                if (v10 != 0) {
                    v11 = v9 / v10 * v10;
                    p15 = reinterpret_cast<Unk_346650_S4*>(static_cast<u64*>(p14->field_c8)[v9 - v11]);
                    p16 = p15;
                    for (;;) {
                        if (p16 == nullptr) {
                            goto label4;
                        }
                        if (p16->field_10 == v9) {
                            break;
                        }
                        p17 = p16->field_8;
                        p16 = p17;
                    }
                    ++p16->field_14;
                    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p14->field_a8));
                    Unk_346b00(self, reinterpret_cast<Unk_346460_Obj*>(p16));
                    p16->vf3();
                    goto label5;
                }
                label4:;
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p14->field_a8));
            }
            label5:;
            p18 = p13->field_18;
            p13 = p18;
        } while (p13 != p1);
        return v4;
    }
    Unk_34aa50_Key key = {p1->field_38, 0};
    r5 = Unk_34a900(reinterpret_cast<Unk_34aa50_Table*>(self->field_88), key);
    if (r5 != nullptr) {
        new (r5) Unk_237f4b0(0);
        v4 = r2;
    } else {
        v4 = r2;
    }
    goto label1;
}
