// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a0e68;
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
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Get() const { return m_ptr; }
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_ad8440_Texts;
struct Unk_ad8440_View {
    u64 _0[0x5d];
    Unk_ad8440_Texts* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ad8440_View, field_2e8, 0x2e8);
struct Unk_239a418;
struct Unk_ad8440_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    Unk_239a418* field_5e0;
    u8 _5e8[0x10];
    Unk_ad8440_View* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_ad8440_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ad8440_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_ad8440_Self, field_5f8, 0x5f8);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_ad8440_Texts {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ad8440_Texts, field_48, 0x48);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e83ac0(void*, const char*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);

// 0x7100ad8440
void Unk_ad8440(void* a0, u32 a1) {
    Unk_ad8440_Self* self = static_cast<Unk_ad8440_Self*>(a0);
    u64 name;
    Unk_239a418* object;
    switch (a1) {
        case 1:
        case 2:
            object = self->field_5e0;
            name = 0xe47886fb36f503e2;
            Unk_67d450(object, &name,
                       reinterpret_cast<Unk_239a418*>(
                           Unk_239a418_Ref<Unk_ad8440_Texts>(self->field_5f8->field_2e8).m_ptr));
            Unk_e83ac0(self->field_100, "pane_L_menu_button_00_T_button_l_00",
                       Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(
                           Unk_239a418_Ref<Unk_ad8440_Texts>(self->field_5f8->field_2e8).m_ptr)),
                       10);
            object = self->field_5e0;
            name = 0xe47880fb36f4f9b0;
            Unk_67d450(object, &name,
                       reinterpret_cast<Unk_239a418*>(
                           Unk_239a418_Ref<Unk_ad8440_Texts>(self->field_5f8->field_2e8).m_ptr));
            Unk_e83ac0(self->field_100, "pane_L_menu_button_01_T_button_l_00",
                       Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(
                           Unk_239a418_Ref<Unk_ad8440_Texts>(self->field_5f8->field_2e8).m_ptr)),
                       10);
            break;
        case 0:
            object = self->field_5e0;
            name = 0xcfb45f7f00dd6fc4;
            Unk_67d450(object, &name,
                       reinterpret_cast<Unk_239a418*>(
                           Unk_239a418_Ref<Unk_ad8440_Texts>(self->field_5f8->field_2e8).m_ptr));
            Unk_e83ac0(self->field_100, "pane_L_menu_button_02_T_button_l_00",
                       Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(
                           Unk_239a418_Ref<Unk_ad8440_Texts>(self->field_5f8->field_2e8).m_ptr)),
                       10);
            object = self->field_5e0;
            name = 0xcfb4627f00dd74dd;
            Unk_67d450(object, &name,
                       reinterpret_cast<Unk_239a418*>(
                           Unk_239a418_Ref<Unk_ad8440_Texts>(self->field_5f8->field_2e8).m_ptr));
            Unk_e83ac0(self->field_100, "pane_L_menu_button_03_T_button_l_00",
                       Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(
                           Unk_239a418_Ref<Unk_ad8440_Texts>(self->field_5f8->field_2e8).m_ptr)),
                       10);
            break;
        case 3:
            object = self->field_5e0;
            name = 0xd2ad532562d55705;
            Unk_67d450(object, &name,
                       reinterpret_cast<Unk_239a418*>(
                           Unk_239a418_Ref<Unk_ad8440_Texts>(self->field_5f8->field_2e8).m_ptr));
            Unk_e83ac0(self->field_100, "pane_L_menu_button_02_T_button_l_00",
                       Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(
                           Unk_239a418_Ref<Unk_ad8440_Texts>(self->field_5f8->field_2e8).m_ptr)),
                       10);
            object = self->field_5e0;
            name = 0xd2ad502562d551ec;
            Unk_67d450(object, &name,
                       reinterpret_cast<Unk_239a418*>(
                           Unk_239a418_Ref<Unk_ad8440_Texts>(self->field_5f8->field_2e8).m_ptr));
            Unk_e83ac0(self->field_100, "pane_L_menu_button_03_T_button_l_00",
                       Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(
                           Unk_239a418_Ref<Unk_ad8440_Texts>(self->field_5f8->field_2e8).m_ptr)),
                       10);
            break;
        case 4:
            name = 0x81a83d196d45db46;
            Unk_8f19b0(self->field_100, name, Unk_239a418_Ref<Unk_239a418>(self->field_5e0),
                       0xcfb45b7f00dd68f8, 10);
            name = 0x94b57e8d57e71a9;
            Unk_8f19b0(self->field_100, name, Unk_239a418_Ref<Unk_239a418>(self->field_5e0),
                       0xcfb45e7f00dd6e11, 10);
            break;
        case 5:
            name = 0x81a83d196d45db46;
            Unk_8f19b0(self->field_100, name, Unk_239a418_Ref<Unk_239a418>(self->field_5e0),
                       0xcfb45b7f00dd68f8, 10);
            break;
        case 6:
            name = 0x81a83d196d45db46;
            Unk_8f19b0(self->field_100, name, Unk_239a418_Ref<Unk_239a418>(self->field_5e0),
                       0xcfb45e7f00dd6e11, 10);
            break;
    }
}
