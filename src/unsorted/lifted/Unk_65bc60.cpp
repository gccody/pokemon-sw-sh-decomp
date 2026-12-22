// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct lua_State;
struct Unk_65bc60_Local60 {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
    void* field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_65bc60_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_65bc60_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_65bc60_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_65bc60_Local60, field_18, 0x18);
struct Unk_65bc60_Return {
    u64 _0[0x3];
};
struct Unk_65bc60_Self {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_65bc60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_65bc60_Self, field_8, 0x8);
struct Unk_65bd60_Self {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_65bd60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_65bd60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_65bd60_Self, field_10, 0x10);
struct Unk_65be30_Self {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_65be30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_65be30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_65be30_Self, field_10, 0x10);
extern "C" int lua_getglobal(lua_State*, const char*);
extern "C" void lua_pushvalue(lua_State*, int);
extern "C" int luaL_ref(lua_State*, int);
extern "C" void lua_settop(lua_State*, int);
Unk_65bc60_Return Unk_65c2b0(void*);
extern "C" void luaL_unref(lua_State*, int, int);
extern u8 Unk_1f07ac4;
extern "C" int lua_gettop(lua_State*);
extern "C" int lua_absindex(lua_State*, int);
extern "C" void lua_rotate(lua_State*, int, int);
extern "C" const char* lua_pushlstring(lua_State*, const char*, unsigned long);

// 0x710065bc60
Unk_65bc60_Return Unk_65bc60(void* a0) {
    Unk_65bc60_Self* self = static_cast<Unk_65bc60_Self*>(a0);
    Unk_65bc60_Return result;
    void* p0 = self->field_0;
    u32 v0 = self->field_8;
    u32 v1;
    if (p0 != nullptr) {
        lua_getglobal(static_cast<lua_State*>(p0), reinterpret_cast<const char*>(&Unk_1f07ac4));
        lua_pushvalue(static_cast<lua_State*>(p0), -1);
        s32 r0 = luaL_ref(static_cast<lua_State*>(p0), 0xfff0b9d8);
        lua_settop(static_cast<lua_State*>(p0), -2);
        v1 = r0;
    } else {
        v1 = static_cast<u32>(-2);
    }
    Unk_65bc60_Local60 l0;
    l0.field_0 = p0;
    lua_pushvalue(static_cast<lua_State*>(p0), v0);
    l0.field_8 = luaL_ref(static_cast<lua_State*>(p0), 0xfff0b9d8);
    l0.field_10 = p0;
    l0.field_18 = v1;
    new (&result) Unk_65bc60_Return(Unk_65c2b0(&l0));
    void* p1 = l0.field_10;
    if (p1 != nullptr) {
        u32 v2 = l0.field_18;
        if (v2 != static_cast<u32>(-2)) {
            luaL_unref(static_cast<lua_State*>(p1), 0xfff0b9d8, v2);
        }
    }
    void* p2 = l0.field_0;
    if (p2 == nullptr) {
        return result;
    }
    u32 v3 = l0.field_8;
    if (v3 == static_cast<u32>(-2)) {
        return result;
    }
    luaL_unref(static_cast<lua_State*>(p2), 0xfff0b9d8, v3);
    return result;
}

// 0x710065bd60
void Unk_65bd60(void* a0) {
    Unk_65bd60_Self* self = static_cast<Unk_65bd60_Self*>(a0);
    s32 v0 = self->field_10;
    if (v0 < 1) {
        return;
    }
    void* p0 = self->field_0;
    u32 v1 = self->field_8;
    s32 r0 = lua_gettop(static_cast<lua_State*>(p0));
    if (r0 < 1) {
        return;
    }
    if (v1 + v0 != 0 && r0 != static_cast<s32>(v1)) {
        s32 r1 = lua_absindex(static_cast<lua_State*>(p0), v1);
        s32 v2;
        if (r1 < 0) {
            v2 = r1 + lua_gettop(static_cast<lua_State*>(p0)) + 1;
        } else {
            v2 = r1;
        }
        s32 v3 = v2;
        do {
            lua_rotate(static_cast<lua_State*>(p0), v2, -1);
            lua_settop(static_cast<lua_State*>(p0), -2);
            s32 v4 = v3 + 1;
            v3 = v4;
        } while (v3 < v2 + v0);
        return;
    }
    lua_settop(static_cast<lua_State*>(p0), ~v0);
}

// 0x710065be30
void Unk_65be30(void* a0) {
    Unk_65be30_Self* self = static_cast<Unk_65be30_Self*>(a0);
    s32 v0 = self->field_10;
    if (v0 < 1) {
        return;
    }
    void* p0 = self->field_0;
    u32 v1 = self->field_8;
    s32 r0 = lua_gettop(static_cast<lua_State*>(p0));
    if (r0 < 1) {
        return;
    }
    if (v1 + v0 != 0 && r0 != static_cast<s32>(v1)) {
        s32 r1 = lua_absindex(static_cast<lua_State*>(p0), v1);
        s32 v2;
        if (r1 < 0) {
            v2 = r1 + lua_gettop(static_cast<lua_State*>(p0)) + 1;
        } else {
            v2 = r1;
        }
        s32 v3 = v2;
        do {
            lua_rotate(static_cast<lua_State*>(p0), v2, -1);
            lua_settop(static_cast<lua_State*>(p0), -2);
            s32 v4 = v3 + 1;
            v3 = v4;
        } while (v3 < v2 + v0);
        return;
    }
    lua_settop(static_cast<lua_State*>(p0), ~v0);
}

// 0x710065c590
bool Unk_65c590(void* a0, u64, u64 a2, void* a3) {
    lua_pushlstring(static_cast<lua_State*>(a0), static_cast<const char*>(a3), a2);
    return true;
}
