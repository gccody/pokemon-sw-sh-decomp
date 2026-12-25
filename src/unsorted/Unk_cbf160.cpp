// Scope: common
// Request the files two of an object's lists name (Unk_c50b30's entries 9 and
// 10) and keep what's told of each in Unk_27e0698's map for the object's
// index (Unk_e9ac70_Add, src/unsorted/Unk_c794a0.cpp). Placeholder names:
// rename once the classes are known.
#include "gflib3/Unk_239a360_Ref.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_c6e010_Callable.h"

class Unk_239b5e8;

// What the two kinds of holder have: src/unsorted/Unk_611bd0.h, with the
// reference these functions show.
class Unk_236d1b8 {
public:
    virtual void vf0();
    virtual void vf1();
    ~Unk_236d1b8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.Get(), reinterpret_cast<Unk_239a360_Listener*>(this));
        Unk_239a360_Ref().Swap(field_8);
    }

    Unk_239a360_Ref field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d1b8, 0x110);
class Unk_236d2e8 : public Unk_236d1b8 {
public:
    void vf0() override;
    void vf1() override;
};

class Unk_236d1d8 {
public:
    virtual void vf0();
    virtual void vf1();
    ~Unk_236d1d8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.Get(), reinterpret_cast<Unk_239a360_Listener*>(this));
        Unk_239a360_Ref().Swap(field_8);
    }

    Unk_239a360_Ref field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d1d8, 0x110);
class Unk_236d308 : public Unk_236d1d8 {
public:
    void vf0() override;
    void vf1() override;
};

struct Unk_cbf160_Loader {
    u8 _0[0x14b];
    bool field_14b;  // nothing is loaded any more
};
PKMN_OFFSET_ASSERT(Unk_cbf160_Loader, field_14b, 0x14b);
struct Unk_cbf160_Self {
    u8 _0[0x35c];
    s32 field_35c;
};
PKMN_OFFSET_ASSERT(Unk_cbf160_Self, field_35c, 0x35c);
struct Unk_cbf160_Data {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_cbf160_Data, field_10, 0x10);

struct Unk_5e3a50;
struct Unk_e9ac70_Registry;
class Unk_23e1348;
class Unk_23e1378;
template <class T, class Callbacks>
void Unk_e9ac70_Add(Unk_e9ac70_Registry* self, const Callbacks& callbacks, s32 index);

void* Unk_c50b30(void* self, s32 index);
s32 Unk_5e3a50_get(const Unk_5e3a50* self);
Unk_239a418* Unk_5e3a70(void* names, u32 index);
Unk_239a418_Ref<Unk_239a418>
Unk_62c2a0(void* loader, u32 kind, void* name, u32 priority, u64 allocator, u64 weak, void* arg);

extern void* Unk_27e06a0;
extern Unk_e9ac70_Registry* Unk_27e0698;
extern Unk_cbf160_Data* Unk_2773ff0;

// Ask for the file a name names; the holder's callables hear of it.
inline void Unk_cbf160_Request(Unk_236d2e8& holder,
                               Unk_23f4660_Name& name,
                               void* heap,
                               void* names,
                               void*& arg) {
    holder.field_8 = Unk_62c2a0(Unk_24ba738, 2, &name, 0, reinterpret_cast<u64>(heap),
                                reinterpret_cast<u64>(names), &arg);
    Unk_239a418_Ref<Unk_5dd790_File> file(reinterpret_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0 || holder.field_90.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
    }
}
inline void Unk_cbf9b0_Request(Unk_236d308& holder,
                               const Unk_23f4660_Name& name,
                               void* heap,
                               void* names) {
    holder.field_8 = Unk_239a528_LoadNamed<Unk_239b5e8>(Unk_24ba738, 2, name, 0, heap, names);
    Unk_239a418_Ref<Unk_5dd790_File> file(reinterpret_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0 || holder.field_90.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
    }
}

// 0x7100cbf160
void Unk_cbf160(Unk_cbf160_Self* self, void* heap) {
    if (static_cast<Unk_cbf160_Loader*>(Unk_24ba738)->field_14b)
        return;
    void* arg = Unk_2773ff0->field_10;
    void* names = Unk_c50b30(Unk_27e06a0, 9);
    if (!names)
        return;
    for (s32 i = 0; i < Unk_5e3a50_get(static_cast<Unk_5e3a50*>(names)); ++i) {
        Unk_23f4660_Name name{Unk_5e3a70(names, i)};
        Unk_236d2e8 holder;
        Unk_cbf160_Request(holder, name, heap, names, arg);
        Unk_e9ac70_Add<Unk_23e1348>(Unk_27e0698, holder, self->field_35c);
    }
}

// 0x7100cbf9b0
void Unk_cbf9b0(Unk_cbf160_Self* self, void* heap) {
    if (static_cast<Unk_cbf160_Loader*>(Unk_24ba738)->field_14b)
        return;
    void* names = Unk_c50b30(Unk_27e06a0, 10);
    if (!names)
        return;
    for (s32 i = 0; i < Unk_5e3a50_get(static_cast<Unk_5e3a50*>(names)); ++i) {
        Unk_23f4660_Name name{Unk_5e3a70(names, i)};
        Unk_236d308 holder;
        Unk_cbf9b0_Request(holder, name, heap, names);
        Unk_e9ac70_Add<Unk_23e1378>(Unk_27e0698, holder, self->field_35c);
    }
}
