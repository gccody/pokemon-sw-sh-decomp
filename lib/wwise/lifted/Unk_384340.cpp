// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_384340_Ref;
namespace nn { namespace os { struct MutexType; } }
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
template <typename Key, typename Value, typename Bundle, typename Id>
inline Value Unk_GetFromBundle(Bundle* const& bundle, Id id, Value other) {
    Value* found = Unk_FindInBundle<Key, Value>(bundle, id);
    return *(found == nullptr ? &other : found);
}
struct Unk_384340_Arg1_0;
struct Unk_384340_Arg1 {
    Unk_384340_Arg1_0* field_0;
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_384340_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_384340_Arg1, field_8, 0x8);
struct Unk_384340_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
    Unk_384340_Arg1_0* field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_384340_Arg1_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_384340_Arg1_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_384340_Arg1_0, field_14, 0x14);
struct Unk_384340_Self {
    u64 _0[0xf];
    u64 field_78;
    u64 field_80;
    u8 _88[0x8];
    void* field_90;
    u8 _98[0x5];
    u8 field_9d;
};
PKMN_OFFSET_ASSERT(Unk_384340_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_384340_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_384340_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_384340_Self, field_9d, 0x9d);
struct Unk_24bceb8_Data {
    u32 _0[0x39];
    u32 field_e4;
};
PKMN_OFFSET_ASSERT(Unk_24bceb8_Data, field_e4, 0xe4);
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x4d];
    u8 field_268[0x20];
    void* field_288;
    u32 field_290;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_290, 0x290);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern Unk_24bceb8_Data Unk_24bceb8;
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;

// 0x7100384340
u64 Unk_384340(u64 a0, Unk_384340_Ref* a1) {
    Unk_384340_Arg1* p1_ = reinterpret_cast<Unk_384340_Arg1*>(a1);
    if (!(reinterpret_cast<Unk_384340_Self*>(a0)->field_9d & 0x20)) {
        u64 v0 = reinterpret_cast<Unk_384340_Self*>(a0)->field_78;
        if (v0 != 0 && reinterpret_cast<Unk_384340_Self*>(a0)->field_80 == 0) {
            return Unk_384340(v0, reinterpret_cast<Unk_384340_Ref*>(p1_));
        }
    }
    u32 v1 = Unk_GetFromBundle<u8, u32>(reinterpret_cast<Unk_384340_Self*>(a0)->field_90, 0x39, Unk_24bceb8.field_e4);
    Unk_384340_Arg1_0* p7;
    if (v1 != static_cast<u32>(-1)) {
        Unk_24bbbb8_Data_0* p1 = Unk_24bbbb8;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p1->field_268));
        u32 v2 = p1->field_290;
        Unk_384340_Arg1_0* p4;
        if (v2 != 0) {
            u32 v3 = v1 % v2;
            Unk_384340_Arg1_0* p2 = reinterpret_cast<Unk_384340_Arg1_0*>(static_cast<u64*>(p1->field_288)[v3]);
            Unk_384340_Arg1_0* p3 = p2;
            for (;;) {
                if (p3 == nullptr) {
                    p4 = nullptr;
                    break;
                }
                if (p3->field_10 == v1) {
                    ++p3->field_14;
                    p4 = p3;
                    break;
                }
                Unk_384340_Arg1_0* p5 = p3->field_8;
                p3 = p5;
            }
        } else {
            p4 = nullptr;
        }
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p1->field_268));
        Unk_384340_Arg1_0* p6 = p1_->field_0;
        p1_->field_0 = p4;
        p7 = p6;
    } else {
        Unk_384340_Arg1_0* p8 = p1_->field_0;
        p1_->field_0 = nullptr;
        p7 = p8;
    }
    u64 v4;
    if (p7 != nullptr) {
        u64 r0 = p7->vf3();
        v4 = r0;
    } else {
        v4 = 0;
    }
    p1_->field_8 = 0;
    return v4;
}
