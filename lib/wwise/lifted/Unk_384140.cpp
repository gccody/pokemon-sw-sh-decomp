// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3b33a0;
struct Unk_NodeC;
struct Unk_NodeKey;
namespace nn { namespace os { struct MutexType; } }
template <typename T>
struct Unk_ArrayIterator {
    T* item;
    Unk_ArrayIterator& operator++() {
        ++item;
        return *this;
    }
    bool operator==(const Unk_ArrayIterator& other) const { return item == other.item; }
    bool operator!=(const Unk_ArrayIterator& other) const { return item != other.item; }
};
template <typename Key, typename Value, typename Id>
inline Value* Unk_FindInBundle(void* bundle, Id id) {
    if (bundle != nullptr) {
        Key* keys = static_cast<Key*>(bundle) + 1;
        u32 count = *static_cast<Key*>(bundle);
        Value* values = reinterpret_cast<Value*>(static_cast<u8*>(bundle) + ((count * sizeof(Key) + sizeof(Key) + 3) & ~3));
        u32 i = 0;
        do {
            if (keys[i] == id) {
                return &values[i];
            }
        } while (++i < count);
    }
    return nullptr;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_384140_Local70 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_384140_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_384140_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_384140_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_384140_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_384140_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_384140_Local70, field_28, 0x28);
struct Unk_384140_Result_0;
struct Unk_384140_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(u32);
    virtual bool vf5(u32);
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
    virtual Unk_384140_Result_0** vf16();
};
struct Unk_384140_Self_38;
struct Unk_384140_Self_50;
struct Unk_384140_Self_58;
struct Unk_384140_Self_60;
struct Unk_384140_Self {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x8];
    Unk_384140_Self_38* field_38;
    u8 _40[0x10];
    Unk_384140_Self_50* field_50;
    Unk_384140_Self_58* field_58;
    Unk_384140_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_384140_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_384140_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_384140_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_384140_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_384140_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_384140_Self, field_60, 0x60);
struct Unk_384140_Self_38 {
    u32 _0[0x1];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_384140_Self_38, field_4, 0x4);
struct Unk_384140_Self_58_0 {
    u64 field_0;
    Unk_384140_Self_50* field_8;
};
PKMN_OFFSET_ASSERT(Unk_384140_Self_58_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_384140_Self_58_0, field_8, 0x8);
struct Unk_384140_Result_0 {
    u64 _0[0x2];
    Unk_384140_Result_0* field_10;
    u8 _18[0x8];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_384140_Result_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_384140_Result_0, field_20, 0x20);
struct Unk_384140_Self_58 {
    Unk_384140_Self_58_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_384140_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_384140_Self_58, field_8, 0x8);
struct Unk_384140_Self_50 {
    u64 _0[0x4];
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_384140_Self_50, field_20, 0x20);
struct Unk_384140_Self_60 {
    u32 _0[0x9];
    u8 field_24;
};
PKMN_OFFSET_ASSERT(Unk_384140_Self_60, field_24, 0x24);
struct Unk_386140_Self_50;
struct Unk_386140_Self_58;
struct Unk_386140_Self {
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
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43(u8, u64, u32, u32, u32, f32);
    u8 _8[0x48];
    Unk_386140_Self_50* field_50;
    Unk_386140_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_386140_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_386140_Self, field_58, 0x58);
struct Unk_386140_Self_58_0_8 {
    u64 _0[0x2];
    u64 field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_386140_Self_58_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_386140_Self_58_0_8, field_18, 0x18);
struct Unk_386140_Self_50 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_386140_Self_50, field_18, 0x18);
struct Unk_386140_Self_58_0 {
    u64 _0[0x1];
    Unk_386140_Self_58_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_386140_Self_58_0, field_8, 0x8);
struct Unk_386140_Self_58 {
    Unk_386140_Self_58_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_386140_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_386140_Self_58, field_8, 0x8);
