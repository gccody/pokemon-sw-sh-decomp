// Scope: common
//
// Steps of the online battle's list of entries that show an entry, ask about it, or start over.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_f71c60.h"
#include "unsorted/Unk_f8dcf0.h"

class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
struct Unk_e7ea90_Self;
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7ea90(Unk_e7ea90_Self* owner,
                                              const Unk_5cfaf0_Name& name,
                                              u32 size);
void Unk_67d450(Unk_239a418* messages, u64* label, Unk_239a418* text);
void Unk_eb75e0(u64 bar);

struct Unk_f8d810;
struct Unk_f8d800;
struct Unk_f6cc70;
class Unk_23ff1c0 : public Unk_239a418 {};
extern template Unk_239a418_Ref<Unk_23ff1c0> Unk_Lock<Unk_23ff1c0>(Unk_239a418_Handle*);
bool Unk_f8d810_check(const Unk_f8d810* view);
void Unk_f8d800_call(const Unk_f8d800* view);
void Unk_f8d330(void* view);
bool Unk_f59e10(void* owner);
u32 Unk_f68d80(void* list);
u32 Unk_f686a0(void* entry);
void Unk_f6cc70_call(const Unk_f6cc70* window);
void Unk_f6cbb0(void* window, u32 message, void* done);
void Unk_f657c0(void* owner, u32 state);
void Unk_f67db0(void* list, u32 kind);

#pragma GCC visibility push(hidden)
struct Unk_f8b6a0;
void Unk_f8b6a0_call(const Unk_f8b6a0*);
void Unk_f8b6c0_update();
struct Unk_f8b6d0;
struct Unk_f8b6d0_arg1;
void Unk_f8b6d0_set(const Unk_f8b6d0*, Unk_f8b6d0_arg1*);
struct Unk_f8b6e0;
struct Unk_f8b6e0_arg1;
void Unk_f8b6e0_set(const Unk_f8b6e0*, Unk_f8b6e0_arg1*);
void Unk_f8b6f0(void*, void*);
void Unk_f8b840_update();
struct Unk_f8b890;
struct Unk_f8b890_arg1;
void Unk_f8b890_set(const Unk_f8b890*, Unk_f8b890_arg1*);
struct Unk_f8b8a0;
struct Unk_f8b8a0_arg1;
void Unk_f8b8a0_set(const Unk_f8b8a0*, Unk_f8b8a0_arg1*);
struct Unk_f8b650;
void Unk_f8b650_call(const Unk_f8b650*);
void Unk_f8b670_update();
struct Unk_f8b680;
struct Unk_f8b680_arg1;
void Unk_f8b680_set(const Unk_f8b680*, Unk_f8b680_arg1*);
struct Unk_f8b690;
struct Unk_f8b690_arg1;
void Unk_f8b690_set(const Unk_f8b690*, Unk_f8b690_arg1*);
extern const Unk_5cfad0_Literal Unk_2401360;
extern const Unk_5cfad0_Literal Unk_2401378;
extern const Unk_5cfad0_Literal Unk_2401390;
extern const Unk_5cfad0_Literal Unk_24013a8;
#pragma GCC visibility pop

// The view of the list, and any view's texts.
struct Unk_f8a590_Texts {
    u8 _0[0x2e0];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f8a590_Texts, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_f8a590_Texts, field_2e8, 0x2e8);
struct Unk_f8a590_View {
    // The words and the buffer of its texts.
    Unk_239a418_Ref<Unk_239a418> Unk_Words() const {
        Unk_239a418_Ref2<Unk_239a418> texts(field_2b0);
        return reinterpret_cast<Unk_f8a590_Texts*>(texts.m_ptr)->field_2e0;
    }
    Unk_239a418_Ref<Unk_239a418> Unk_Buffer() const {
        Unk_239a418_Ref2<Unk_239a418> texts(field_2b0);
        return reinterpret_cast<Unk_f8a590_Texts*>(texts.m_ptr)->field_2e8;
    }
    // The same as plain pointers: the texts keep them.
    Unk_239a418* Unk_WordsPointer() const {
        Unk_239a418_Ref2<Unk_239a418> texts(field_2b0);
        return Unk_239a418_Ref<Unk_239a418>(
                   reinterpret_cast<Unk_f8a590_Texts*>(texts.m_ptr)->field_2e0)
            .m_ptr;
    }
    Unk_239a418* Unk_BufferPointer() const {
        Unk_239a418_Ref2<Unk_239a418> texts(field_2b0);
        return Unk_239a418_Ref<Unk_239a418>(
                   reinterpret_cast<Unk_f8a590_Texts*>(texts.m_ptr)->field_2e8)
            .m_ptr;
    }
    u8 _0[0x2b0];
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    u8 _2b8[0x388];
    u32 field_640;  // the entry its cursor is at
    bool field_644;
};
PKMN_OFFSET_ASSERT(Unk_f8a590_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f8a590_View, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_f8a590_View, field_644, 0x644);

