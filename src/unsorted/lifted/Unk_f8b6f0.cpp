// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23ff530;
struct Unk_e807f0;
struct Unk_f8d7f0;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_f8b6f0_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_f8b6f0_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f8b6f0_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f8b6f0_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f8b6f0_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f8b6f0_Locala0, field_20, 0x20);
struct Unk_f8b6f0_Self_0_1e0 {
    u64 _0[0xc8];
    u32 field_640;
    bool field_644;
};
PKMN_OFFSET_ASSERT(Unk_f8b6f0_Self_0_1e0, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_f8b6f0_Self_0_1e0, field_644, 0x644);
struct Unk_f8b6f0_Self_0 {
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
    virtual void vf17(u32);
    virtual u32 vf18();
    u8 _8[0x78];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    u8 _90[0x10];
    u8 field_a0[0x140];
    Unk_f8b6f0_Self_0_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_f8b6f0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f8b6f0_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f8b6f0_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f8b6f0_Self_0, field_1e0, 0x1e0);
template <>
struct Unk_239a418_Ref<Unk_23ff530> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff530>, m_ptr, 0x0);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_f67db0(void*, u32);
void Unk_f8b850_update() __attribute__((visibility("hidden")));
void Unk_f8b860_update() __attribute__((visibility("hidden")));
void Unk_f8b870_update() __attribute__((visibility("hidden")));
void Unk_f8b880_update() __attribute__((visibility("hidden")));
void Unk_f6cbb0(void*, u32, void*);
void Unk_f8d7f0_call(const Unk_f8d7f0*);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7100f8b6f0
void Unk_f8b6f0(void* a0, void* a1) {
    Unk_f8b6f0_Self_0** self = static_cast<Unk_f8b6f0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_f8b6f0_Self_0* p0 = *self;
    if (v0 == 0) {
        u32 r0 = p0->vf18();
        void* p1 = p0->field_88;
        Unk_239a418_Ref<Unk_23ff530> l0;
        void* p3;
        {
            if (p1 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff530>(
                    Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p1)));
                void* p2 = l0.m_ptr;
                p3 = p2;
            } else {
                l0.m_ptr = nullptr;
                p3 = nullptr;
            }
            Unk_f67db0(p3, r0);
            Unk_Release(l0.m_ptr);
        }
        p0->field_80 = 6;
        p0->vf17(6);
    } else {
        if (v0 != 1) {
            return;
        }
        Unk_f8b6f0_Locala0 l1;
        l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f8b850_update));
        l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f8b860_update));
        void* p4 = p0->field_a0;
        l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f8b870_update));
        l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f8b880_update));
        Unk_f6cbb0(p4, 6, &l1);
        u64 v1 = l1.field_8;
        if (v1 != 0) {
            void* p5 = l1.field_20;
            memset(&l1, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p5);
        }
        Unk_f8b6f0_Self_0_1e0* p6 = p0->field_1e0;
        p6->field_640 = static_cast<u32>(-1);
        p6->field_644 = false;
        Unk_f8d7f0_call(reinterpret_cast<const Unk_f8d7f0*>(p0->field_1e0));
        Unk_e80580(reinterpret_cast<u64>(p0->field_1e0), 1, 1);
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p0->field_1e0), false);
        p0->field_80 = 2;
        p0->vf17(2);
    }
}
