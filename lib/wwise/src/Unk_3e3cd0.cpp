// Scope: common
// The part of the engine for rooms and portals: its manager (0x71024df1b0),
// the shared strings (0x71024df218), their pool and what the audio thread
// calls. Written from the executable. Placeholder names.
#include <string.h>
#include "nn/os.h"
#include "Unk_KeyArray.h"

struct Unk_3ed960_Self;
void Unk_3ed6e0(void* self);
void Unk_3ed720(void* self);
u32 Unk_3ed960(Unk_3ed960_Self* self);

struct Unk_3e3cd0_Settings {
    int field_0 = -1;  // the pool, -1 for one of its own
    u32 field_4 = 0x400000;  // its size
    u32 field_8 = 8;
    u32 field_c = 0xb;
    f32 field_10 = 2.0f;
    f32 field_14 = 30.0f;
};
PKMN_SIZE_ASSERT(Unk_3e3cd0_Settings, 0x18);

struct Unk_3e3cd0_Scene {
    Unk_3e3cd0_Scene() { Unk_3ed6e0(this); }
    ~Unk_3e3cd0_Scene() { Unk_3ed720(this); }

    u8 _0[0xa0];
};

struct Unk_3e3cd0_Mutex {
    Unk_3e3cd0_Mutex() { nn::os::InitializeMutex(&field_0, true, 0); }
    ~Unk_3e3cd0_Mutex() { nn::os::FinalizeMutex(&field_0); }

    nn::os::MutexType field_0;
};

// A buffer that may be owned.
struct Unk_3e3cd0_Buffer {
    ~Unk_3e3cd0_Buffer() {
        if (field_0 != nullptr && field_8) {
            Unk_Pool2385820::Free(field_0);
            field_8 = false;
        }
        field_0 = nullptr;
    }

    void* field_0;
    bool field_8;
};

struct Unk_3e3cd0_Entry {
    u8 _0[0x38];
    Unk_3e3cd0_Buffer field_38;
};
PKMN_SIZE_ASSERT(Unk_3e3cd0_Entry, 0x48);

struct Unk_3e3cd0_Item {
    u32 field_0;
    Unk_GrowArray<Unk_3e3cd0_Entry, Unk_Pool2385820> field_8;
};
PKMN_SIZE_ASSERT(Unk_3e3cd0_Item, 0x18);

struct Unk_3e3cd0_Manager {
    Unk_3e3cd0_Manager() : field_e0(), field_f0(static_cast<u64>(-1)), field_f8(true) {}

    Unk_3e3cd0_Settings field_0;
    Unk_3e3cd0_Scene field_18;
    Unk_3e3cd0_Mutex field_b8;
    u8 _d8[8];
    Unk_GrowArray<Unk_3e3cd0_Item, Unk_Pool2385820> field_e0;
    u64 field_f0;  // the game object that listens
    bool field_f8;
};
PKMN_OFFSET_ASSERT(Unk_3e3cd0_Manager, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_3e3cd0_Manager, field_e0, 0xe0);
PKMN_SIZE_ASSERT(Unk_3e3cd0_Manager, 0x100);
extern Unk_3e3cd0_Manager* Unk_24df1b0;

// The strings that several have (see Unk_3e6b10.cpp).
struct Unk_3e3cd0_Strings {
    Unk_3e3cd0_Strings() : field_0(), field_8(), field_10(), field_20(), field_24(), field_28() {
        nn::os::InitializeMutex(&field_28, true, 0);
    }
    ~Unk_3e3cd0_Strings() {
        nn::os::FinalizeMutex(&field_28);
        field_10.Term();
    }

    u64 field_0;
    u64 field_8;
    Unk_GrowArray<void*, Unk_Pool2385820> field_10;
    u32 field_20;
    u32 field_24;
    nn::os::MutexType field_28;
};
PKMN_SIZE_ASSERT(Unk_3e3cd0_Strings, 0x48);
extern Unk_3e3cd0_Strings* Unk_24df218;

struct Unk_3e3cd0_Functions {
    void* field_0;
    void* field_8;
};
struct Unk_3e3cd0_Engine {
    u8 _0[0xa0];
    Unk_KeyArray<u32, Unk_3e3cd0_Functions> field_a0;
};
extern Unk_3e3cd0_Engine* Unk_24bbbc0;

