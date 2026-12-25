// Scope: common
//
// What the Pokemon's models are (vtable 0x710242ecc0): the catalogues of their files, each with a
// table made of it, and the last model that was loaded. Placeholder names: rename once the classes
// are known.
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790.h"

// 0x71008c2c10: the name of a file.
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String& name);

// The holders of a kind of file each.
class Unk_242ed28 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};
class Unk_23c1480 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};
class Unk_23c1440 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};
class Unk_23983c0 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};
class Unk_23c14a0 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};
class Unk_236d308 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};

// A catalogue's table (vtable 0x710242ed68; src/unsorted/unk_12ed1a0/Unk_12f8900.cpp).
class Unk_242ed68;
// Makes one (as src/gflib3/Unk_New.h).
struct Unk_New {
    Unk_239a418* Unk_12f8780(void* heap);
};
void Unk_12f72d0(Unk_242ed68* table, const Unk_242ed28* file);

struct Unk_12f6d70_Catalogue {
    Unk_242ed28 field_0;
    Unk_239a418_Ref<Unk_239a418> field_110;
};
PKMN_SIZE_ASSERT(Unk_12f6d70_Catalogue, 0x120);

// A model's files.
class Unk_242ed48 {
public:
    virtual ~Unk_242ed48();

    Unk_23c1480 field_10;
    Unk_23c1440 field_120;
    Unk_23983c0 field_230;
    Unk_23c14a0 field_340;
    Unk_23c14a0 field_450;
    Unk_23c14a0 field_560;
    Unk_236d308 field_670;
    std::unique_ptr<u8, Unk_23f4660_Deleter> field_780{nullptr, Unk_23f4660_Deleter()};
};
PKMN_SIZE_ASSERT(Unk_242ed48, 0x7a0);

class Unk_242ecc0 : public Unk_239a4c0 {
public:
    explicit Unk_242ecc0(Unk_239a418_Allocator* heap);
    ~Unk_242ecc0() override;

    Unk_12f6d70_Catalogue field_60;
    Unk_12f6d70_Catalogue field_180;
    Unk_242ed48 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_242ecc0, 0xa40);

// 0x71012f6d70
Unk_242ecc0::Unk_242ecc0(Unk_239a418_Allocator* heap) {
    const Unk_11069b0_String name("bin/pokemon/table/poke_resource_table.gfbpmcatalog");
    Unk_5dd790_Load(field_60.field_0, Unk_8c2c10(name), heap);
    field_60.field_110 = Unk_239a418_Ref<Unk_239a418>(Unk_New().Unk_12f8780(heap));
    Unk_12f72d0(reinterpret_cast<Unk_242ed68*>(field_60.field_110.m_ptr), &field_60.field_0);
    const Unk_11069b0_String other("bin/pokemon/table/gpoke_resource_table.gfbpmcatalog");
    Unk_5dd790_Load(field_180.field_0, Unk_8c2c10(other), heap);
    field_180.field_110 = Unk_239a418_Ref<Unk_239a418>(Unk_New().Unk_12f8780(heap));
    Unk_12f72d0(reinterpret_cast<Unk_242ed68*>(field_180.field_110.m_ptr), &field_180.field_0);
}
