// Scope: common
// Views (src/unsorted/Unk_23f4660.h) that play an animation of their layout
// (+0x100) and have a function called when it's over: the callables are bound
// to the view, or to the view and the animation's name. Placeholder names:
// rename and move once the owning classes are known.
#include "unsorted/Unk_1266a80.h"

#include <cstdio>

#include "unsorted/Unk_d0c0.h"

struct Unk_23a8100_Self;
struct Unk_23f4660;
struct Unk_23f4760;
void Unk_1128e40(void* name);
struct Unk_1256b60_Self;
void Unk_1256b60(Unk_1256b60_Self*);
void Unk_14e1a30(u64 a0, bool a1);
void Unk_794330(Unk_23a8100_Self* self, const void* name);
void Unk_e80580(u64 view, bool a1, bool a2);
void Unk_e806b0(Unk_23f4660* view, bool a1, bool a2);
void Unk_e833a0(Unk_23f4760* layout, const char* name);
void Unk_e83450(void* layout, void* name, void* callable);
void Unk_e836a0(void* layout, void* name);
void Unk_e83870(Unk_23f4760* layout, const char* name, f32 frame);
void Unk_e83a40(Unk_23f4760* layout);
u64 Unk_e84310(Unk_23f4760* layout, const u64& name);

struct Unk_e807f0;
void Unk_e807f0_call(Unk_e807f0* self, bool a1);

struct Unk_24ba4f0_Object {
    u8 _0[0x108];
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Object, field_108, 0x108);
extern Unk_24ba4f0_Object* Unk_24ba4f0;

struct Unk_1266a80_View {
    Unk_23f4660* Base() { return reinterpret_cast<Unk_23f4660*>(this); }
    Unk_23f4760* Layout() { return reinterpret_cast<Unk_23f4760*>(field_100); }

    // Plays the animation and calls the function when it's over.
    static void Play(void* layout, const char* name, Unk_1266a80_Callable done) {
        Unk_e83450(layout, const_cast<char*>(name), &done);
    }
    // Shows the notice with this number, once.
    void Notice(s32 number) {
        if (field_5cd[number])
            return;
        char name[0x20] = {};
        snprintf(name, sizeof(name), "anime_L_notice_%02d_in", number);
        Unk_e833a0(Layout(), name);
        field_5cd[number] = true;
    }

    u8 _0[0x100];
    u8 field_100[0x4cd];
    bool field_5cd[3];
    Unk_1266a80_Callable field_5d0;
    u8 _650[0x65c - 0x650];
    bool field_65c;
};
PKMN_OFFSET_ASSERT(Unk_1266a80_View, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1266a80_View, field_5cd, 0x5cd);
PKMN_OFFSET_ASSERT(Unk_1266a80_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1266a80_View, field_65c, 0x65c);

struct Unk_1266a80_Bound {
    Unk_1266a80_View* view;
};
struct Unk_1266a80_Named {
    Unk_1266a80_View* view;
    const char* name;
};

template <class T>
inline T* Unk_1266a80_AddressOf(T&& value) {
    return &value;
}

// Plays the sound of the curry book.
inline void Unk_1266a80_Sound(const char* name) {
    Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(&Unk_24ba4f0->field_108),
               Unk_1266a80_AddressOf(Unk_d0c0_String(name).Unk_5cfaf0()));
}