struct Unk_388950_S1 {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_388950_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_388950_S1, field_8, 0x8);
struct Unk_388950_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_388950_S0* field_8;
    u32 field_10;
    u32 field_14;
    u8 _18[0x18];
    Unk_388950_S1 field_30[7];
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_388950_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_388950_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_388950_S0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_388950_S0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_388950_S0, field_a0, 0xa0);
struct Unk_388950_Self_38;
struct Unk_388950_Self_68;
struct Unk_388950_Self {
    u64 _0[0x7];
    Unk_388950_Self_38* field_38;
    u8 _40[0x28];
    Unk_388950_Self_68* field_68;
    u8 _70[0x8];
    Unk_388950_Self* field_78;
    u8 _80[0x18];
    u32 field_98;
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_388950_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_388950_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_388950_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_388950_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_388950_Self, field_9c, 0x9c);
struct Unk_388950_Self_38 {
    u8 _0[0x2];
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_388950_Self_38, field_2, 0x2);
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x2a];
    u8 field_150[0x20];
    void* field_170;
    u32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_178, 0x178);
struct Unk_388950_Self_68 {
    u32 _0[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_388950_Self_68, field_c, 0xc);
bool Unk_3b33a0_check(const Unk_3b33a0*);
f32 Unk_39d140(void*, Unk_NodeC*, u32, const Unk_NodeKey*);
extern void* Unk_24bbbf8;
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;

// 0x7100384140
u32 Unk_384140(void* a0, u64 a1) {
    Unk_384140_Self* self = static_cast<Unk_384140_Self*>(a0);
    Unk_384140_Self_60* p0 = self->field_60;
    bool v0;
    if (p0 != nullptr) {
        v0 = (p0->field_24 >> 4 & 1) != 0;
    } else {
        v0 = false;
    }
    Unk_384140_Self_38* p1 = self->field_38;
    Unk_384140_Self_18* p2;
    if (p1 != nullptr && p1->field_4 & 2) {
        p2 = reinterpret_cast<Unk_384140_Self_18*>(&self->field_18);
    } else {
        if (!reinterpret_cast<Unk_384140_Self_18*>(&self->field_18)->vf4(0x21)) {
            Unk_384140_Self_58* p3 = self->field_58;
            Unk_384140_Self_50* p7;
            if (p3 != nullptr) {
                Unk_384140_Self_58_0* p4 = p3->field_0;
                u32 v1 = p3->field_8;
                Unk_384140_Self_58_0* p5 = [&] {
                    Unk_ArrayIterator<Unk_384140_Self_58_0> it = {p4};
                    while (it != Unk_ArrayIterator<Unk_384140_Self_58_0>{&p4[v1]}) {
                        if (it.item->field_0 == a1) {
                            break;
                        }
                        ++it;
                    }
                    return it;
                }().item;
                if (Unk_ArrayIterator<Unk_384140_Self_58_0>{p5} != Unk_ArrayIterator<Unk_384140_Self_58_0>{&p4[v1]}) {
                    Unk_384140_Self_50* p6 = p5->field_8;
                    p7 = p6;
                    s32 v2 = p7->field_20 >> 4 & 1;
                    return v2;
                }
            }
            Unk_384140_Self_50* p8 = self->field_50;
            if (p8 == nullptr) {
                return v0;
            }
            p7 = p8;
            s32 v3 = p7->field_20 >> 4 & 1;
            return v3;
        }
        p2 = reinterpret_cast<Unk_384140_Self_18*>(&self->field_18);
    }
    Unk_384140_Local70 l0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_18 = -1;
    l0.field_20 = -1;
    l0.field_28 = 0;
    l0.field_0 = a1;
    bool r0 = p2->vf4(0x21);
    f32 v6;
    if (r0 && Unk_3b33a0_check(reinterpret_cast<const Unk_3b33a0*>(p2)) && p2->vf5(0x21)) {
        Unk_384140_Result_0** r1 = p2->vf16();
        if (r1 != nullptr) {
            Unk_384140_Result_0* p9 = *r1;
            if (p9 != nullptr) {
                Unk_384140_Result_0* p10 = p9;
                f32 v4 = 0.0f;
                do {
                    f32* p11 = reinterpret_cast<f32*>(Unk_FindInBundle<u16, Unk_Stride<0x10>>(p10->field_20, 0x21));
                    f32 v5;
                    if (p11 != nullptr) {
                        v5 = *p11 + v4;
                    } else {
                        v5 = v4;
                    }
                    Unk_384140_Result_0* p12 = p10->field_10;
                    p10 = p12;
                    v4 = v5;
                } while (p10 != nullptr);
                v6 = v4;
            } else {
                v6 = 0.0f;
            }
        } else {
            v6 = 0.0f;
        }
    } else {
        v6 = 0.0f;
    }
    Unk_384140_Self_38* p13 = self->field_38;
    f32 v7;
    if (p13 != nullptr && p13->field_4 & 2) {
        v7 = Unk_39d140(Unk_24bbbf8, reinterpret_cast<Unk_NodeC*>(self->field_30), 0x21, reinterpret_cast<const Unk_NodeKey*>(&l0)) + v6;
    } else {
        v7 = v6;
    }
    s32 v8 = static_cast<s32>(v7);
    return v8;
}

// 0x7100386140
void Unk_386140(void* a0, u8 a1, u32 a2, u32 a3) {
    Unk_386140_Self* self = static_cast<Unk_386140_Self*>(a0);
    Unk_386140_Self_58* p0 = self->field_58;
    if (p0 != nullptr && p0->field_8 != 0) {
        Unk_386140_Self_58_0* p1 = p0->field_0;
        Unk_386140_Self_58_0* p2 = p1;
        Unk_386140_Self_58* p3 = p0;
        do {
            Unk_386140_Self_58_0_8* p4 = p2->field_8;
            f32* p5 = reinterpret_cast<f32*>(Unk_FindInBundle<u8, Unk_Stride<0x10>>(p4->field_18, a1));
            Unk_386140_Self_58* p7;
            if (p5 != nullptr && *p5 != 0.0f) {
                self->vf43(a1, p4->field_10, 0, 4, 0, 0.0f);
                Unk_386140_Self_58* p6 = self->field_58;
                p7 = p6;
            } else {
                p7 = p3;
            }
            p2 = p2 + 1;
            p3 = p7;
        } while (p2 != &p3->field_0[p3->field_8]);
    }
    Unk_386140_Self_50* p8 = self->field_50;
    if (p8 != nullptr) {
        f32* p9 = reinterpret_cast<f32*>(Unk_FindInBundle<u8, Unk_Stride<0x10>>(p8->field_18, a1));
        if (p9 != nullptr) {
            if (*p9 != 0.0f) {
                self->vf43(a1, 0, 0, a2, a3, 0.0f);
                return;
            }
            return;
        }
        return;
    }
}

// 0x7100388950
bool Unk_388950(void* a0, void* a1) {
    Unk_388950_Self* self = static_cast<Unk_388950_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    *p1_ = 0;
    Unk_388950_Self* p0 = self;
    for (;;) {
        Unk_388950_Self* p1 = p0->field_78;
        if ((p0->field_98 & 0xffe) != 0 || p1 == nullptr) {
            break;
        }
        p0 = p1;
    }
    Unk_388950_Self_68* p2 = p0->field_68;
    if (p2 != nullptr) {
        if ((p0->field_9c & 0x300000) != 0x100000) {
            Unk_388950_Self_38* p3 = p0->field_38;
            if (p3 == nullptr || !(*reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3)) & 0x800000)) {
                return false;
            }
        }
        u32 v0 = p2->field_c;
        Unk_24bbbb8_Data_0* p4 = Unk_24bbbb8;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p4->field_150));
        u32 v1 = p4->field_178;
        if (v1 != 0) {
            u32 v2 = v0 % v1;
            Unk_388950_S0* p5 = reinterpret_cast<Unk_388950_S0*>(static_cast<u64*>(p4->field_170)[v2]);
            Unk_388950_S0* p6 = p5;
            for (;;) {
                if (p6 == nullptr) {
                    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p4->field_150));
                    return false;
                }
                if (p6->field_10 == v0) {
                    break;
                }
                Unk_388950_S0* p7 = p6->field_8;
                p6 = p7;
            }
            ++p6->field_14;
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p4->field_150));
            u8 v3 = p6->field_a0;
            bool v4;
            if (static_cast<u64>(v3) != 0xff) {
                Unk_388950_S1* p8 = &p6->field_30[v3];
                void* p9 = p8->field_0;
                if (p9 != nullptr) {
                    *p1_ = *reinterpret_cast<u32*>(static_cast<u8*>(p9) + static_cast<u64>(p8->field_8 - 1) * 0xc);
                    v4 = true;
                } else {
                    v4 = false;
                }
            } else {
                v4 = false;
            }
            p6->vf3();
            return v4;
        }
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p4->field_150));
    }
    return false;
}
