// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_b3f840_Local48;
struct Unk_b3f840_S0 {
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
    virtual Unk_b3f840_Local48 vf19();
};
struct Unk_b3f840_Local48_0_60;
struct Unk_b3f840_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_b3f840_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b3f840_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b3f840_Local48_0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b3f840_Local48_0, field_60, 0x60);
struct Unk_b3f840_Local48_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_b3f840_Local48 {
    Unk_b3f840_Local48() {}
    Unk_b3f840_Local48(const Unk_b3f840_Local48&);
    Unk_b3f840_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b3f840_Local48, field_0, 0x0);
struct Unk_b3f840_Arg1_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};
struct Unk_b3f840_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3f840_Arg1 {
    u64 _0[0x4];
    Unk_b3f840_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b3f840_Arg1, field_20, 0x20);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_b40ec0_Self_70;
struct Unk_b40ec0_Self_108;
struct Unk_23cf2b8 {
    Unk_23cf2b8(const Unk_23cf2b8&);
    ~Unk_23cf2b8();
    u64 _0[0x2];
    void* field_10;
    Unk_b40ec0_Self_70* field_18;
    u8 _20[0x4];
    u8 field_24;
    u8 _25[0x3];
    u64 field_28;
    u8 _30[0x40];
    Unk_b40ec0_Self_108* field_70;
    u8 _78[0x250];
};
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_70, 0x70);
class Unk_239a418_Allocator;
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};
struct Unk_23cf3c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
class Unk_23cf3c0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
    virtual void vf9(void*);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf3c0, field_48, 0x48);
struct Unk_b40ec0_Self {
    u64 _0[0xe];
    Unk_b40ec0_Self_70* field_70;
    u8 _78[0x28];
    u64 field_a0;
    u8 _a8[0x60];
    Unk_b40ec0_Self_108* field_108;
};
PKMN_OFFSET_ASSERT(Unk_b40ec0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b40ec0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b40ec0_Self, field_108, 0x108);
struct Unk_b40ec0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b40ec0_Self_70, field_48, 0x48);
struct Unk_b40ec0_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b40ec0_Self_108, field_48, 0x48);

// 0x7100b3f840
void Unk_b3f840(u64 a0, void* a1) {
    Unk_b3f840_Arg1* p1_ = static_cast<Unk_b3f840_Arg1*>(a1);
    for (u32 v0 = 0; v0 < 6; ++v0) {
        Unk_b3f840_S0* p0 =
            reinterpret_cast<Unk_ItemsAt<Unk_b3f840_S0*, 0x168>*>(reinterpret_cast<void*>(a0))
                ->Unk_At(v0);
        if (p0 != nullptr) {
            Unk_b3f840_Local48 l0 = p0->vf19();
            Unk_b3f840_Local48_0* p1 = l0.field_0;
            if (p1 != nullptr) {
                if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_b3f840_Local48_0_60* p2 = p1->field_60;
                    Unk_b3f840_Local48_0* p3;
                    if (p2 != nullptr) {
                        void* r0 = p2->vf0();
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                        Unk_27771c8::Unk_GetType())) {
                            p3 = nullptr;
                        } else {
                            p3 = reinterpret_cast<Unk_b3f840_Local48_0*>(reinterpret_cast<u64>(p2) -
                                                                         0x50);
                        }
                    } else {
                        p3 = nullptr;
                    }
                    l0.field_0 = p3;
                    Unk_b3f840_Arg1_20* p4 = p1_->field_20;
                    if (p4 == nullptr) {
                        abort();
                    }
                    p4->vf6(&l0);
                }
                reinterpret_cast<Unk_b3f840_Local48_0_48*>(&p1->field_48)->vf3();
            }
        }
    }
}

// 0x7100b40ec0
void Unk_b40ec0(void* a0, bool a1, u32 a2, void* a3) {
    Unk_b40ec0_Self* self = static_cast<Unk_b40ec0_Self*>(a0);
    if (!(static_cast<s32>(a2) > 5)) {
        Unk_23cf3c0** p0 = &reinterpret_cast<Unk_ItemsAt<Unk_23cf3c0*, 0x168>*>(self)->Unk_At(
            static_cast<s32>(a2));
        if (*p0 == nullptr) {
            Unk_23cf2b8 l0(*static_cast<const Unk_23cf2b8*>(a3));
            Unk_Share(l0.field_18, self->field_70);
            l0.field_24 = 1;
            l0.field_28 = self->field_a0;
            Unk_Share(l0.field_70, self->field_108);
            Unk_23cf3c0* r0 =
                Unk_New().Create<Unk_23cf3c0>(static_cast<Unk_239a418_Allocator*>(l0.field_10));
            if (r0 != nullptr) {
                reinterpret_cast<Unk_23cf3c0_48*>(&r0->field_48)->vf2();
            }
            Unk_23cf3c0* p5 = *p0;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_23cf3c0_48*>(&p5->field_48)->vf3();
                *p0 = nullptr;
            }
            *p0 = r0;
            if (a1) {
                r0->vf8(&l0);
            } else {
                r0->vf9(&l0);
            }
        }
    }
}
