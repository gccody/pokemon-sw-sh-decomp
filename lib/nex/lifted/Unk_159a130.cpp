// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <nn/nex/String.h>
#include <types.h>

struct Unk_159a3b0_arg1;
struct Unk_15e8d50;
struct Unk_163f4a0;
struct Unk_163f4a0_arg2;
namespace nn { namespace nex { struct String; } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_24559c8 {
    virtual ~Unk_24559c8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24559c8();
    u8 _8[0x1e8];
};
struct Unk_159a130_Self_208;
struct Unk_159a130_Self_2a0;
struct Unk_244d108 : Unk_24559c8 {
    ~Unk_244d108();
    Unk_244d108();
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    Unk_159a130_Self_208* field_208;
    u64 field_210;
    u8 field_218[0x18];
    u32 field_230;
    u16 field_234;
    u8 _236[0x2];
    u32 field_238;
    u8 _23c[0x4];
    u8 field_240[0x8];
    bool field_248;
    u8 _249[0xf];
    void* field_258;
    u64 field_260;
    u16 field_268;
    u8 _26a[0x6];
    u8 field_270[0x8];
    bool field_278;
    u8 _279[0xf];
    void* field_288;
    u64 field_290;
    u8 _298[0x8];
    Unk_159a130_Self_2a0* field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_244d108, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_244d108, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_244d108, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_244d108, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_244d108, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_244d108, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_244d108, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_244d108, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_244d108, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_244d108, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_244d108, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_244d108, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_244d108, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_244d108, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_244d108, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_244d108, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_244d108, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_244d108, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_244d108, field_2a0, 0x2a0);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    void operator=(const Unk_15bbc10&);
    Unk_15bbc10() {}
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_159a130_Self_2a0 {
    virtual void vf0();
    virtual void vf1();
    u8 _8[0x1];
    bool field_9;
    u8 _a[0x6];
    u8 field_10[0x8];
    bool field_18;
    u8 _19[0xf];
    void* field_28;
    u64 field_30;
    u32 field_38;
    u8 field_3c;
    u8 _3d[0x3];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_159a130_Self_2a0, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_159a130_Self_2a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_159a130_Self_2a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_159a130_Self_2a0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_159a130_Self_2a0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_159a130_Self_2a0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_159a130_Self_2a0, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_159a130_Self_2a0, field_40, 0x40);
struct Unk_159a130_Self_208 {
    u64 _0[0x1];
    Unk_244d108* field_8;
};
PKMN_OFFSET_ASSERT(Unk_159a130_Self_208, field_8, 0x8);
struct Unk_159a130_S1;
struct Unk_159a130_S0 {
    u64 _0[0x2];
    Unk_159a130_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_159a130_S0, field_10, 0x10);
struct Unk_159a130_S1 {
    u64 _0[0x1d];
    void* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_159a130_S1, field_e8, 0xe8);
struct Unk_162fa40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_162fa40();
    u8 _8[0x1];
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244d5c8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244d5c8() {}
};
struct Unk_244d558_Parent : Unk_162fa40 {
    void vf0();
    Unk_244d558_Parent();
    bool field_9;
    u8 _a[0xe];
    bool field_18;
    u8 _19[0xf];
    void* field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_244d558_Parent, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_244d558_Parent, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244d558_Parent, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244d558_Parent, field_30, 0x30);
struct Unk_244d558 : Unk_244d558_Parent {
    void vf0();
    Unk_244d558();
};
struct Unk_244d140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_244d140();
};
struct Unk_15a6910_Arg2 {
    u32* field_0;
    u32* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15a6910_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15a6910_Arg2, field_8, 0x8);
struct Unk_15a6910_Self {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15a6910_Self, field_10, 0x10);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
void Unk_15e8d50_set(Unk_15e8d50*, bool);
void Unk_163f4a0_set(Unk_163f4a0*, u64, const Unk_163f4a0_arg2*);
void Unk_159a3b0_call(void*, const Unk_159a3b0_arg1*);
void* Unk_15b6dc0(u64);
void Unk_15bb6c0(nn::nex::String*, const char*);
void* Unk_1570900_get();
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
void Unk_15b74e0(nn::nex::String*, const char*, ...);
nn::nex::String& Unk_15bc680(nn::nex::String&, const nn::nex::String&);
extern u8 Unk_1aac704 __attribute__((visibility("hidden")));
extern u8 Unk_1ab8eec __attribute__((visibility("hidden")));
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
inline Unk_244d558_Parent::Unk_244d558_Parent() : Unk_162fa40() {
    field_9 = false;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_159a130_Self_2a0*>(this)) + 0x10) Unk_23a2630;
    field_28 = &field_18;
    field_30 = 0x10;
}

