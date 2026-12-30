// What an app does when it starts: a heap, the maker of its views, its data,
// the message files it needs, then its views.
#pragma once

#include "contents/common/framework.h"
#include "gflib3/Unk_790260.h"
#include "unsorted/registry/Unk_7be640.h"

// The app, as its start uses it.
class Unk_AppStart_Data {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};
class Unk_AppStart_App {
public:
    virtual void vf0();

    void* field_8;
    u8 _10[0x98 - 0x10];
    void* field_98;
    u8 _a0[0xb8 - 0xa0];
    void* field_b8;
    u8 _c0[0x2b8 - 0xc0];
    Unk_239a418_Ref2<Unk_239a418> field_2b8;
    u8 _2c0[0x2c8 - 0x2c0];
    Unk_AppStart_Data* field_2c8;
    u8 _2d0[0x544 - 0x2d0];
    bool field_544;
    Unk_790260_Owner* field_548;
};
PKMN_OFFSET_ASSERT(Unk_AppStart_App, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_AppStart_App, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_AppStart_App, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_AppStart_App, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_AppStart_App, field_548, 0x548);

void* Unk_e7c0f0(void* app, void* heap, u64 size);
Unk_239a418_Ref<Unk_239a418> Unk_78f150(void* app);
void* Unk_78f240(void* app);
class Unk_23f44d8;
Unk_23f44d8* Unk_794e80(void* app);
bool Unk_e7e890(void* messages, void* name, u32 language);

// A message file, loaded for a language (10: the present one).
inline void Unk_LoadMessages(Unk_AppStart_App* app,
                             const Unk_5cfaf0_Name& name,
                             u32 language = 10) {
    if (app->field_b8 != nullptr)
        Unk_e7e890(app->field_b8, const_cast<Unk_5cfaf0_Name*>(&name), language);
}

// A view under the maker's parent, or under `parent`.
template <class T>
inline Unk_239a418_Ref<T> Unk_AddView(Unk_AppStart_App* app, const char* name) {
    Unk_790260_Owner* owner = app->field_548;
    return owner->Unk_790140<T>(owner->field_58, nullptr, name);
}
template <class T>
inline Unk_239a418_Ref<T> Unk_AddView(Unk_AppStart_App* app,
                                      const Unk_Ref& parent,
                                      const char* name) {
    return app->field_548->Unk_790140<T>(parent, nullptr, name);
}
template <class T>
inline Unk_239a418_Ref<T> Unk_AddView(Unk_AppStart_App* app,
                                      const Unk_239a418_Ref2<Unk_239a418>& parent,
                                      const char* name) {
    return app->field_548->Unk_790140<T>(Unk_Ref(parent.m_ptr), nullptr, name);
}

// A view under the maker's parent, for another view.
template <class T>
inline Unk_239a418_Ref<T> Unk_AddViewFor(Unk_AppStart_App* app,
                                         Unk_23f4660* view,
                                         const char* name) {
    Unk_790260_Owner* owner = app->field_548;
    return owner->Unk_790140<T>(owner->field_58, view, name);
}

// A view of the app's, which it keeps no reference to.
template <class T>
inline void Unk_NewView(Unk_AppStart_App* app, T*& kept, const char* name) {
    {
        Unk_239a418_Ref<T> view = Unk_AddView<T>(app, name);
        kept = view.Get();
    }
    UNK_CHECK(kept != nullptr);
}

// A font file, by its path and the name it gets.
void Unk_e7e400(void* fonts, void* path, void* name);
inline void Unk_LoadFont(Unk_AppStart_App* app, const Unk_23f4660_Name& path, const char* name) {
    if (app->field_98 != nullptr)
        Unk_e7e400(app->field_98, const_cast<Unk_23f4660_Name*>(&path), const_cast<char*>(name));
}
// A place for views (0x7100ee49b0 makes one).
class Unk_ee49b0_Place : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1);

    u8 _60[0x140 - 0x60];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_ee49b0_Place, field_140, 0x140);
Unk_239a418_Ref<Unk_ee49b0_Place> Unk_ee49b0(void* a0, bool a1);

// The app's data (field_2c8, through its handle) as a T.
template <class T>
inline T* Unk_AppData(Unk_AppStart_App* app) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle(
        static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(app->field_2c8->vf2()));
    UNK_CHECK(handle.m_ptr != nullptr);
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    if (object == nullptr || !Unk_61a530<T>(object))
        return nullptr;
    return static_cast<T*>(object);
}

// An app's heap (its field_550) when it has several parts: the registry
// classes' outer object with a record for each kind of entry
// (src/unsorted/Unk_e60b10.cpp).
template <u32 N>
class Unk_AppStart_Heap : public Unk_23daca0 {
public:
    struct Unk_Inner {
        void* field_0;
        Unk_7be720_Entry m_entries[N];
    };

    void* vf2(u64 size) override;
    u64 vf3() override;
    bool vf4() override;
    bool vf5() override;

    // A part of a kind, in the last free entry.
    template <class F>
    Unk_239f910* Unk_Add(const u32& kind, u64 size, F make) {
        Unk_7be640_Entry* free = nullptr;
        for (Unk_7be640_Entry& entry : m_entries) {
            if (entry.field_8 == nullptr)
                free = &entry;
        }
        UNK_CHECK(free != nullptr);
        return make(free, kind, size, reinterpret_cast<Unk_239f910_Base*>(vf3()));
    }

    Unk_Inner m_inner;
    Unk_7be640_Entry m_entry;
    Unk_7be640_Entry m_entries[10];
};
PKMN_SIZE_ASSERT(Unk_AppStart_Heap<2>, 0x1d0);