class Unk_f8a590_Self : public Unk_23f43c8 {
public:
    // Told of a new state (vf17); which list it is (vf18).
    void Unk_Told(u32 state) {
        using Method = void (*)(Unk_f8a590_Self*, u32);
        (*reinterpret_cast<Method**>(this))[17](this, state);
    }
    u32 Unk_Kind() {
        using Method = u32 (*)(Unk_f8a590_Self*);
        return (*reinterpret_cast<Method**>(this))[18](this);
    }
    void Unk_SetState(u32 state) {
        field_80 = state;
        Unk_Told(state);
    }
    Unk_239a418_Ref<Unk_239a418> Unk_List() {
        return Unk_LockHandle<Unk_23ff530>(field_88).m_ptr->Unk_Handle();
    }
    u8 _78[8];
    u32 field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    u8 _98[8];
    u8 field_a0[0x90];
    u8 field_130[0xb0];
    Unk_f8a590_View* field_1e0;
    Unk_f8a590_View* field_1e8;  // the option bar
};
PKMN_OFFSET_ASSERT(Unk_f8a590_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f8a590_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f8a590_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f8a590_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f8a590_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_f8a590_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_f8a590_Self, field_1e8, 0x1e8);

inline void Unk_SetOption(Unk_f8a590_View* bar,
                          u32 index,
                          u32 option,
                          Unk_239a418_Ref<Unk_239a418> text) {
    reinterpret_cast<Unk_23f6118*>(bar)->Unk_eb7570(index, option, text);
}
inline void Unk_SetText(Unk_239a418* messages, u64 label, Unk_239a418* text) {
    Unk_67d450(messages, &label, text);
}

inline u64 Unk_MessagesOf(Unk_a7bb80_Views* views) {
    return reinterpret_cast<u64*>(views)[0xb0 / 8];
}

// 0x7100f8a590
void Unk_f8a590(void* a0) {
    Unk_f8a590_Self* self = static_cast<Unk_f8a590_Self*>(a0);
    if (Unk_f68d80(Unk_LockHandle<Unk_23ff690>(
                       Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->Unk_Handle())
                       .m_ptr) != 0) {
        {
            Unk_239a418_Ref<Unk_239a418> messages =
                Unk_e7eb10(
                    Unk_MessagesOf(
                        Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(self->field_60))->field_548),
                    0)
                    .m_ptr->field_60;
            Unk_239a418_Ref<Unk_239a418> buffer = self->field_1e8->Unk_Buffer();
            Unk_eb75e0(reinterpret_cast<u64>(self->field_1e8));
            Unk_SetText(messages.m_ptr, 0x6a1a8ec0e36659a0, buffer.m_ptr);
            Unk_SetOption(self->field_1e8, 0, 0, buffer);
            Unk_SetText(messages.m_ptr, 0x6a1723c0e3636df8, buffer.m_ptr);
            Unk_SetOption(self->field_1e8, 1, 1, buffer);
        }
        Unk_f8d330(self->field_1e0);
        Unk_f657c0(Unk_LockHandle<Unk_23ff1c0>(self->field_90).m_ptr, 6);
        Unk_eb7730(reinterpret_cast<u64>(self->field_1e8));
        self->Unk_SetState(1);
    } else {
        const u32 kind = self->Unk_Kind();
        Unk_f67db0(Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr, kind);
        self->Unk_SetState(6);
    }
}