struct Unk_Indexed;
void Unk_362cc0(Unk_Indexed** item);  // gives an item back

// A game object, as far as it is used here.
struct Unk_3e3cd0_Object {
    void Unk_Unset(u32 index) {
        if (index < field_40) {
            Unk_Indexed** item = &field_38[index];
            if (*item != nullptr)
                Unk_362cc0(item);
        }
    }

    u8 _0[0x38];
    Unk_Indexed** field_38;
    u32 field_40;
};

// One of an owner's registered objects (see Unk_2385938.h).
struct Unk_3e3cd0_Part {
    void* field_0;
    Unk_3e3cd0_Object* field_8;
    Unk_3e3cd0_Part* field_10;
};
struct Unk_RegisteredList {
    u32 field_0;  // number of objects
    Unk_3e3cd0_Part* field_8;  // first
    Unk_3e3cd0_Part* field_10;  // last
};
template <class Tag>
struct Unk_Registered {
    static Unk_RegisteredList s_list;
};
struct Unk_2385878;
struct Unk_23858a0;

u32 Unk_3323d0(void (*function)(), u32 places, void* arg);
u32 Unk_3326d0(void (*function)(), u32 places);
int Unk_305450(void* mem, u32 size, u32 blockSize, u32 attributes, u32 align);
u32 Unk_305660(int poolId);
void Unk_3e3900_call();
extern f32 Unk_2385960;
extern f32 Unk_2385964;

// An object of the pool at 0x7102385820.
template <class T>
static inline void Unk_Delete2385820(T* object) {
    if (object != nullptr) {
        int pool = Unk_2385820;
        object->~T();
        Unk_3047c0(pool, object);
    }
}

// Ends this part.
// 0x71003e3cd0
void Unk_3e3cd0() {
    if (Unk_24df1b0 != nullptr) {
        for (u32 i = 0; i < 0x11; ++i)
            Unk_24bbbc0->field_a0.Unset(i);
        Unk_3326d0(Unk_3e3900_call, 0x188);
        while (Unk_Registered<Unk_2385878>::s_list.field_10 != nullptr)
            Unk_Registered<Unk_2385878>::s_list.field_10->field_8->Unk_Unset(5);
        while (Unk_Registered<Unk_23858a0>::s_list.field_10 != nullptr)
            Unk_Registered<Unk_23858a0>::s_list.field_10->field_8->Unk_Unset(6);
        for (auto it = Unk_24df1b0->field_e0.Begin(); it != Unk_24df1b0->field_e0.End(); ++it)
            (*it).field_8.Term();
        Unk_24df1b0->field_e0.Term();
        Unk_Delete2385820(Unk_24df1b0);
        Unk_24df1b0 = nullptr;
        if (Unk_24df218 != nullptr) {
            Unk_24df218->~Unk_3e3cd0_Strings();
            Unk_Pool2385820::Free(Unk_24df218);
            Unk_24df218 = nullptr;
        }
    }
    if (Unk_2385820 != -1) {
        Unk_305660(Unk_2385820);
        Unk_2385820 = -1;
    }
}

// What the audio thread calls for the messages of this part (lib/wwise/src).
struct Unk_3e4640;
struct Unk_3e4760_Id;
struct Unk_3e4ab0;
struct Unk_3e4fd0_Arg;
struct Unk_3e52d0;
struct Unk_3e5460_Arg;
struct Unk_3e54e0;
void Unk_3e4580(void*);
void Unk_3e4640_call(Unk_3e4640*);
void Unk_3e4690(u64*);
void Unk_3e4760(Unk_3e4760_Id*);
void Unk_3e4800(Unk_3e4760_Id*);
void Unk_3e48d0(void*);
void Unk_3e4ab0_call(Unk_3e4ab0*);
void Unk_3e4b00(void*);
void Unk_3e4d30(void*);
void Unk_3e4e00(void*);
void Unk_3e4f30(void*);
void Unk_3e4fd0(Unk_3e4fd0_Arg*);
void Unk_3e5030(void*);
void Unk_3e5080(void*);
void Unk_3e5110(Unk_3e4760_Id*);
void Unk_3e5160(void*);
void Unk_3e52d0_call(Unk_3e52d0*);
void Unk_3e5320(Unk_3e4760_Id*);
void Unk_3e5370(void*);
void Unk_3e5460(Unk_3e5460_Arg*);
void Unk_3e54e0_call(Unk_3e54e0*);
void Unk_3e5530(Unk_3e4760_Id*);
u32 Unk_3e4400(void* engine, void* function, void* end, u32 kind);

