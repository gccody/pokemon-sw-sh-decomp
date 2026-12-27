// Scope: common
// Layouts: one built from its file, block by block. Placeholder names.
#include "nx_middleware/gfx/Unk_179cc10.h"

extern "C" void* memset(void* dest, int c, size_t count);

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Unk_179d610_Header;
struct Unk_179d610_Self;
void Unk_179d610(Unk_179d610_Self* self, const Unk_179d610_Header* header);
void Unk_179d8f0(void* a0, void* a1, u64 a2, void* a3);
struct Unk_179e390_Self;
struct Unk_179e390_Source;
void Unk_179e390(Unk_179e390_Self* self, Unk_179e390_Source* source);
struct Unk_179f9e0_Self;
void Unk_179f9e0(Unk_179f9e0_Self* self, void* memory);
void Unk_17a3550(void* a0, void* a1, u64 a2);

struct Unk_179c940_Res;
struct Unk_179c940_Finder;
struct Unk_24931a0 {
    Unk_24931a0(const Unk_179c940_Res* res, Unk_179c940_Finder* finder);
    virtual ~Unk_24931a0();

    u8 _8[0x30];
};
PKMN_SIZE_ASSERT(Unk_24931a0, 0x38);
void Unk_179cbf0(Unk_179cc10_List* list, Unk_24931a0* object);

// How deep the parts layouts may be in each other.
extern s32 Unk_24931dc;

constexpr u32 Unk_Kind(char a, char b, char c, char d) {
    return a | b << 8 | c << 16 | d << 24;
}

template <class T, class... A>
static inline T* Unk_New(A... args) {
    void* memory = Unk_27fd788(sizeof(T), 4, Unk_27fd798);
    return memory != nullptr ? new (memory) T(args...) : nullptr;
}

struct Unk_179dcc0_Header {
    u8 _0[6];
    u16 field_6;  // its size
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_179dcc0_Header, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_179dcc0_Header, field_8, 0x8);

struct Unk_179dcc0_LayoutBlock {
    u8 _0[0xc];
    f32 field_c;
    f32 field_10;
    u8 _14[8];
    char field_1c[1];  // its name
};
PKMN_OFFSET_ASSERT(Unk_179dcc0_LayoutBlock, field_1c, 0x1c);

struct Unk_179dcc0_Scale {
    f32 field_0;
    f32 field_4;
};
PKMN_SIZE_ASSERT(Unk_179dcc0_Scale, 0x8);

// The properties a layout is built with, as a part (Unk_179d270.cpp).
struct Unk_179dcc0_Reader;
struct Unk_179dcc0_Parts {
    u8 _0[0x20];
    const Unk_179dcc0_Reader* field_20;
    Unk_179dcc0_Scale field_28;
};
PKMN_OFFSET_ASSERT(Unk_179dcc0_Parts, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_179dcc0_Parts, field_28, 0x28);

struct Unk_179dcc0_Layout;

// What is noted about one of the layouts being built (Unk_179f9e0_Part in Unk_179e7e0.cpp).
struct Unk_179dcc0_Part {
    Unk_179cc10_ListNode field_0;
    Unk_179dcc0_Layout* field_10;
    const void* field_18;
    const void* field_20;
    const Unk_179dcc0_Parts* field_28;
    struct Unk_179dcc0_Pools* field_30;
    u8 _38[0x10];
    s32 field_48;
    u8 _4c[0x14];
    s32 field_60;

    void Reset(const Unk_179dcc0_Parts* parts, Unk_179dcc0_Pools* pools) {
        field_28 = parts;
        field_30 = pools;
        field_48 = 0;
        field_60 = 0;
    }
};
PKMN_OFFSET_ASSERT(Unk_179dcc0_Part, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_179dcc0_Part, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_179dcc0_Part, 0x68);

struct Unk_179dcc0_Pools {
    u8 _0[0x20];
    Unk_179dcc0_Part* field_20;
    s32 field_28;
    s32 field_2c;

    Unk_179dcc0_Part* NewPart() {
        Unk_179dcc0_Part* part = &field_20[field_28];
        ++field_28;
        return part;
    }
};
PKMN_OFFSET_ASSERT(Unk_179dcc0_Pools, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_179dcc0_Pools, 0x30);

// The layouts being built, each a part of the one before.
struct Unk_179dcc0_Stack {
    Unk_179dcc0_Part** field_0;
    s32 field_8;
    s32 field_c;
    Unk_179cc10_List* field_10;
    s32 field_18;
    Unk_179dcc0_Pools* field_20;
    void* field_28;

