// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_1377d90;
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    const Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_1043430_Local38;
struct Unk_24ba4e0_Data_0_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1043430_Local38 vf2();
};
struct Unk_1043430_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1043430_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3a];
    Unk_24ba4e0_Data_0_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d0, 0x1d0);
struct Unk_1043430_Local38_0;
struct Unk_1043430_Local38 {
    Unk_1043430_Local38() {}
    Unk_1043430_Local38(const Unk_1043430_Local38&);
    Unk_1043430_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1043430_Local38, field_0, 0x0);
struct Unk_1043430_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043430_S0, field_48, 0x48);
struct Unk_1043430_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043430_Local38_0, field_48, 0x48);
const Unk_239a418_Type* Unk_c3b970();
void Unk_1377d90_call(Unk_1377d90*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// Its vf_type is inline, as the original's: its vtable comes out here with vf_type, its thunks
// (tail calls), the D0 and the destructor thunks below; its destructor is implicit.
// 0x7101043580
// 0x7101043710
// 0x7101043720
// 0x7101043530
// 0x7101043670
// 0x71010436c0
// 0x7101043730
// 0x7101043780
class Unk_240aa50 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    virtual void vf7();
    virtual u32 vf8();
    virtual u64 vf9();
    virtual u64 vf10();
    virtual u32 vf11();
    virtual void vf12();

    u8 _60[0xc];
    u8 field_6c;
};
PKMN_SIZE_ASSERT(Unk_240aa50, 0x70);

// 0x7101043430
void Unk_240aa50::vf7() {
    void* self = this;
    if (static_cast<Unk_240aa50*>(self)->field_6c != 0) {
        Unk_1043430_Local38 l0 = Unk_24ba4e0->field_1d0->vf2();
        Unk_1043430_Local38_0* p0 = l0.field_0;
        Unk_1043430_S0* p2;
        if (p0 != nullptr) {
            Unk_1043430_S0* p1 = Unk_LockWith<Unk_1043430_S0, Unk_c3b970>(p0);
            p2 = p1;
        } else {
            p2 = nullptr;
        }
        Unk_1377d90_call(reinterpret_cast<Unk_1377d90*>(p2));
        Unk_1043430_S1* p3 = reinterpret_cast<Unk_1043430_S1*>(&p2->field_48);
        if (p2 != nullptr) {
            p3->vf3();
        }
        if (p0 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_1043430_Local38_0_48*>(&p0->field_48)->vf3();
    }
}
