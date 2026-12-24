// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_15cc0b0_Context {
    u32 _0[0x5];
    u32 field_14;
    u32 field_18;
    u8 _1c[0x3c];
    struct {
        u8 field_58[0x18];
    };
    u8 _70[0x50];
};
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Context, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Context, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Context, field_58, 0x58);
struct Unk_1589b70_Local68 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1589b70_Local68, field_0, 0x0);
struct Unk_15bbc10 {
    void operator=(const Unk_15bbc10&);
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u64 _0[0x3];
};
struct Unk_1589b70_Local50 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u32 field_18;
    bool field_1c;
    u8 _1d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_1589b70_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1589b70_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1589b70_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1589b70_Local50, field_1c, 0x1c);
struct Unk_1589b70_Self_a8;
struct Unk_1589b70_Self {
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x4];
    Unk_1589b70_Self_a8* field_a8;
    u8 _b0[0x48];
    Unk_15cc0b0_Context field_f8;
    u8 _1b8[0x10];
    u64 field_1c8;
    u8 _1d0[0x34];
    u32 field_204;
    u8 _208[0x80];
    s32 field_288;
};
PKMN_OFFSET_ASSERT(Unk_1589b70_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1589b70_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1589b70_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1589b70_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_1589b70_Self, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_1589b70_Self, field_288, 0x288);
struct Unk_1589b70_Self_a8 {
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
    virtual bool vf12(void*, void*);
};
struct Unk_15b6dc0_Result {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_18, 0x18);
struct Unk_1589b70_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1589b70_S0, field_18, 0x18);
struct Unk_1589b70_S2 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1589b70_S2, field_18, 0x18);
struct Unk_1589b70_S1 {
    u64 _0[0x2];
    Unk_1589b70_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1589b70_S1, field_10, 0x10);
struct Unk_1589b70_S3 {
    u64 _0[0x2];
    Unk_1589b70_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1589b70_S3, field_10, 0x10);
struct Unk_244cab8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244cab8() {}
};
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8();
};
u64 Unk_15c5e40(void*, u32);
void Unk_15c9c60(void*);
void Unk_15cbf00(void*, u32, u32);
void Unk_15ce0f0(u64, u32);
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_1589db0(void*);
void Unk_15cc0b0(void*, void*, u64);
void Unk_15896b0(void*, void*);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}
inline Unk_244dbc8::Unk_244dbc8() {

}

template <class T0, class T1>
inline void Unk_1589b70_Part(T0& l2, T1& self) {
    Unk_15bbc10 l3(*reinterpret_cast<u32*>(&l2));
    Unk_15896b0(self, &l3);
}

// 0x7101589b70
void Unk_1589b70(void* a0) {
    Unk_1589b70_Self* self = static_cast<Unk_1589b70_Self*>(a0);
    if (Unk_15c5e40(Unk_GetInstance<Unk_1589b70_S1, 0x28>()->field_10->field_18, self->field_a0) != 0) {
        void* p0 = &self->field_f8;
        Unk_1589b70_Local50 l0;
        {
            if (self->field_f8.field_14 != 2) {
                Unk_15bbc10* p1 = reinterpret_cast<Unk_15bbc10*>(&self->field_288);
                *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_f8.field_58);
                *p1 = *reinterpret_cast<Unk_15bbc10*>(&l0);
            }
            Unk_15c9c60(p0);
            new (&l0) Unk_244cab8;
            l0.field_8 = false;
            u32 v0 = self->field_204;
            l0.field_18 = v0;
            u64 v1 = self->field_1c8;
            l0.field_10 = v1;
            l0.field_1c = Unk_ToBool(self->field_288 >= 0);
            Unk_1589b70_Self_a8* p2 = self->field_a8;
            if (p2->vf12(p0, &l0)) {
                Unk_15cbf00(Unk_GetInstance<Unk_1589b70_S3, 0x28>()->field_10->field_18, self->field_a0, self->field_f8.field_18);
                Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
                Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x20);
                if (r0 != nullptr) {
                    r0->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1589db0));
                    new (r0) Unk_244dbc8();
                    r0->field_10 = 0;
                    r0->field_18 = "";
                }
                Unk_15cc0b0(self, p0, reinterpret_cast<u64>(r0));
                return;
            }
        }
        Unk_15bbc10 l1(0x8001000d);
        Unk_15896b0(self, &l1);
    } else {
        Unk_1589b70_Local68 l2;
        l2.field_0 = 0x80010004;
        Unk_1589b70_Part(l2, self);
    }
}
