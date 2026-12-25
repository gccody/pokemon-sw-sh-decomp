// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3476d0_Obj;
struct Unk_30f070_Self {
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
    virtual u32 vf17();
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0xfc];
    u8 field_110[0x12];
    u8 field_122;
    u8 _123[0x5];
    bool field_128;
    u8 _129[0x7];
    void* field_130;
    void* field_138;
};
PKMN_OFFSET_ASSERT(Unk_30f070_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30f070_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_30f070_Self, field_122, 0x122);
PKMN_OFFSET_ASSERT(Unk_30f070_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_30f070_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_30f070_Self, field_138, 0x138);
struct Unk_30f070_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_30f070_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_30f070_Arg1, field_4, 0x4);
u64 Unk_315290(void*, void*, void*, bool);
void Unk_3047c0(s32, void*);
void* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
u64 Unk_35b660(void*, void*, u32, u32);
void Unk_349be0_update(u64, u32, u32, u32);
extern u32 Unk_237e820;
extern u64 Unk_24bbbe0;

// 0x710030f070
u64 Unk_30f070(Unk_3476d0_Obj* a0, u32* a1, u32 a2) {
    Unk_30f070_Self* self = reinterpret_cast<Unk_30f070_Self*>(a0);
    Unk_30f070_Arg1* p1_ = reinterpret_cast<Unk_30f070_Arg1*>(a1);
    Unk_30f070_Arg1* l0;
    l0 = p1_;
    u32 l1;
    l1 = a2;
    u64 v3;
    if (self->vf17() == 9) {
        u64 r0 = Unk_315290(self, &l0, &l1, false);
        if (static_cast<u32>(r0) == 1) {
            Unk_30f070_Arg1* p0 = l0;
            u8 v0 = p0->field_0;
            l0 = reinterpret_cast<Unk_30f070_Arg1*>(reinterpret_cast<u8*>(p0) + 0x1);
            self->field_128 = v0 != 0;
            u32 v1 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x1);
            l0 = reinterpret_cast<Unk_30f070_Arg1*>(reinterpret_cast<u8*>(p0) + 0x5);
            void* p1 = self->field_130;
            u64 v2 = v1 << 2;
            if (p1 != nullptr) {
                Unk_3047c0(Unk_237e820, p1);
                self->field_130 = nullptr;
            }
            void* p2 = self->field_138;
            if (p2 != nullptr) {
                Unk_3047c0(Unk_237e820, p2);
                self->field_138 = nullptr;
            }
            void* r1 = Unk_3045e0(Unk_237e820, static_cast<u64>(v2));
            self->field_130 = r1;
            u32 v4;
            if (r1 != nullptr) {
                memcpy(r1, reinterpret_cast<const void*>(reinterpret_cast<u8*>(p0) + 0x5), static_cast<u64>(v2));
                void* r2 = Unk_3045e0(Unk_237e820, static_cast<u64>(v1));
                self->field_138 = r2;
                if (r2 == nullptr) {
                    v3 = 0x34;
                    return v3;
                }
                memcpy(r2, reinterpret_cast<const void*>(reinterpret_cast<u8*>(p0) + 0x5 + static_cast<u64>(v2)), static_cast<u64>(v1));
                v4 = 0;
            } else {
                v4 = v1;
            }
            if (v4 != 0) {
                v3 = 0x34;
            } else {
                Unk_30f070_Arg1* p3 = reinterpret_cast<Unk_30f070_Arg1*>(static_cast<u64>(v1 + (v1 << 2)) + reinterpret_cast<u8*>(l0));
                l0 = p3;
                u32 v5 = *reinterpret_cast<u32*>(p3);
                l0 = reinterpret_cast<Unk_30f070_Arg1*>(reinterpret_cast<u8*>(p3) + 0x4);
                u8 v6 = p3->field_4;
                void* p4 = self->field_110;
                l0 = reinterpret_cast<Unk_30f070_Arg1*>(reinterpret_cast<u8*>(p3) + 0x5);
                self->field_122 = v6;
                u64 r3 = Unk_35b660(p4, reinterpret_cast<u8*>(p3) + 0x5, v5, v1);
                if (static_cast<u32>(r3) == 1) {
                    l0 = reinterpret_cast<Unk_30f070_Arg1*>(reinterpret_cast<u8*>(l0) + static_cast<u64>(v5));
                    v3 = r3;
                } else {
                    v3 = r3;
                }
            }
        } else {
            v3 = r0;
        }
    } else {
        u64 v7 = Unk_24bbbe0;
        u32 v8 = self->field_10;
        Unk_349be0_update(v7, v8, 9, self->vf17());
        v3 = 0x5a;
    }
    return v3;
}