struct Unk_1258f60_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1258f60_arg1, field_0, 0x0);
struct Unk_1258f60 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1258f60, field_0, 0x0);
struct Unk_1258f70;
struct Unk_1258f70_arg1;
void Unk_1258eb0(void* bound) __attribute__((visibility("hidden")));
void Unk_1258f50_update() __attribute__((visibility("hidden")));
void Unk_1258f70_set(const Unk_1258f70* self, Unk_1258f70_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_1258f60_set(const Unk_1258f60* self, Unk_1258f60_arg1* value)
    __attribute__((visibility("hidden")));

// 0x7101258f60
void Unk_1258f60_set(const Unk_1258f60* self, Unk_1258f60_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7101256a10
void Unk_1256a10(void* a0) {
    Unk_1266a80_View* self = static_cast<Unk_1266a80_View*>(a0);
    Unk_1266a80_Sound("Play_Camp_Curry_OpenBook");
    Unk_1266a80_Callable done(&Unk_1258eb0, &Unk_1258f50_update, &Unk_1258f60_set, &Unk_1258f70_set,
                              Unk_1266a80_Bound{self});
    Unk_1266a80_View::Play(self->field_100, "anime_in", done);
    Unk_e836a0(self->field_100, const_cast<char*>("anime_L_curry_00_f_in_zukan"));
    Unk_e806b0(self->Base(), true, true);
    Unk_1256b60(reinterpret_cast<Unk_1256b60_Self*>(self));
}

struct Unk_1259000_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1259000_arg1, field_0, 0x0);
struct Unk_1259000 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1259000, field_0, 0x0);
struct Unk_1259010;
struct Unk_1259010_arg1;
void Unk_1258f80(void* bound) __attribute__((visibility("hidden")));
void Unk_1258ff0_update() __attribute__((visibility("hidden")));
void Unk_1259010_set(const Unk_1259010* self, Unk_1259010_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_1259000_set(const Unk_1259000* self, Unk_1259000_arg1* value)
    __attribute__((visibility("hidden")));

// 0x7101259000
void Unk_1259000_set(const Unk_1259000* self, Unk_1259000_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7101256f10
void Unk_1256f10(u64 a0) {
    Unk_1266a80_View* self = reinterpret_cast<Unk_1266a80_View*>(a0);
    Unk_1266a80_Sound("Play_Camp_Curry_CloseBook");
    Unk_1266a80_Callable done(&Unk_1258f80, &Unk_1258ff0_update, &Unk_1259000_set, &Unk_1259010_set,
                              Unk_1266a80_Bound{self});
    Unk_1266a80_View::Play(self->field_100, "anime_out", done);
    Unk_e80580(reinterpret_cast<u64>(self), 0, true);
}

// 0x7101262770
void Unk_1262770(void* a0, s32 number) {
    static_cast<Unk_1266a80_View*>(a0)->Notice(number);
}

struct Unk_1266d70_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1266d70_arg1, field_0, 0x0);
struct Unk_1266d70 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1266d70, field_0, 0x0);
struct Unk_1266d80;
struct Unk_1266d80_arg1;
void Unk_1266cf0(void* bound) __attribute__((visibility("hidden")));
void Unk_1266d60_update() __attribute__((visibility("hidden")));
void Unk_1266d80_set(const Unk_1266d80* self, Unk_1266d80_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_1266d70_set(const Unk_1266d70* self, Unk_1266d70_arg1* value)
    __attribute__((visibility("hidden")));

// 0x7101266d70
void Unk_1266d70_set(const Unk_1266d70* self, Unk_1266d70_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7101266a80
void Unk_1266a80(void* a0) {
    Unk_1266a80_View* self = static_cast<Unk_1266a80_View*>(a0);
    Unk_1266a80_Callable done(&Unk_1266cf0, &Unk_1266d60_update, &Unk_1266d70_set, &Unk_1266d80_set,
                              Unk_1266a80_Bound{self});
    Unk_1266a80_View::Play(self->field_100, "anime_out", done);
    Unk_e80580(reinterpret_cast<u64>(self), 0, true);
}

struct Unk_12682e0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_12682e0, field_8, 0x8);
struct Unk_12682f0;
void Unk_1268240(void* bound) __attribute__((visibility("hidden")));
void Unk_12682d0_update() __attribute__((visibility("hidden")));
void Unk_12682f0_set(const Unk_12682f0* self, Unk_12682f0* value)
    __attribute__((visibility("hidden")));
void Unk_12682e0_set(const Unk_12682e0* self, Unk_12682e0* value)
    __attribute__((visibility("hidden")));

// 0x71012682e0
void Unk_12682e0_set(const Unk_12682e0* self, Unk_12682e0* value) {
    *value = *self;
}

// Keeps the function (+0x5d0) and plays the animation: the function bound to
// its name calls it.
inline void Unk_1266e00_Start(Unk_1266a80_View* self, const char* name, Unk_1266a80_Callable done) {
    self->field_5d0 = done;
    Unk_1266a80_Callable over(&Unk_1268240, &Unk_12682d0_update, &Unk_12682e0_set, &Unk_12682f0_set,
                              Unk_1266a80_Named{self, name});
    Unk_1266a80_View::Play(self->field_100, name, over);
}

// 0x7101266e00
void Unk_1266e00(void* a0, const Unk_1266a80_Callable& done) {
    Unk_1266a80_View* self = static_cast<Unk_1266a80_View*>(a0);
    Unk_e806b0(self->Base(), true, true);
    Unk_e833a0(self->Layout(), "anime_keep");
    Unk_1266e00_Start(self, "anime_f_in", done);
}

struct Unk_126faf0;
struct Unk_126faf0_arg1;
struct Unk_126fb00;
struct Unk_126fb00_arg1;
void Unk_126fa40(void* bound) __attribute__((visibility("hidden")));
void Unk_126fae0_update() __attribute__((visibility("hidden")));
void Unk_126fb00_set(const Unk_126fb00* self, Unk_126fb00_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_126faf0_set(const Unk_126faf0* self, Unk_126faf0_arg1* value)
    __attribute__((visibility("hidden")));

// NON_MATCHING: the original reads the callable's functions from the stack again after the two
// calls before its copy (and tests them); here they're known. 0x710126ef00
void Unk_126ef00(void* a0) {
    Unk_1266a80_View* self = static_cast<Unk_1266a80_View*>(a0);
    Unk_1266a80_Callable done(&Unk_126fa40, &Unk_126fae0_update, &Unk_126faf0_set, &Unk_126fb00_set,
                              Unk_1266a80_Bound{self});
    Unk_e806b0(self->Base(), true, true);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), true);
    Unk_1266a80_View::Play(self->field_100, "anime_in", done);
    Unk_1128e40(Unk_1266a80_AddressOf(Unk_5cfaf0_Name("Play_UI_Common_window_open")));
    self->field_65c = true;
}