    void Push(Unk_179dcc0_Layout* layout, const Unk_179dcc0_Parts* parts) {
        ++field_8;
        if (field_20 != nullptr)
            Add(layout, parts);
    }
    void Add(Unk_179dcc0_Layout* layout, const Unk_179dcc0_Parts* parts) {
        Unk_179dcc0_Part* part = field_20->NewPart();
        ++field_18;
        part->Reset(parts, field_20);
        part->field_10 = layout;
        field_10->push_back(&part->field_0);
        field_0[field_8 - 1] = part;
    }
    void Allocate() {
        void* memory = field_28;
        field_c = Unk_24931dc;
        const size_t size = sizeof(Unk_179dcc0_Part*) * field_c;
        field_0 = static_cast<Unk_179dcc0_Part**>(memory);
        memory = static_cast<u8*>(memory) + size;
        memset(field_0, 0, size);
        field_10 = new (memory) Unk_179cc10_List;
        memory = static_cast<u8*>(memory) + sizeof(Unk_179cc10_List);
        Unk_179dcc0_Pools* pools = static_cast<Unk_179dcc0_Pools*>(memory);
        Unk_179f9e0(reinterpret_cast<Unk_179f9e0_Self*>(pools), pools + 1);
        field_20 = pools;
    }
    Unk_179dcc0_Part* Top() const {
        const s32 index = field_8 - 1;
        return field_0[index];
    }
    void SetControls(const void* block) { Top()->field_18 = block; }
    void SetVectors(const void* block) { Top()->field_20 = block; }
    Unk_179dcc0_Part* Current() const {
        const s32 index = field_8 - 1;
        if (index < 0 || field_8 > Unk_24931dc)
            return nullptr;
        return field_0[index];
    }
    void Pop() {
        if (--field_8 < 0)
            field_8 = 0;
    }
};
PKMN_OFFSET_ASSERT(Unk_179dcc0_Stack, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179dcc0_Stack, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_179dcc0_Stack, field_28, 0x28);

struct Unk_179dcc0_ControlSource {
    u8 _0[0x40];
};
PKMN_SIZE_ASSERT(Unk_179dcc0_ControlSource, 0x40);
struct Unk_179dcc0_Controls {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64 a1, Unk_179dcc0_Layout* layout, const Unk_179dcc0_ControlSource* source);
};

struct Unk_179dcc0_Panes {
    void* field_0[8];
};
PKMN_SIZE_ASSERT(Unk_179dcc0_Panes, 0x40);

struct Unk_179dcc0_BuildArgs {
    Unk_179dcc0_Scale field_0;
    void* field_8;
    Unk_179dcc0_Controls* field_10;
    void* field_18;
    Unk_179dcc0_Layout* field_20;
    void* field_28;
    const Unk_179dcc0_Reader* field_30;
    const Unk_179dcc0_Reader* field_38;
    u16 field_40;
    u16 field_42;
    u16 field_44;
    const void* field_48;
    Unk_179dcc0_Panes field_50;
    s32 field_90;
    s32 field_94;
    void* field_98;
    Unk_179dcc0_Stack* field_a0;
    bool field_a8;
    void* field_b0;
    void* field_b8;
    const void* field_c0;
    bool field_c8;
    bool field_c9;
    bool field_ca;
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_179dcc0_BuildArgs, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_179dcc0_BuildArgs, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_179dcc0_BuildArgs, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_179dcc0_BuildArgs, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_179dcc0_BuildArgs, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_179dcc0_BuildArgs, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_179dcc0_BuildArgs, field_cc, 0xcc);

// Where in the file the building is (Unk_179d610_Self in Unk_179d610.cpp).
struct Unk_179dcc0_Reader {
    u8 _0[0x20];
    const void* field_20;
    const void* field_28;
    u64 field_30;
    Unk_179dcc0_Layout* field_38;
    Unk_179dcc0_BuildArgs field_40;
    s32 field_110;
    const u8* field_118;
    const void* field_120;
    u32 field_128;
    s32 field_12c;
    const u8* field_130;
    void* field_138;
    s32 field_140;

    void Read(const Unk_179dcc0_Header* header) {
        Unk_179d610(reinterpret_cast<Unk_179d610_Self*>(this),
                    reinterpret_cast<const Unk_179d610_Header*>(header));
    }
    bool ReadNext(const Unk_179dcc0_Header* header) {
        if (field_130 == nullptr)
            return false;
        field_118 = field_130;
        field_110 = field_12c;
        Read(header);
        return true;
    }
};
PKMN_OFFSET_ASSERT(Unk_179dcc0_Reader, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_179dcc0_Reader, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_179dcc0_Reader, field_138, 0x138);
PKMN_SIZE_ASSERT(Unk_179dcc0_Reader, 0x148);

struct Unk_179dcc0_Layout {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void* vf15(void* a1,
                       u64 a2,
                       const void* block,
                       const Unk_179dcc0_Parts* parts,
                       Unk_179dcc0_BuildArgs* args,
                       const Unk_179dcc0_Reader* reader,
                       u32 kind);

    u8 _8[0x10];
    Unk_179c940_Finder* field_18;  // the root pane
    Unk_179cc10_List* field_20;    // the groups
    f32 field_28;
    f32 field_2c;
    const char* field_30;
    const void* field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_179dcc0_Layout, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179dcc0_Layout, field_40, 0x40);

// A control made from its block, by who builds them.
static inline void Unk_BuildControl(Unk_179dcc0_Layout* self,
                                    u64 a1,
                                    const Unk_179dcc0_Reader& reader) {
    if (reader.field_40.field_10 != nullptr) {
        Unk_179dcc0_ControlSource source;
        Unk_17a3550(&source, const_cast<u8*>(reader.field_118),
                    reinterpret_cast<u64>(reader.field_120));
        reader.field_40.field_10->vf2(a1, self, &source);
    }
}

