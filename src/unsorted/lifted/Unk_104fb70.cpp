// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_104f0f0_Arg1;
struct Unk_104f0f0_Self_60;
struct Unk_240c798;
struct Unk_240b460_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_240b460_50 {
    virtual void vf50_0();
    virtual void vf50_1();
};
struct Unk_240b460 : Unk_236d378, Unk_240b460_48, Unk_240b460_50 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void vf0();
    Unk_240b460(void*, void*);
    Unk_104f0f0_Arg1* field_58;
    Unk_104f0f0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u16 field_90;
    u8 _92[0x2];
    u32 field_94;
    bool field_98;
    u8 _99[0x13];
    bool field_ac;
    u8 _ad[0x13];
    bool field_c0;
    u8 _c1[0x13];
    bool field_d4;
    u8 _d5[0x13];
    bool field_e8;
    u8 _e9[0x13];
    bool field_fc;
    u8 _fd[0x13];
    bool field_110;
    u8 _111[0x7];
    u64 field_118;
    u64 field_120;
    Unk_240c798* field_128;
    u64 field_130;
    bool field_138;
    u8 _139[0x37];
    bool field_170;
    u8 _171[0x37];
    bool field_1a8;
    u8 _1a9[0x37];
    bool field_1e0;
    u8 _1e1[0x37];
    bool field_218;
    u8 _219[0x37];
    bool field_250;
    u8 _251[0x37];
    bool field_288;
    u8 _289[0x37];
    bool field_2c0;
    u8 _2c1[0x37];
    bool field_2f8;
    u8 _2f9[0x37];
    bool field_330;
    u8 _331[0x37];
    u8 field_368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_240b460, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_240b460, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240b460, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240b460, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240b460, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_240b460, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_240b460, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_240b460, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_240b460, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_240b460, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_240b460, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_240b460, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_240b460, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_240b460, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_240b460, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_240b460, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_240b460, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_240b460, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_240b460, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_240b460, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_240b460, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_240b460, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_240b460, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_240b460, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_240b460, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_240b460, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_240b460, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_240b460, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_240b460, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_240b460, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_240b460, field_368, 0x368);
struct Unk_104f0f0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_104f0f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_240c798* vf2(u64, u64);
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
};
struct Unk_240c798 {
    Unk_240c798(u64);
    u64 _0[0x1];
    Unk_104f0f0_Arg1* field_8;
    Unk_240c798* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_240c798, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240c798, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240c798, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240c798, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_240c798, field_48, 0x48);
struct Unk_104f0f0_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_104f0f0_Arg2 {
    Unk_104f0f0_Self_60* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_104f0f0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104f0f0_Arg2, field_8, 0x8);
struct Unk_104f0f0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f0f0_Self_60, field_48, 0x48);
struct Unk_104fb70_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104fb70_Self {
    u64 _0[0x10];
    u64 field_80;
    u8 _88[0xa0];
    void* field_128;
    void* field_130;
};
PKMN_OFFSET_ASSERT(Unk_104fb70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_104fb70_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_104fb70_Self, field_130, 0x130);
struct Unk_104fb70_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104fb70_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104fb70_S0, field_48, 0x48);
struct Unk_1054f70_Self_0;
struct Unk_1054f70_List {
    void Unk_1054f70(Unk_239a418_Ref<Unk_239a418>&&);
    Unk_1054f70_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1054f70_List, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1054f70_List, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1054f70_List, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1054f70_List, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1054f70_List, field_50, 0x50);
struct Unk_1054f70_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
Unk_239a418_Type* Unk_1054250();
bool Unk_6ce1c0(void*);
bool Unk_1052710(void*);
void Unk_105f740(void*);
void Unk_10550b0(void*, void*, u64, void*, u64, void*);

// 0x710104fb70
bool Unk_104fb70(Unk_240b460* a0) {
    Unk_104fb70_Self* self = reinterpret_cast<Unk_104fb70_Self*>(a0);
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x84) - 2 < 3) {
        return false;
    }
    void* p0 = self->field_130;
    if (p0 != nullptr) {
        Unk_104fb70_S0* p1 = Unk_LockWith<Unk_104fb70_S0, Unk_1054250>(p0);
        if (p1 != nullptr) {
            if (Unk_6ce1c0(p1)) {
                self->field_80 = 0x400000001;
                reinterpret_cast<Unk_104fb70_S1*>(reinterpret_cast<u8*>(p1) + 0x48)->vf3();
                return true;
            }
            reinterpret_cast<Unk_104fb70_S2*>(reinterpret_cast<u8*>(p1) + 0x48)->vf3();
        }
    }
    if (Unk_1052710(self)) {
        void* p2 = self->field_128;
        if (p2 != nullptr) {
            Unk_105f740(p2);
        }
        self->field_80 = 0x400000001;
        return true;
    }
    self->field_80 = 0xa00000004;
    return false;
}

// 0x7101054f70
void Unk_1054f70_List::Unk_1054f70(Unk_239a418_Ref<Unk_239a418>&& a0) {
    void* p0 = field_40;
    u64 v0 = field_48;
    u64 v1 = field_50;
    if (v0 < v1) {
        Unk_1054f70_Self_0* p1 = field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        u64 v5 = *reinterpret_cast<u64*>(&a0);
        *reinterpret_cast<u64*>(&a0) = 0;
        static_cast<u64*>(p0)[v0] = v5;
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = field_48;
        field_48 = v7 + 1;
        return;
    }
    u64 v8 = field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_1054f70_Self_0* p2 = field_0;
    void* p3 = static_cast<Unk_Stride<0x8>*>(p0) + v0;
    void* r1 = p2->vf2(v11 << 3, 8);
    Unk_10550b0(this, r1, v11, p3, 1, &a0);
}