inline Unk_244d558::Unk_244d558() : Unk_244d558_Parent() {

}

inline Unk_244d140::Unk_244d140() {

}

// 0x710159a130
Unk_244d108::Unk_244d108() : Unk_24559c8() {
    field_1f0 = 0;
    field_1f8 = 0;
    field_200 = 0;
    field_210 = 0xc800000000;
    Unk_15bbc10 l0;
    l0.field_0 = 0x10001;
    new (reinterpret_cast<Unk_15bbc10*>(field_218)) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
    field_230 = 0;
    field_234 = 0;
    field_238 = 0;
    new (reinterpret_cast<u8*>(this) + 0x240) Unk_23a2630;
    void* p0 = field_240;
    field_258 = &field_248;
    field_260 = 0x10;
    field_248 = false;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p0), "", static_cast<u64>(-1));
    void* p1 = field_270;
    field_268 = 0;
    new (reinterpret_cast<u8*>(this) + 0x270) Unk_23a2630;
    field_288 = &field_278;
    field_278 = false;
    field_290 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p1), "", static_cast<u64>(-1));
    new (reinterpret_cast<u8*>(this) + 0x298) Unk_244d5c8;
    field_2a0 = nullptr;
    Unk_159a130_S0* p2 = Unk_GetInstance<Unk_159a130_S0, 0x18>();
    void* p5;
    if (p2 != nullptr) {
        Unk_159a130_S1* p3 = p2->field_10;
        if (p3 != nullptr) {
            void* p4 = p3->field_e8;
            p5 = p4;
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    Unk_15e8d50_set(static_cast<Unk_15e8d50*>(p5), false);
    *reinterpret_cast<Unk_244d108**>(&l0) = this;
    Unk_163f4a0_set(reinterpret_cast<Unk_163f4a0*>(this), reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_159a3b0_call)), reinterpret_cast<const Unk_163f4a0_arg2*>(&l0));
    Unk_159a130_Self_2a0* r0 = static_cast<Unk_159a130_Self_2a0*>(Unk_15b6dc0(0x48));
    if (r0 != nullptr) {
        new (r0) Unk_244d558();
        r0->field_18 = false;
        void* p6 = r0->field_10;
        Unk_15bb6c0(static_cast<nn::nex::String*>(p6), "");
        r0->field_38 = 4;
        r0->field_40 = 0;
        r0->field_3c = 2;
    }
    Unk_159a130_Self_2a0* p7 = field_2a0;
    if (p7 != nullptr) {
        p7->vf1();
    }
    field_2a0 = r0;
    void* r1 = Unk_1570900_get();
    Unk_159a130_Self_2a0* p8 = field_2a0;
    Unk_15bb6c0(reinterpret_cast<nn::nex::String*>(p8->field_10), static_cast<const char*>(r1));
    new (&l0) Unk_15bbc10(0x10001);
    *reinterpret_cast<Unk_15bbc10*>(field_218) = l0;
    Unk_159a130_Self_208* r2 = static_cast<Unk_159a130_Self_208*>(Unk_15b6dc0(0x10));
    if (r2 != nullptr) {
        new (r2) Unk_244d140();
        r2->field_8 = this;
    }
    field_208 = r2;
}

// 0x71015a6910
bool Unk_15a6910(void* a0, u32 a1, void* a2) {
    Unk_15a6910_Self* self = static_cast<Unk_15a6910_Self*>(a0);
    Unk_15a6910_Arg2* p2_ = static_cast<Unk_15a6910_Arg2*>(a2);
    u32* p0 = p2_->field_0;
    u32* p1 = p2_->field_8;
    if (p0 == p1 || static_cast<u64>(static_cast<s64>(reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p0)) >> 2) > 0x64) {
        return false;
    }
    Unk_15b74e0(reinterpret_cast<nn::nex::String*>(static_cast<Unk_Stride<0x28>*>(self->field_10) + a1), reinterpret_cast<const char*>(&Unk_1aac704), *p0);
    u32* p2 = p0 + 1;
    while (p2 != p2_->field_8) {
        u32* p3;
        {
            nn::nex::String l0("");
            p3 = p2 + 1;
            Unk_15b74e0(&l0, reinterpret_cast<const char*>(&Unk_1ab8eec), *p2);
            Unk_15bc680(*reinterpret_cast<nn::nex::String*>(static_cast<Unk_Stride<0x28>*>(self->field_10) + a1), *reinterpret_cast<nn::nex::String*>(&l0));
        }
        p2 = p3;
    }
    return true;
}