// 0x710179dcc0
bool Unk_179dcc0(Unk_179dcc0_Layout* self,
                 void* a1,
                 u64 a2,
                 const Unk_179dcc0_Header* header,
                 u64 a4,
                 const Unk_179dcc0_BuildArgs* outer,
                 const Unk_179dcc0_Parts* parts) {
    self->field_40 = a4;
    Unk_179dcc0_Reader reader;
    memset(&reader, 0, sizeof(reader));
    Unk_179dcc0_BuildArgs& args = reader.field_40;
    reader.field_30 = a4;
    reader.field_38 = self;
    if (parts != nullptr) {
        args.field_0 = parts->field_28;
        args.field_38 = parts->field_20;
    } else {
        args.field_0.field_0 = 1.0f;
        args.field_0.field_4 = 1.0f;
        args.field_38 = nullptr;
    }
    args.field_10 = outer->field_10;
    args.field_18 = outer->field_18;
    args.field_28 = outer->field_28;
    args.field_c8 = outer->field_c8;
    args.field_c9 = outer->field_c9;
    args.field_ca = outer->field_ca;
    args.field_50 = outer->field_50;
    args.field_90 = outer->field_90;
    args.field_94 = outer->field_94;
    args.field_b0 = outer->field_b0;
    args.field_b8 = outer->field_b8;
    args.field_98 = nullptr;
    args.field_a0 = outer->field_a0;
    args.field_a8 = outer->field_a8;
    args.field_40 = 0;
    args.field_44 = 0;
    args.field_8 = nullptr;
    args.field_20 = self;
    args.field_cc = header->field_8;
    args.field_30 = &reader;
    args.field_a0->Push(self, parts);

    reader.field_118 = reinterpret_cast<const u8*>(header) + header->field_6;
    reader.Read(header);
    do {
        switch (reader.field_128) {
            case Unk_Kind('l', 'y', 't', '1'): {
                const Unk_179dcc0_LayoutBlock* block =
                    reinterpret_cast<const Unk_179dcc0_LayoutBlock*>(reader.field_118);
                self->field_28 = block->field_c;
                self->field_2c = block->field_10;
                self->field_30 = block->field_1c;
                self->field_38 = reader.field_120;
                break;
            }
            case Unk_Kind('v', 'g', 'l', '1'):
            case Unk_Kind('c', 't', 'l', '1'):
                if (args.field_a0->field_20 == nullptr) {
                    args.field_a0->Allocate();
                    if (args.field_a0->field_20 != nullptr)
                        args.field_a0->Add(self, parts);
                }
                if (reader.field_128 == Unk_Kind('c', 't', 'l', '1')) {
                    Unk_179dcc0_Part* part = args.field_a0->Top();
                    part->field_18 = reader.field_20;
                }
                if (reader.field_128 == Unk_Kind('v', 'g', 'l', '1')) {
                    Unk_179dcc0_Part* part = args.field_a0->Top();
                    part->field_20 = reader.field_28;
                }
                break;
            case Unk_Kind('s', 't', 'm', '1'):
                Unk_179d8f0(self, &reader, a2, const_cast<Unk_179dcc0_Parts*>(parts));
                break;
            case Unk_Kind('p', 'a', 'n', '1'):
            case Unk_Kind('p', 'i', 'c', '1'):
            case Unk_Kind('t', 'x', 't', '1'):
            case Unk_Kind('w', 'n', 'd', '1'):
            case Unk_Kind('b', 'n', 'd', '1'):
            case Unk_Kind('p', 'r', 't', '1'):
            case Unk_Kind('c', 'p', 't', '1'):
            case Unk_Kind('s', 'c', 'r', '1'):
            case Unk_Kind('a', 'l', 'i', '1'): {
                args.field_c0 = reader.field_120;
                void* pane =
                    self->vf15(a1, a2, reader.field_118, parts, &args, &reader, reader.field_128);
                if (pane != nullptr)
                    reader.field_138 = pane;
                break;
            }
            case Unk_Kind('g', 'r', 'p', '1'): {
                Unk_179cc10_List* groups = self->field_20;
                if (groups == nullptr) {
                    self->field_20 = Unk_New<Unk_179cc10_List>();
                } else if (reader.field_140 == 1) {
                    Unk_179cbf0(groups,
                                Unk_New<Unk_24931a0>(
                                    reinterpret_cast<const Unk_179c940_Res*>(reader.field_118),
                                    self->field_18));
                }
                break;
            }
            case Unk_Kind('c', 'n', 't', '1'):
                Unk_BuildControl(self, a2, reader);
                break;
        }
    } while (reader.ReadNext(header));
    if (args.field_a0->field_20 != nullptr)
        Unk_179e390(reinterpret_cast<Unk_179e390_Self*>(self),
                    reinterpret_cast<Unk_179e390_Source*>(args.field_a0->Current()));
    args.field_a0->Pop();
    return true;
}
