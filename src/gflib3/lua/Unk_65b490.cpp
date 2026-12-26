// Scope: common
// gflib3's Lua machine: a sol2 v2.20.4 state (lib/sol) whose memory comes from a heap, and the
// table a script returned. The TU instantiates sol2 itself, so it's built as C++14 like
// src/field/content (docs/compiler.md, section sol2). Placeholder names: rename once the class is
// known.
#include <sol/sol.hpp>

#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65da00.h"
#include "gflib3/lua/Unk_65b820.h"
#include "unsorted/Unk_2771620.h"

void* Unk_ad0(u64, void*, u64);

class Unk_65b490 {
public:
    Unk_65b490(Unk_239a418_Allocator* allocator, Unk_239a418_Allocator* heap);
    ~Unk_65b490();
    void Unk_65b820(const Unk_65b820_Holder& file);

    // What the Lua state allocates with.
    static void* Unk_65b690(void* self, void* p, size_t oldSize, size_t size);

    Unk_239a418_Allocator* field_0;
    Unk_239a418_Allocator* field_8;
    std::unique_ptr<sol::state, Unk_23f4660_Deleter> field_10;
    sol::table field_30;
};
PKMN_OFFSET_ASSERT(Unk_65b490, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_65b490, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_65b490, 0x40);

// 0x710065b490
Unk_65b490::Unk_65b490(Unk_239a418_Allocator* allocator, Unk_239a418_Allocator* heap)
    : field_0(allocator), field_8(heap) {
    Unk_65da00_Scope scope(heap, false, true);
    field_10 = Unk_2771620_MakeUnique<sol::state>(field_0, sol::default_at_panic, Unk_65b690, this);
}

// 0x710065b690
void* Unk_65b490::Unk_65b690(void* self, void* p, size_t, size_t size) {
    return Unk_ad0(*static_cast<u64*>(self), p, size);
}

// 0x710065b6a0
Unk_65b490::~Unk_65b490() {
    Unk_65da00_Scope scope(field_8, false, true);
    field_30 = sol::table();
    field_10.reset();
}

// 0x710065b820
void Unk_65b490::Unk_65b820(const Unk_65b820_Holder& file) {
    Unk_65da00_Scope scope(field_8, false, true);
    field_10->open_libraries(sol::lib::base, sol::lib::package, sol::lib::coroutine,
                             sol::lib::string, sol::lib::os, sol::lib::math, sol::lib::table,
                             sol::lib::debug, sol::lib::bit32, sol::lib::io, sol::lib::utf8);
    sol::load_result script =
        field_10->load_buffer(file.field_8->field_190, file.field_8->field_180);
    sol::protected_function_result result = script();
    field_30 = result;
}
