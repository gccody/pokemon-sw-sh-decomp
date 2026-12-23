// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_2382098;
struct Unk_366540_Value;
struct Unk_382ed0_T;
struct Unk_NodeC;
struct Unk_NodeKey;
struct Unk_PoolDefault;
template <typename> struct Unk_AssignMove;
template <typename, typename, u32, typename, typename> struct Unk_GrowArray;
template <typename T>
inline bool Unk_Equal(T a, T b) {
    return a == b;
}
template <typename T>
struct Unk_Iterator {
    T* item;
    Unk_Iterator& operator++() {
        ++item;
        return *this;
    }
};
struct Unk_382c40_Arg1_0 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_382c40_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_382c40_Arg1_0, field_4, 0x4);
struct Unk_382c40_Arg1 {
    Unk_382c40_Arg1_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_382c40_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_382c40_Arg1, field_8, 0x8);
struct Unk_382c40_Self {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x88];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_382c40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_382c40_Self, field_9c, 0x9c);
struct Unk_382ed0_Self {
    u64 _0[0x6];
    u8 field_30[0x8];
    u8* field_38;
};
PKMN_OFFSET_ASSERT(Unk_382ed0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_382ed0_Self, field_38, 0x38);
struct Unk_2380d70 {
    Unk_2380d70();
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2380d70, field_8, 0x8);
struct Unk_3887d0_Self_38;
struct Unk_3887d0_Self_68;
struct Unk_3887d0_Self {
    u64 _0[0x6];
    u8 field_30[0x8];
    Unk_3887d0_Self_38* field_38;
    u8 _40[0x28];
    Unk_3887d0_Self_68* field_68;
    u8 _70[0x8];
    Unk_3887d0_Self* field_78;
    u8 _80[0x18];
    u32 field_98;
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_3887d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3887d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3887d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3887d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3887d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_3887d0_Self, field_9c, 0x9c);
struct Unk_3887d0_Self_38 {
    u8 _0[0x2];
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_3887d0_Self_38, field_2, 0x2);
struct Unk_3887d0_Self_68 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3887d0_Self_68, field_8, 0x8);
void Unk_3a5480(void*, void*, u32, u32, void*);
Unk_2380d70* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
f32 Unk_39d140(void*, Unk_NodeC*, u32, const Unk_NodeKey*);
void Unk_388170(void*, void*, void*);
extern u32 Unk_237e820;
extern void* Unk_24bbbf8;

// 0x7100382c40
bool Unk_382c40(Unk_2382098* a0, void* a1) {
    Unk_382c40_Self* self = reinterpret_cast<Unk_382c40_Self*>(a0);
    Unk_382c40_Arg1* p1_ = static_cast<Unk_382c40_Arg1*>(a1);
    Unk_382c40_Arg1_0* p0 = p1_->field_0;
    Unk_382c40_Arg1_0* p1 = &p0[p1_->field_8];
    u32 v0 = self->field_9c;
    u32 v1 = self->field_10;
    Unk_382c40_Arg1_0* p2 = [&] {
        Unk_Iterator<Unk_382c40_Arg1_0> it = {p0};
        while (it.item != p1) {
            if (v1 == it.item->field_0 && Unk_Equal<u8>(v0 >> 0x11 & 1, it.item->field_4)) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    return (p1 != p2 & p2 != nullptr) != 0;
}

// 0x7100382ed0
bool Unk_382ed0(Unk_382ed0_T* a0, Unk_GrowArray<Unk_366540_Value, Unk_PoolDefault, 1u, const Unk_366540_Value&, Unk_AssignMove<Unk_366540_Value>>* a1, u32 a2, void* a3, bool) {
    Unk_382ed0_Self* self = reinterpret_cast<Unk_382ed0_Self*>(a0);
    u8* p0 = self->field_38;
    if (p0 == nullptr) {
        return true;
    }
    void* p1 = self->field_30;
    u8* p3;
    if (*p0 & 1) {
        Unk_3a5480(p1, a1, 0, a2, a3);
        u8* p2 = self->field_38;
        if (p2 == nullptr) {
            return true;
        }
        p3 = p2;
    } else {
        p3 = p0;
    }
    if (!(*reinterpret_cast<u32*>(p3) & 0x80)) {
        return true;
    }
    Unk_3a5480(p1, a1, 7, a2, a3);
    return true;
}

// 0x71003887d0
void Unk_3887d0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_3887d0_Self* self = static_cast<Unk_3887d0_Self*>(a0);
    Unk_2380d70** p1_ = static_cast<Unk_2380d70**>(a1);
    u32* p3_ = static_cast<u32*>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    Unk_3887d0_Self* p0;
    Unk_3887d0_Self* p1;
    u32 v0;
    Unk_2380d70* p2;
    Unk_2380d70* r0;
    Unk_2380d70* p3;
    Unk_3887d0_Self_38* p4;
    p0 = self;
    for (;;) {
        p1 = p0->field_78;
        v0 = p0->field_98 & 0xffe;
        if (p1 == nullptr || v0 != 0) {
            break;
        }
        p0 = p1;
    }
    *p4_ = p0->field_9c >> 0x16 & 3;
    if (p0->field_68 != nullptr) {
        p2 = *p1_;
        if (p2 == nullptr) {
            r0 = Unk_3045e0(Unk_237e820, 0x58);
            if (r0 == nullptr) {
                *p1_ = nullptr;
                goto label0;
            }
            new (r0) Unk_2380d70();
            *p1_ = r0;
            p3 = r0;
        } else {
            p3 = p2;
        }
        memcpy(p3->field_8, reinterpret_cast<const void*>(p0->field_68->field_8), 0x50);
    }
    label0:;
    *p3_ = p0->field_9c >> 0x14 & 3;
    if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p0) + 0x9e) & 8) {
        p4 = p0->field_38;
        if (p4 != nullptr && *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p4)) & 0x800000) {
            *p3_ = static_cast<u32>(Unk_39d140(Unk_24bbbf8, reinterpret_cast<Unk_NodeC*>(p0->field_30), 0x17, static_cast<const Unk_NodeKey*>(a2)));
        }
    }
    Unk_388170(p0, a2, a5);
}
