// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165c600;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_1684750_Local40 {
    Unk_1684750_Local40() {}
    Unk_1684750_Local40(const Unk_1684750_Local40&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1684750_Local40, field_0, 0x0);
struct Unk_1684750_Self_2a0;
struct Unk_1684750_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    void* field_68;
    u8 _70[0x230];
    Unk_1684750_Self_2a0* field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_1684750_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1684750_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1684750_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1684750_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1684750_Self, field_2a0, 0x2a0);
struct Unk_27fa8b8_Data {
    u64 _0[0x7];
    u64 field_38;
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_40, 0x40);
struct Unk_1684750_Self_2a0 {
    virtual void vf0();
    virtual u8 vf1();
    u64 field_8;
    u8 _10[0x43];
    u8 field_53;
};
PKMN_OFFSET_ASSERT(Unk_1684750_Self_2a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1684750_Self_2a0, field_53, 0x53);
void Unk_165c600_call(Unk_165c600*);
u64* Unk_165c6b0();
Unk_1684750_Local40 Unk_1687700(void*, void*, u32);
void Unk_1684850(void*);
extern Unk_27fa8b8_Data Unk_27fa8b8;

// 0x7101684750
nn::pia::Unk_165e060 Unk_1684750(void* a0, void* a1) {
    Unk_1684750_Self* self = static_cast<Unk_1684750_Self*>(a0);
    Unk_1684750_Local40 l0;
    *reinterpret_cast<void**>(&l0) = nullptr;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    u64 v0 = *Unk_165c6b0();
    u64 v1 = v0 * 0x1194;
    self->field_68 = static_cast<u8*>(*reinterpret_cast<void**>(&l0)) + v1;
    new (&l0) Unk_1684750_Local40(Unk_1687700(self, a1, 3));
    void* p0 = *reinterpret_cast<void**>(&l0);
    u32 v2 = l0.field_0;
    if (v2 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1684850)), "LdnBackgroundProcessJob::ConnectNetworkPrivate");
    u8 v3 = self->field_2a0->field_53;
    u64 v5;
    if (v3 == 2) {
        u64 v4 = self->field_2a0->field_8;
        v5 = v4;
    } else {
        v5 = 0;
    }
    Unk_27fa8b8.field_38 = v5;
    Unk_27fa8b8.field_40 = self->field_2a0->vf1();
    return nn::pia::Unk_165e060Value<0>();
}
