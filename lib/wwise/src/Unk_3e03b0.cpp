// Scope: common
#include <types.h>
struct Unk_24df148_Value;
struct Unk_PoolDefault;
template <typename, typename, typename, u32> struct Unk_KeyArray;
namespace nn { namespace os { struct MutexType; } }
template <typename T>
struct Unk_ArrayIterator {
    T* item;
    Unk_ArrayIterator& operator++() {
        ++item;
        return *this;
    }
    T& operator*() const { return *item; }
    bool operator==(const Unk_ArrayIterator& other) const { return item == other.item; }
    bool operator!=(const Unk_ArrayIterator& other) const { return item != other.item; }
};
struct Unk_3e03b0_S1;
struct Unk_3e03b0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_3e03b0_S0* field_8;
    u32 field_10;
    u32 field_14;
    u8 _18[0x28];
    Unk_3e03b0_S1* field_40;
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3e03b0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e03b0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3e03b0_S0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3e03b0_S0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3e03b0_S0, field_48, 0x48);
struct Unk_3e03b0_Self_78 {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_3e03b0_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e03b0_Self_78, field_8, 0x8);
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x4d];
    u8 field_268[0x20];
    void* field_288;
    u32 field_290;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_290, 0x290);
struct Unk_3e03b0_S1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3e03b0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e03b0_S1, field_4, 0x4);
struct Unk_3e03b0_Self_78_8 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3e03b0_Self_78_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e03b0_Self_78_8, field_8, 0x8);
struct Unk_3e03b0_Self_18;
struct Unk_3e03b0_Self {
    u64 _0[0x3];
    Unk_3e03b0_Self_18* field_18;
    u8 _20[0x58];
    Unk_3e03b0_Self_78* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_3e03b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e03b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3e03b0_Self, field_80, 0x80);
struct Unk_3e03b0_Self_18 {
    u64 _0[0x3f];
    u32* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_3e03b0_Self_18, field_1f8, 0x1f8);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
Unk_3e03b0_Self_78_8* Unk_3c9600(Unk_KeyArray<u32, Unk_24df148_Value, Unk_PoolDefault, 1u>*, u32, u32);
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;

static Unk_3e03b0_Self_78_8* Unk_Find(Unk_3e03b0_Self* self, u32 key) {
    void* p0 = &self->field_78;
    Unk_3e03b0_Self_78* p1 = self->field_78;
    u32 v0 = self->field_80;
    Unk_3e03b0_Self_78* p2 = [&] {
        Unk_ArrayIterator<Unk_3e03b0_Self_78> it = {p1};
        while (it != Unk_ArrayIterator<Unk_3e03b0_Self_78>{&p1[v0]}) {
            if (it.item->field_0 == key) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    if (Unk_ArrayIterator<Unk_3e03b0_Self_78>{p2} == Unk_ArrayIterator<Unk_3e03b0_Self_78>{&p1[v0]}) {
        u32* p3 = self->field_18->field_1f8;
        Unk_24bbbb8_Data_0* p4 = Unk_24bbbb8;
        u32 v1 = *p3;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p4->field_268));
        u32 v2 = p4->field_290;
        if (v2 != 0) {
            u32 v3 = v1 % v2;
            Unk_3e03b0_S0* p5 = reinterpret_cast<Unk_3e03b0_S0*>(static_cast<u64*>(p4->field_288)[v3]);
            Unk_3e03b0_S0* p6 = p5;
            for (;;) {
                if (p6 == nullptr) {
                    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p4->field_268));
                    return nullptr;
                }
                if (p6->field_10 == v1) {
                    break;
                }
                Unk_3e03b0_S0* p7 = p6->field_8;
                p6 = p7;
            }
            ++p6->field_14;
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p4->field_268));
            Unk_3e03b0_S1* p8 = p6->field_40;
            u32 v4 = p6->field_48;
            Unk_3e03b0_S1* p9 = [&] {
                Unk_ArrayIterator<Unk_3e03b0_S1> it = {p8};
                while (it != Unk_ArrayIterator<Unk_3e03b0_S1>{&p8[v4]}) {
                    if (it.item->field_0 == key) {
                        break;
                    }
                    ++it;
                }
                return it;
            }().item;
            u32 v6;
            if (Unk_ArrayIterator<Unk_3e03b0_S1>{p9} != Unk_ArrayIterator<Unk_3e03b0_S1>{&p8[v4]}) {
                u32 v5 = p9->field_4;
                v6 = v5;
            } else {
                v6 = 0;
            }
            p6->vf3();
            if (v6 != static_cast<u32>(-1)) {
                Unk_3e03b0_Self_78_8* r0 = Unk_3c9600(static_cast<Unk_KeyArray<u32, Unk_24df148_Value, Unk_PoolDefault, 1u>*>(p0), key, v6);
                return r0;
            }
            return nullptr;
        }
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p4->field_268));
        return nullptr;
    }
    return reinterpret_cast<Unk_3e03b0_Self_78_8*>(p2->field_8);
}

// 0x71003e03b0
void Unk_3e03b0(void* a0, u32 a1, u64* a2, u32* a3) {
    Unk_3e03b0_Self_78_8* value = Unk_Find(static_cast<Unk_3e03b0_Self*>(a0), a1);
    if (value != nullptr) {
        *a3 = value->field_8;
        *a2 = value->field_0;
    } else {
        *a2 = 0;
        *a3 = 0;
    }
}