struct Unk_126fba0_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_126fba0_arg1, field_0, 0x0);
struct Unk_126fba0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_126fba0, field_0, 0x0);
struct Unk_126fbb0;
struct Unk_126fbb0_arg1;
void Unk_126fb10(void* bound) __attribute__((visibility("hidden")));
void Unk_126fb90_update() __attribute__((visibility("hidden")));
void Unk_126fbb0_set(const Unk_126fbb0* self, Unk_126fbb0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_126fba0_set(const Unk_126fba0* self, Unk_126fba0_arg1* value)
    __attribute__((visibility("hidden")));

// 0x710126fba0
void Unk_126fba0_set(const Unk_126fba0* self, Unk_126fba0_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x710126f050
void Unk_126f050(void* a0) {
    Unk_1266a80_View* self = static_cast<Unk_1266a80_View*>(a0);
    Unk_1266a80_Callable done(&Unk_126fb10, &Unk_126fb90_update, &Unk_126fba0_set, &Unk_126fbb0_set,
                              Unk_1266a80_Bound{self});
    Unk_1266a80_View::Play(self->field_100, "anime_out", done);
    Unk_e80580(reinterpret_cast<u64>(self), 0, true);
    Unk_14e1a30(Unk_e84310(self->Layout(), 0x7d7a3dc93ea08c0f), false);
    Unk_1128e40(Unk_1266a80_AddressOf(Unk_5cfaf0_Name("Play_UI_Common_window_close")));
    self->field_65c = false;
}

struct Unk_1276aa0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1276aa0, field_8, 0x8);
struct Unk_1276ab0;
struct Unk_1276a00_Capture;
void Unk_1276a00(const Unk_1276a00_Capture* bound) __attribute__((visibility("hidden")));
void Unk_1276a90_update() __attribute__((visibility("hidden")));
void Unk_1276ab0_set(const Unk_1276ab0* self, Unk_1276ab0* value)
    __attribute__((visibility("hidden")));
void Unk_1276aa0_set(const Unk_1276aa0* self, Unk_1276aa0* value)
    __attribute__((visibility("hidden")));

// 0x7101276aa0
void Unk_1276aa0_set(const Unk_1276aa0* self, Unk_1276aa0* value) {
    *value = *self;
}

// Keeps the function (+0x5d0) and plays the animation: the function bound to
// its name calls it.
inline void Unk_1276190_Start(Unk_1266a80_View* self, const char* name, Unk_1266a80_Callable done) {
    self->field_5d0 = done;
    Unk_1266a80_Callable over(&Unk_1276a00, &Unk_1276a90_update, &Unk_1276aa0_set, &Unk_1276ab0_set,
                              Unk_1266a80_Named{self, name});
    Unk_1266a80_View::Play(self->field_100, name, over);
}

// 0x7101276190
void Unk_1276190(void* a0, const Unk_1266a80_Callable& done) {
    Unk_1266a80_View* self = static_cast<Unk_1266a80_View*>(a0);
    Unk_e806b0(self->Base(), true, true);
    Unk_e83a40(self->Layout());
    Unk_e83870(self->Layout(), "anime_ptn_text", 0.0f);
    Unk_1276190_Start(self, "anime_text_in", done);
}

// 0x7101276320
void Unk_1276320(void* a0, const Unk_1266a80_Callable& done) {
    Unk_1266a80_View* self = static_cast<Unk_1266a80_View*>(a0);
    Unk_e83870(self->Layout(), "anime_ptn_text", 1.0f);
    Unk_1276190_Start(self, "anime_text_in", done);
}

struct Unk_127a2b0_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_127a2b0_arg1, field_0, 0x0);
struct Unk_127a2b0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_127a2b0, field_0, 0x0);
struct Unk_127a2c0;
struct Unk_127a2c0_arg1;
void Unk_127a270(void* bound) __attribute__((visibility("hidden")));
void Unk_127a2a0_update() __attribute__((visibility("hidden")));
void Unk_127a2c0_set(const Unk_127a2c0* self, Unk_127a2c0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_127a2b0_set(const Unk_127a2b0* self, Unk_127a2b0_arg1* value)
    __attribute__((visibility("hidden")));

// 0x710127a2b0
void Unk_127a2b0_set(const Unk_127a2b0* self, Unk_127a2b0_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7101278d40
void Unk_1278d40(void* a0) {
    Unk_1266a80_View* self = static_cast<Unk_1266a80_View*>(a0);
    Unk_1266a80_Callable done(&Unk_127a270, &Unk_127a2a0_update, &Unk_127a2b0_set, &Unk_127a2c0_set,
                              Unk_1266a80_Bound{self});
    Unk_1266a80_View::Play(self->field_100, "anime_out", done);
    Unk_14e1a30(Unk_e84310(self->Layout(), 0x7d7a3dc93ea08c0f), false);
    Unk_e80580(reinterpret_cast<u64>(self), 0, true);
}
