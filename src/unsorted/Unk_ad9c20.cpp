// Scope: common
//
// Slots of Unk_23c9c78 (vtable 0x71023c9c88), a battle spot class on
// Unk_23c9470, declared as in src/unsorted/virtual/Unk_ada200.cpp (which has
// its key function, vf_type), and the members that set its title panes.
// Placeholder names: rename once the classes are known.
//
// Its slot 15 takes the layout Unk_23f4660's header declares no argument for,
// so it's written as a free function over the object (as the mystery gift
// views', src/unsorted/Unk_f67230.h).
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_f67230.h"

struct Unk_ace0c0;
void Unk_ace0c0_call(Unk_ace0c0* self);

struct Unk_ace0e0;
void Unk_ace0e0_call(Unk_ace0e0* self);

u32 Unk_eb6530(void*);

void Unk_67d450(Unk_239a418* target, u64* hash, Unk_239a418* object);
void Unk_14ab0c0(u64 self, u64 key);
void Unk_14ab440(u64 self, u64 key, f32 frame);

struct Unk_67bdb0;
u64 Unk_67bdb0_getField58(const Unk_67bdb0* self);

// Sets the pane of that name (hashed) of the view's member at +0x100.
void Unk_e83ac0(void* self, const char* name, void* value, u32 kind);

// The object at +0x5f8, as far as these functions read it.
class Unk_ad9c20_5f8 : public Unk_239a418 {
public:
    u8 _60[0x2e8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ad9c20_5f8, field_2e8, 0x2e8);

class Unk_23c9c78 : public Unk_23c9470 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c9470::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf8() override;
    void vf15() override;
    void vf17() override;
    u32 vf18() override;
    void vf19() override;

    void Unk_ad9c70(u32 title);
    void Unk_ad9f00(u32 title);
    void Unk_ada040(bool visible);

    Unk_ad9c20_5f8* Unk_ad9c20_Owner() const {
        return static_cast<Unk_ad9c20_5f8*>(field_5f8.m_ptr);
    }

    // Sets the title pane from the owner's reference.
    void Unk_ad9c20_SetPane(const char* name) {
        Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
        Unk_e83ac0(&field_100, name,
                   reinterpret_cast<void*>(
                       Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(object.m_ptr))),
                   10);
    }
};

// 0x7100ad9c20
void Unk_23c9c78::vf8() {
    Unk_23c9470::vf8();
    field_630->field_58 &= ~1;
}

// 0x7100ad9c50
void Unk_23c9c78::vf17() {
    if ((field_630->field_58 & 1) == 0) {
        field_630->field_58 |= 1;
        Unk_ace0c0_call(reinterpret_cast<Unk_ace0c0*>(this));
    }
}

// 0x7100ad9c70
// NON_MATCHING: block layout: the original repeats each case's hash store,
// owner load and null test (only cases sharing a hash's top bits share a
// tail); here every case joins at the store.
void Unk_23c9c78::Unk_ad9c70(u32 title) {
    switch (title) {
        case 0: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0xe191bd648c1fb775;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
        case 1: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0xcfb45c7f00dd6aab;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
        case 2: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0xcfb4617f00dd732a;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
        case 3: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0xcfb45d7f00dd6c5e;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
        case 4: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0xcfb45b7f00dd68f8;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
        case 5: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0xe47884fb36f5007c;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
        case 6: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0xcfb45e7f00dd6e11;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
        case 7: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0xe47885fb36f5022f;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
        case 8: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0xd2ad522562d55552;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
        case 9: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0x06be62e255098f43;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
        case 10: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0x7f17439186370fff;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
        case 11: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0xfcf7518483c19f9f;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
    }
    Unk_ad9c20_SetPane("pane_T_btlspot_title_00");
}

// 0x7100ad9f00
// NON_MATCHING: block layout: the original repeats each case's hash store,
// owner load and null test (only cases sharing a hash's top bits share a
// tail); here every case joins at the store.
void Unk_23c9c78::Unk_ad9f00(u32 title) {
    switch (title) {
        case 0: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0xcfb45f7f00dd6fc4;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
        case 1: {
            Unk_239a418* target = field_5e0.m_ptr;
            u64 hash = 0xcfb4627f00dd74dd;
            Unk_239a418_Ref<Unk_239a418> object = Unk_ad9c20_Owner()->field_2e8;
            Unk_67d450(target, &hash, object.m_ptr);
            break;
        }
    }
    Unk_ad9c20_SetPane("pane_T_btlspot_title_01");
}

// 0x7100ada040
void Unk_23c9c78::Unk_ada040(bool visible) {
    u64 key = 0x3ac4740992e97e9c;
    Unk_14ab0c0(reinterpret_cast<u64>(field_5f8.m_ptr), reinterpret_cast<u64>(&key));
    if (visible)
        Unk_14ab440(reinterpret_cast<u64>(field_5f8.m_ptr), reinterpret_cast<u64>(&key), 1.0f);
    else
        Unk_14ab440(reinterpret_cast<u64>(field_5f8.m_ptr), reinterpret_cast<u64>(&key), 0.0f);
}

// 0x7100ada0b0 (slot 15)
void Unk_ada0b0(Unk_23c9c78*, Unk_27e15e0_Layout* layout) {
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/btl_spot/bin/btlspot_title_00_lyt.bin"));
}

// 0x7100ada1c0
u32 Unk_23c9c78::vf18() {
    return ~Unk_eb6530(this) & 1;
}

// 0x7100ada1e0
void Unk_23c9c78::vf19() {
    if (field_630->field_58 & 1)
        Unk_ace0e0_call(reinterpret_cast<Unk_ace0e0*>(this));
}