// 0x7100f8aac0
void Unk_f8aac0(void* a0) {
    Unk_f8a590_Self* self = static_cast<Unk_f8a590_Self*>(a0);
    if (!Unk_f8d810_check(reinterpret_cast<const Unk_f8d810*>(self->field_1e0))) {
        if (self->field_1e0->field_644) {
            Unk_f8d800_call(reinterpret_cast<const Unk_f8d800*>(self->field_1e0));
            Unk_f6cbb0(self->field_a0, 7,
                       Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f8b6f0, Unk_f8b840_update,
                                                         Unk_f8b890_set, Unk_f8b8a0_set, self)));
            self->Unk_SetState(5);
        }
        return;
    }
    Unk_239a418_Ref<Unk_239a418> list = self->Unk_List();
    const u32 index = self->field_1e0->field_640;
    Unk_239a418_Ref<Unk_239a418_Handle> item =
        Unk_f68da0(Unk_LockHandle<Unk_23ff690>(list).m_ptr, index);
    u32 message = 7;
    u32 result = 1;
    bool locked = false;
    bool own = false;
    {
        Unk_239a418_Ref<Unk_23ff5e0> entry = Unk_LockHandle<Unk_23ff5e0>(item);
        const Unk_23ff5e0* object = entry.m_ptr;
        if (object != nullptr && object->field_68) {
            const u8 kind = reinterpret_cast<const u8*>(object)[0x7c];
            result = Unk_f686a0(const_cast<Unk_23ff5e0*>(object));
            own = kind == 1;
            locked = reinterpret_cast<const u8*>(object)[0xe8] >> 2 & 1;
        }
    }
    {
        const bool busy = own && Unk_f59e10(self->field_8);
        switch (result) {
            case 1:
                message = 7;
                break;
            case 2:
                message = 0x10;
                break;
            case 3:
                message = 0x11;
                break;
            default:
                if (busy) {
                    message = 8;
                    break;
                }
                Unk_f6cc70_call(reinterpret_cast<const Unk_f6cc70*>(self->field_a0));
                if (locked) {
                    Unk_f7e480(
                        self->field_130, 0xf,
                        Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f8b650_call, Unk_f8b670_update,
                                                          Unk_f8b680_set, Unk_f8b690_set, self)));
                    self->Unk_SetState(5);
                } else {
                    self->Unk_SetState(3);
                }
                return;
        }
    }
    Unk_f6cc70_call(reinterpret_cast<const Unk_f6cc70*>(self->field_a0));
    Unk_f7e480(self->field_130, message,
               Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f8b6a0_call, Unk_f8b6c0_update, Unk_f8b6d0_set,
                                                 Unk_f8b6e0_set, self)));
    self->Unk_SetState(5);
}

inline Unk_239a418* Unk_MessagesNamed(u64 owner, Unk_5cfaf0_Name name) {
    return Unk_239a418_Ref<Unk_239a418>(
               Unk_e7ea90(reinterpret_cast<Unk_e7ea90_Self*>(owner), name, 10).m_ptr->field_60)
        .m_ptr;
}

// 0x7100f8a050
void Unk_f8a050(void* a0, void* a1, u32 index) {
    Unk_f8a590_Self* self = static_cast<Unk_f8a590_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> list = self->Unk_List();
    if (Unk_f68d80(Unk_LockHandle<Unk_23ff690>(list).m_ptr) == 0)
        return;
    Unk_239a418_Ref<Unk_239a418_Handle> item =
        Unk_f68da0(Unk_LockHandle<Unk_23ff690>(list).m_ptr, index);
    Unk_239a418_Ref<Unk_23ff5e0> entry = Unk_LockHandle<Unk_23ff5e0>(item);
    Unk_23ff5e0* object = entry.m_ptr;
    if (object != nullptr && object->field_68) {
        const u64 owner = Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(self->field_60))->field_b8;
        Unk_f71c60_Params params;
        params.field_0 = *static_cast<u64*>(a1);
        params.field_8 = self->field_1e0->Unk_BufferPointer();
        params.field_10 = self->field_1e0->Unk_WordsPointer();
        params.field_18 = &object->field_70;
        params.field_20 = Unk_MessagesNamed(owner, Unk_2401360.Unk_5cfad0());
        params.field_28 = Unk_MessagesNamed(owner, Unk_2401378.Unk_5cfad0());
        params.field_38 = Unk_MessagesNamed(owner, Unk_2401390.Unk_5cfad0());
        params.field_30 = Unk_MessagesNamed(owner, Unk_24013a8.Unk_5cfad0());
        Unk_f71c60(&params);
    }
}
