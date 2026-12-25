// Scope: common
//
// Makes the camp's visitors with their parts, and asks for their effects' particles
// (0x710118c7c0, 0x710118cdd0).
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_118cdd0.h"
#include "unsorted/Unk_1266a80.h"

struct Unk_11315f0_Self;
struct Unk_11319e0;
struct Unk_118e810_Self;
class Unk_2419ad0 : public Unk_23c1b18 {};
class Unk_241d0c0 : public Unk_239a418 {};
class Unk_241ebd8 : public Unk_239a418 {};
class Unk_241f068 : public Unk_23c1b18 {};
class Unk_241eb08 : public Unk_239a418 {};
class Unk_241f290 : public Unk_239a418 {};
class Unk_241ed90 : public Unk_239a418 {};
template <>
Unk_2419ad0* Unk_New::Create<Unk_2419ad0>(Unk_239a418_Allocator* allocator);
template <>
Unk_241d0c0* Unk_New::Create<Unk_241d0c0>(Unk_239a418_Allocator* allocator);
template <>
Unk_241ebd8* Unk_New::Create<Unk_241ebd8>(Unk_239a418_Allocator* allocator);
template <>
Unk_241f068* Unk_New::Create<Unk_241f068>(Unk_239a418_Allocator* allocator);
template <>
Unk_241eb08* Unk_New::Create<Unk_241eb08>(Unk_239a418_Allocator* allocator);
template <>
Unk_241f290* Unk_New::Create<Unk_241f290>(Unk_239a418_Allocator* allocator);
template <>
Unk_241ed90* Unk_New::Create<Unk_241ed90>(Unk_239a418_Allocator* allocator);
void* Unk_1133c40_call(u32 self, u32 value);
void Unk_118ccd0(void* owner, void* allocator, void* arg);
void Unk_118d180(void* owner, void* allocator, void* name);
void Unk_11319e0_set(Unk_11319e0* self, bool value);
void Unk_118eb70(Unk_118e810_Self* self,
                 Unk_11315f0_Self* list,
                 u32 kind,
                 const Unk_1266a80_Callable& done);
Unk_239a418* Unk_11911d0(void* owner, void* allocator, void* flag, void* arg);
Unk_239a418* Unk_1190ba0(void* owner, void* allocator, void* name, void* arg);
extern void* Unk_27d1048;
u8 Unk_1061800_call(void* self, u64 name);
void Unk_115ba30(void* self, bool value);

#pragma GCC visibility push(hidden)
void Unk_1190a40(void* storage, void* arg);
void Unk_1190ad0_update();
void Unk_1190ae0_update();
void Unk_1190af0_update();
void Unk_1190b00(void* storage, void* arg);
void Unk_1190b70_update();
void Unk_1190b80_update();
void Unk_1190b90_update();
void Unk_1191070(void* storage, void* arg);
void Unk_1191100_update();
void Unk_1191110_update();
void Unk_1191120_update();
void Unk_1191130(void* storage, void* arg);
void Unk_11911a0_update();
void Unk_11911b0_update();
void Unk_11911c0_update();
#pragma GCC visibility pop

struct Unk_118cdd0_Arg {
    u8 _0[0x10];
    u8 field_10[0x8];
};

inline Unk_239a418* Unk_118cdd0_MakeParts(Unk_239a418* owner, u8 kind, void* arg) {
    return Unk_11911d0(owner, owner->field_8, &kind, arg);
}

// 0x710118c7c0
Unk_239a418_Ref<Unk_239a418> Unk_118c7c0(Unk_118cdd0_Self* self, u64 name, Unk_118cdd0_Arg* arg) {
    Unk_239a418_Ref<Unk_239a418> visitor = Unk_1157620(self->field_58, 1);
    void* allocator = Unk_1133c40_call(2, 4);
    Unk_118ccd0(visitor.m_ptr, allocator, arg->field_10);
    Unk_2419ad0* effects = Unk_118cdd0_MakeChild<Unk_2419ad0>(visitor.m_ptr);
    Unk_11319e0_set(reinterpret_cast<Unk_11319e0*>(effects), true);
    Unk_118eb70(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 0,
                Unk_1266a80_Callable(Unk_1190a40, Unk_1190ad0_update, Unk_1190ae0_update,
                                     Unk_1190af0_update, Unk_118cdd0_Nothing()));
    Unk_118eb70(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 1,
                Unk_1266a80_Callable(Unk_1190a40, Unk_1190ad0_update, Unk_1190ae0_update,
                                     Unk_1190af0_update, Unk_118cdd0_Nothing()));
    Unk_118eb70(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 2,
                Unk_1266a80_Callable(Unk_1190b00, Unk_1190b70_update, Unk_1190b80_update,
                                     Unk_1190b90_update, Unk_118cdd0_Nothing()));
    Unk_118cdd0_MakeChild(visitor.m_ptr, self->field_60);
    Unk_118cdd0_MakeChild<Unk_241f068>(visitor.m_ptr);
    Unk_239a418* parts = Unk_1190ba0(visitor.m_ptr, visitor.m_ptr->field_8, &name, arg);
    Unk_118cdd0_MakePart<Unk_241d0c0>(parts);
    Unk_118cdd0_MakePart<Unk_241ebd8>(parts);
    Unk_118cdd0_MakePart<Unk_241eb08>(parts);
    Unk_118cdd0_MakePart<Unk_241f290>(parts);
    Unk_118cdd0_MakePart<Unk_241ed90>(parts);
    if (!Unk_1061800_call(Unk_27d1048, name))
        Unk_115ba30(parts, true);
    return visitor;
}

// 0x710118cdd0
Unk_239a418_Ref<Unk_239a418> Unk_118cdd0(Unk_118cdd0_Self* self,
                                         u64 kind,
                                         Unk_118cdd0_Arg* arg,
                                         u64 name) {
    Unk_239a418_Ref<Unk_239a418> visitor = Unk_1157620(self->field_58, 1);
    void* allocator = Unk_1133c40_call(2, 4);
    if (name == 0xcbf29ce484222645)
        Unk_118ccd0(visitor.m_ptr, allocator, arg->field_10);
    else
        Unk_118d180(visitor.m_ptr, allocator, &name);
    Unk_2419ad0* effects = Unk_118cdd0_MakeChild<Unk_2419ad0>(visitor.m_ptr);
    Unk_11319e0_set(reinterpret_cast<Unk_11319e0*>(effects), true);
    Unk_118eb70(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 0,
                Unk_1266a80_Callable(Unk_1191070, Unk_1191100_update, Unk_1191110_update,
                                     Unk_1191120_update, Unk_118cdd0_Nothing()));
    Unk_118eb70(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 1,
                Unk_1266a80_Callable(Unk_1191070, Unk_1191100_update, Unk_1191110_update,
                                     Unk_1191120_update, Unk_118cdd0_Nothing()));
    Unk_118eb70(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 2,
                Unk_1266a80_Callable(Unk_1191130, Unk_11911a0_update, Unk_11911b0_update,
                                     Unk_11911c0_update, Unk_118cdd0_Nothing()));
    Unk_118cdd0_MakeChild(visitor.m_ptr, self->field_60);
    Unk_118cdd0_MakeChild<Unk_241f068>(visitor.m_ptr);
    Unk_239a418* parts = Unk_118cdd0_MakeParts(visitor.m_ptr, kind, arg);
    Unk_118cdd0_MakePart<Unk_241d0c0>(parts);
    Unk_118cdd0_MakePart<Unk_241ebd8>(parts);
    if (!kind)
        Unk_115ba30(parts, true);
    return visitor;
}
