// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653890_arg0;
struct Unk_1749da0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
struct Unk_16cebf0_Local78;
struct nn::pia::Unk_1749cf0 {
    Unk_16cebf0_Local78 Unk_1749cf0_get() const;
};
struct Unk_16cebf0_Local78 {
    u64 _0[0x1];
    u8 field_8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_16cebf0_Local78, field_8, 0x8);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_16cebf0_Self_10;
struct Unk_16cebf0_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_16cebf0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16cebf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16cebf0_Self, field_10, 0x10);
struct Unk_16cebf0_Self_10 {
    u64 _0[0x1];
    Unk_16cebf0_Self_10* field_8;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16cebf0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16cebf0_Self_10, field_10, 0x10);
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
u32 Unk_1749da0_get(const Unk_1749da0*);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);

// 0x71016cebf0
nn::pia::Unk_1749cf0* Unk_16cebf0(void* a0, void* a1) {
    Unk_16cebf0_Self* self = static_cast<Unk_16cebf0_Self*>(a0);
    Unk_16cebf0_Self_10* p0 = self->field_10;
    Unk_16cebf0_Self_10* p1 = reinterpret_cast<Unk_16cebf0_Self_10*>(self->field_8);
    Unk_16cebf0_Self_10* p2 = p0;
    while (p2 != p1) {
        u32 r0 = Unk_1749da0_get(reinterpret_cast<const Unk_1749da0*>(reinterpret_cast<nn::pia::Unk_1749cf0*>(p2->field_10)));
        if (r0 == Unk_1749da0_get(static_cast<const Unk_1749da0*>(a1))) {
            return reinterpret_cast<nn::pia::Unk_1749cf0*>(p2->field_10);
        }
        u32 r1 = Unk_1749da0_get(reinterpret_cast<const Unk_1749da0*>(reinterpret_cast<nn::pia::Unk_1749cf0*>(p2->field_10)));
        if (r1 != Unk_1749da0_get(static_cast<const Unk_1749da0*>(a1))) {
            Unk_16cebf0_Local78 l0 = reinterpret_cast<nn::pia::Unk_1749cf0*>(p2->field_10)->Unk_1749cf0_get();
            Unk_16cebf0_Local78 l1 = static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749cf0_get();
            bool r2 = Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(reinterpret_cast<nn::pia::Unk_1652c70*>(l0.field_8)), reinterpret_cast<const Unk_1653890_arg0*>(reinterpret_cast<nn::pia::Unk_1652c70*>(l1.field_8)));
            new (&l1) Unk_24570f8;
            reinterpret_cast<nn::pia::Unk_1652c70*>(l1.field_8)->~Unk_1652c70();
            new (&l0) Unk_24570f8;
            reinterpret_cast<nn::pia::Unk_1652c70*>(l0.field_8)->~Unk_1652c70();
            if (r2) {
                return reinterpret_cast<nn::pia::Unk_1749cf0*>(p2->field_10);
            }
        }
        Unk_16cebf0_Self_10* p3 = p2->field_8;
        p2 = p3;
    }
    return nullptr;
}