// The functions of a kind of message: what to do and what to free after it.
template <class T>
static inline u32 Unk_3e3fb0_Add(u32 kind, void (*function)(T*)) {
    return Unk_3e4400(Unk_24bbbc0, reinterpret_cast<void*>(function), nullptr, kind);
}
template <class T, class U>
static inline u32 Unk_3e3fb0_Add(u32 kind, void (*function)(T*), void (*end)(U*)) {
    return Unk_3e4400(Unk_24bbbc0, reinterpret_cast<void*>(function), reinterpret_cast<void*>(end), kind);
}

static inline bool Unk_3e3fb0_AddStrings() {
    if (Unk_24df218 != nullptr)
        return false;
    Unk_24df218 = static_cast<Unk_3e3cd0_Strings*>(Unk_Pool2385820::Alloc(sizeof(Unk_3e3cd0_Strings)));
    if (Unk_24df218 != nullptr)
        Unk_PlacementNew(Unk_24df218) Unk_3e3cd0_Strings();
    return true;
}

// Starts this part with the settings: 1, 2, or 0x34 without memory.
// 0x71003e3fb0
u32 Unk_3e3fb0(u64 a0) {
    const Unk_3e3cd0_Settings* settings = reinterpret_cast<const Unk_3e3cd0_Settings*>(a0);
    if (settings->field_0 == -1) {
        Unk_2385820 = Unk_305450(nullptr, settings->field_4 > 0x40 ? settings->field_4 : 0x1000000,
                                 0x40, 1, 0);
    }
    if (Unk_2385820 == -1)
        return 0x34;
    Unk_3e3cd0_Manager* manager = new (Unk_2385820) Unk_3e3cd0_Manager;
    Unk_24df1b0 = manager;
    if (manager == nullptr)
        return 0x34;
    manager->field_0 = *settings;
    if (Unk_3ed960(reinterpret_cast<Unk_3ed960_Self*>(&manager->field_18)) != 1 ||
        Unk_3e3fb0_Add(0, Unk_3e4580, Unk_3e4640_call) != 1 || Unk_3e3fb0_Add(1, Unk_3e4690) != 1 ||
        Unk_3e3fb0_Add(2, Unk_3e4760) != 1 || Unk_3e3fb0_Add(3, Unk_3e4800) != 1 ||
        Unk_3e3fb0_Add(4, Unk_3e48d0, Unk_3e4ab0_call) != 1 || Unk_3e3fb0_Add(5, Unk_3e4b00) != 1 ||
        Unk_3e3fb0_Add(6, Unk_3e4d30) != 1 || Unk_3e3fb0_Add(7, Unk_3e4e00) != 1 ||
        Unk_3e3fb0_Add(8, Unk_3e4f30) != 1 || Unk_3e3fb0_Add(9, Unk_3e4fd0) != 1 ||
        Unk_3e3fb0_Add(0xa, Unk_3e5030, Unk_3e5080) != 1 || Unk_3e3fb0_Add(0xb, Unk_3e5110) != 1 ||
        Unk_3e3fb0_Add(0xc, Unk_3e5160, Unk_3e52d0_call) != 1 ||
        Unk_3e3fb0_Add(0xd, Unk_3e5320) != 1 || Unk_3e3fb0_Add(0xe, Unk_3e5370) != 1 ||
        Unk_3e3fb0_Add(0xf, Unk_3e5460, Unk_3e54e0_call) != 1 ||
        Unk_3e3fb0_Add(0x10, Unk_3e5530) != 1 || !Unk_3e3fb0_AddStrings() ||
        Unk_3323d0(Unk_3e3900_call, 8, nullptr) != 1 || Unk_3323d0(Unk_3e3cd0, 0x80, nullptr) != 1) {
        Unk_3e3cd0();
        return 2;
    }
    f32 length = Unk_24df1b0->field_0.field_10;
    f32 angle = Unk_24df1b0->field_0.field_14;
    Unk_2385964 = length;
    Unk_2385960 = angle * 0.0174532925f;
    return 1;
}
