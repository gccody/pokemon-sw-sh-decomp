// Scope: common
// First written by tools/liftgen.py: placeholder types and names.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_346460_Obj;
namespace nn { namespace os { struct MutexType; } }
struct Unk_346b00_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_346b00_S0* field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_346b00_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_346b00_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_346b00_S0, field_14, 0x14);
struct Unk_237f4b0 {
    Unk_237f4b0(u32);
};
struct Unk_346b00_Arg1_18;
struct Unk_346b00_Arg1 {
    u64 _0[0x3];
    Unk_346b00_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_346b00_Arg1, field_18, 0x18);
struct Unk_346b00_Arg1_18 {
    u64 _0[0x3];
    Unk_346b00_Arg1_18* field_18;
    u8 _20[0x10];
    u32 field_30;
    u16 field_34;
    u8 _36[0x2];
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_346b00_Arg1_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_346b00_Arg1_18, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_346b00_Arg1_18, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_346b00_Arg1_18, field_38, 0x38);
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x15];
    u8 field_a8[0x20];
    void* field_c8;
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_d0, 0xd0);
struct Unk_346b00_Self {
    u64 _0[0x11];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_346b00_Self, field_88, 0x88);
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
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;

// 0x7100346b00
void Unk_346b00(void* a0, Unk_346460_Obj* a1) {
    Unk_346b00_Self* self = static_cast<Unk_346b00_Self*>(a0);
    Unk_346b00_Arg1* p1_ = reinterpret_cast<Unk_346b00_Arg1*>(a1);
    Unk_346b00_Arg1_18* p0 = p1_->field_18;
    if (p0 == nullptr) {
        return;
    }
    Unk_346b00_Arg1_18* p1 = p0;
    do {
        u16 v0 = p1->field_34;
        Unk_346b00_Arg1_18* p2 = p1->field_18;
        if (v0 != 0x2103) {
            if (v0 == 0x403) {
                Unk_382d80(p1->field_30);
                Unk_34aa50_Key key = {p1->field_38, 0};
                Unk_237f4b0* r0 = Unk_34a900(reinterpret_cast<Unk_34aa50_Table*>(self->field_88), key);
                if (r0 != nullptr) {
                    new (r0) Unk_237f4b0(0);
                }
            }
        } else {
            Unk_24bbbb8_Data_0* p3 = Unk_24bbbb8;
            u32 v1 = p1->field_30;
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_a8));
            u32 v2 = p3->field_d0;
            Unk_346b00_S0* p7;
            if (v2 != 0) {
                u32 v3 = v1 % v2;
                Unk_346b00_S0* p4 = reinterpret_cast<Unk_346b00_S0*>(static_cast<u64*>(p3->field_c8)[v3]);
                Unk_346b00_S0* p5 = p4;
                for (;;) {
                    if (p5 == nullptr || p5->field_10 == v1) {
                        break;
                    }
                    Unk_346b00_S0* p6 = p5->field_8;
                    p5 = p6;
                }
                p7 = p5;
            } else {
                p7 = nullptr;
            }
            if (p7 == nullptr) {
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_a8));
            } else {
                ++p7->field_14;
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_a8));
                Unk_346b00(self, reinterpret_cast<Unk_346460_Obj*>(p7));
                p7->vf3();
            }
        }
        p1 = p2;
    } while (p1 != nullptr);
}
