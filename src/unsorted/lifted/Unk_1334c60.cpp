// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_16305b0;
struct Unk_23a0e68;
struct Unk_67bdd0;
namespace nn {
namespace nex {
struct String;
}
}  // namespace nn
struct Unk_1334c60_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct nn::nex::String {
    void Unk_15bc310();
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(nn::nex::String, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::String, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::String, field_20, 0x20);
struct Unk_1334c60_Local1b0 {
    u64 _0[0x4];
};
struct Unk_1334c60_Self_80;
struct Unk_1334c60_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    void* field_60;
    u8 field_68;
    u8 _69[0x7];
    u64 field_70;
    bool field_78;
    u8 _79[0x3];
    u32 field_7c;
    Unk_1334c60_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1334c60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1334c60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1334c60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1334c60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1334c60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1334c60_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_1334c60_Self, field_80, 0x80);
struct Unk_1334c60_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1334c60_Self_80, field_48, 0x48);
struct Unk_1334c60_S0 {
    u64 _0[0x20];
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void* Unk_e768a0(void*);
void* Unk_e76a20();
bool Unk_e76980(void*);
struct Unk_239a418;
// A counted reference, passed by value: the caller releases it.
template <class T>
struct Unk_239a418_Ref {
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_Count(ptr)->vf2();
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_Count(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    static Unk_1334c60_Self_80_48* Unk_Count(T* ptr) {
        return reinterpret_cast<Unk_1334c60_Self_80_48*>(reinterpret_cast<u8*>(ptr) + 0x48);
    }
    T* m_ptr;
};
u64 Unk_e79560(void*, Unk_239a418_Ref<Unk_239a418>);
void Unk_e769b0(void*);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
void Unk_67c7e0(char*, u64, const u16*, u64);
u32 Unk_67bdd0_getField78(const Unk_67bdd0*);
void* Unk_105b2c0_get();
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
Unk_1334c60_Local1b0 Unk_158a7e0(void*, void*);
u64 Unk_16305c0(const Unk_16305b0*);

// 0x7101334c60
bool Unk_1334c60(void* a0) {
    Unk_1334c60_Self* self = static_cast<Unk_1334c60_Self*>(a0);
    if (!self->field_78) {
        return false;
    }
    u32 v0 = self->field_7c;
    if (v0 == 0) {
        void* r0 = Unk_e768a0(self->field_8);
        self->field_60 = r0;
        if (r0 != Unk_e76a20()) {
            self->field_7c = 1;
            self->field_78 = true;
            return true;
        }
    } else {
        if (v0 != 1) {
            return true;
        }
        if (!Unk_e76980(self->field_60)) {
            u32 v1 = self->field_78;
            return v1 != 0;
        }
        u64 r1 = Unk_e79560(self->field_60, Unk_239a418_Ref<Unk_239a418>(
                                                reinterpret_cast<Unk_239a418*>(self->field_80)));
        Unk_e769b0(self->field_60);
        if (static_cast<u32>(r1) == 0) {
            Unk_1334c60_S0 l1;
            memset(&l1, 0, 0x100);
            void* r2 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(self->field_80));
            Unk_67c7e0(reinterpret_cast<char*>(&l1), 0x100, static_cast<const u16*>(r2),
                       static_cast<u64>(Unk_67bdd0_getField78(
                           reinterpret_cast<const Unk_67bdd0*>(self->field_80))));
            void* r3 = Unk_105b2c0_get();
            nn::nex::String l2;
            new (&l2) Unk_23a2630;
            l2.field_18 = &l2.field_8;
            l2.field_20 = 0x10;
            l2.field_8 = false;
            Unk_15bc1e0(&l2, static_cast<const char*>(r3), static_cast<u64>(-1));
            nn::nex::String l3;
            l3.field_18 = &l3.field_8;
            new (&l3) Unk_23a2630;
            l3.field_8 = false;
            l3.field_20 = 0x10;
            Unk_15bc1e0(&l3, reinterpret_cast<const char*>(&l1), static_cast<u64>(-1));
            Unk_1334c60_Local1b0 l4 = Unk_158a7e0(&l2, &l3);
            self->field_70 = Unk_16305c0(reinterpret_cast<const Unk_16305b0*>(&l4));
            self->field_68 = 1;
            new (&l3) Unk_23a2630;
            (&l3)->Unk_15bc310();
            new (&l2) Unk_23a2630;
            (&l2)->Unk_15bc310();
        }
    }
    self->field_78 = false;
    return false;
}
