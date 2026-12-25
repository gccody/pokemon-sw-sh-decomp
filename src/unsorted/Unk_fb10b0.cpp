// Scope: common
// What the entries of two views' tables call: start the menu unless its picker still has a request.
#include <types.h>

struct Unk_e807f0;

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

bool Unk_eba100(void* picker);
void Unk_eb6230(Unk_e807f0* view, u32 kind);
void Unk_e807f0_call(Unk_e807f0* view, bool value);
bool Unk_faaa80(void* type);
void Unk_faf4e0(void* self);
void Unk_fb55c0(void* view);

struct Unk_fb10b0_Menu {
    bool Unk_IsBusy() const { return field_b40 != nullptr && Unk_eba100(field_b40); }

    u8 _0[0xb40];
    void* field_b40;
};
PKMN_OFFSET_ASSERT(Unk_fb10b0_Menu, field_b40, 0xb40);

// Shows the menu; what the owner does next: 2 while the menu is busy, else 1.
inline u32 Unk_StartMenu(Unk_fb10b0_Menu*& menu) {
    if (menu->Unk_IsBusy())
        return 2;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(menu), 0);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(menu), false);
    return 1;
}

// An object that a handle holds, seen through its listener at +0x48.
struct Unk_fb15d0_Base {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_fb15d0_Target {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x18];
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_fb15d0_Target, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fb15d0_Target, field_68, 0x68);

template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}

struct Unk_24028d0_View {
    void Unk_ClearTarget() {
        void* handle = field_a0;
        Unk_fb15d0_Target* target =
            handle != nullptr ? Unk_LockIf<Unk_fb15d0_Target, Unk_faaa80>(handle) : nullptr;
        Unk_fb15d0_Base* base = reinterpret_cast<Unk_fb15d0_Base*>(&target->field_48);
        target->field_68 = false;
        if (target != nullptr)
            base->vf3();
    }

    u8 _0[0x78];
    u32 field_78;
    u32 field_7c;
    u8 _80[0x20];
    void* field_a0;
    u8 _a8[0x2b8];
    void* field_360;
    u64 _368;
    Unk_fb10b0_Menu* field_370;
};
PKMN_OFFSET_ASSERT(Unk_24028d0_View, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24028d0_View, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24028d0_View, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_24028d0_View, field_370, 0x370);

struct Unk_2402730_View {
    u8 _0[0x78];
    u32 field_78;
    u32 field_7c;
    u8 _80[0x2c0];
    void* field_340;
    u64 _348;
    Unk_fb10b0_Menu* field_350;
};
PKMN_OFFSET_ASSERT(Unk_2402730_View, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2402730_View, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2402730_View, field_350, 0x350);

// 0x7100faad10
void Unk_faad10(void* closure) {
    Unk_2402730_View* self = *static_cast<Unk_2402730_View**>(closure);
    self->field_78 = 0;
    Unk_fb55c0(self->field_340);
    self->field_7c = Unk_StartMenu(self->field_350);
}

// 0x7100fb10b0
void Unk_fb10b0(void* closure) {
    Unk_24028d0_View* self = *static_cast<Unk_24028d0_View**>(closure);
    self->field_78 = 0;
    Unk_fb55c0(self->field_360);
    self->field_7c = Unk_StartMenu(self->field_370);
}

// 0x7100fb1360
void Unk_fb1360(void* closure) {
    Unk_24028d0_View* self = *static_cast<Unk_24028d0_View**>(closure);
    self->field_7c = Unk_StartMenu(self->field_370);
}

// 0x7100fb1440
void Unk_fb1440(void* closure) {
    Unk_24028d0_View* self = *static_cast<Unk_24028d0_View**>(closure);
    self->field_7c = Unk_StartMenu(self->field_370);
}

// 0x7100fb1520
void Unk_fb1520(void* closure) {
    Unk_24028d0_View* self = *static_cast<Unk_24028d0_View**>(closure);
    Unk_faf4e0(self);
    self->field_7c = Unk_StartMenu(self->field_370);
}

// 0x7100fb15d0
void Unk_fb15d0(void* closure) {
    Unk_24028d0_View* self = *static_cast<Unk_24028d0_View**>(closure);
    self->Unk_ClearTarget();
    self->field_7c = Unk_StartMenu(self->field_370);
}

// 0x7100fb1770
void Unk_fb1770(void* closure) {
    Unk_24028d0_View* self = *static_cast<Unk_24028d0_View**>(closure);
    self->field_78 = 0;
    Unk_fb55c0(self->field_360);
    self->field_7c = Unk_StartMenu(self->field_370);
}

// 0x7100fb1860
void Unk_fb1860(void* closure) {
    Unk_24028d0_View* self = *static_cast<Unk_24028d0_View**>(closure);
    self->Unk_ClearTarget();
    Unk_faf4e0(self);
    self->field_7c = Unk_StartMenu(self->field_370);
}

// 0x7100fb1980
void Unk_fb1980(void* closure) {
    Unk_24028d0_View* self = *static_cast<Unk_24028d0_View**>(closure);
    self->field_7c = Unk_StartMenu(self->field_370);
}
