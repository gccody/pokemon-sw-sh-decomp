// Scope: common
// A view that shows one request after another: its states. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12b1550.h"

void Unk_682dd0(void* self);
void Unk_14ab0c0(u64 layout, u64 key);
void Unk_14ccfd0(void* self, void* request);
void Unk_14cd230(void* self, void* request);

// No entry.
extern const u32 Unk_24436e0;

// 0x1f0 bytes: its functions are elsewhere.
struct alignas(16) Unk_611bd0_Fields {
    Unk_611bd0_Fields();                                           // 0x71005fc550
    Unk_611bd0_Fields& operator=(Unk_611bd0_Fields&& other);       // 0x7100611740
    Unk_611bd0_Fields& operator=(const Unk_611bd0_Fields& other);  // 0x7100699f60

    u64 field_0[0x3e];
};
struct Unk_682dd0_Item : Unk_611bd0_Fields {
    Unk_682dd0_Item() {}
    ~Unk_682dd0_Item() { Unk_682dd0(this); }
    Unk_682dd0_Item& operator=(const Unk_682dd0_Item& other) {
        Unk_611bd0_Fields::operator=(static_cast<const Unk_611bd0_Fields&>(other));
        return *this;
    }
    Unk_682dd0_Item& operator=(Unk_682dd0_Item&& other) {
        Unk_611bd0_Fields::operator=(static_cast<Unk_611bd0_Fields&&>(other));
        return *this;
    }
};
PKMN_SIZE_ASSERT(Unk_682dd0_Item, 0x1f0);

// What to show.
struct Unk_14ccc80_Request {
    u32 field_0 = 0;  // its kind: 0 for none
    Unk_682dd0_Item field_10;
    void* field_200 = nullptr;
    u32 field_208 = Unk_24436e0;
    u8 field_20c = 0;
};
struct Unk_14ccc80_Pane {
    void Unk_Show(bool show) {
        if (show)
            field_58 |= 1;
        else
            field_58 &= 0xfe;
    }

    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14ccc80_Pane, field_58, 0x58);

template <int N>
struct Unk_14ccc80_Flags {
    bool All() const {
        bool all = true;
        for (int i = 0; i < N; i++)
            all &= field_0[i];
        return all;
    }

    bool field_0[N];
};

struct Unk_14ccc80_Self {
    // Whether what the request needs is there.
    bool Unk_Ready() const {
        switch (field_730.field_0) {
            case 3:
                return field_f58 && field_4f0.All() && field_1740.All();
            case 2:
                return field_4f0.All() && field_1740.All();
            case 4:
                return field_1740.All();
        }
        return true;
    }

    u8 _0[0x78];
    u64 field_78;
    u8 _80[0x470];
    Unk_14ccc80_Flags<6> field_4f0;
    u8 _4f6[0x62];
    Unk_14ccc80_Pane* field_558;
    u8 _560[0x1d0];
    Unk_14ccc80_Request field_730;  // the one it shows
    Unk_14ccc80_Request field_940;  // the next
    u8 field_b50;                   // its state
    u8 _b51[0x407];
    bool field_f58;
    u8 _f59[0x7e7];
    Unk_14ccc80_Flags<2> field_1740;
    u8 _1742[0x1e];
    Unk_12b1550_Parts field_1760;
    bool field_17c4;
};
PKMN_OFFSET_ASSERT(Unk_14ccc80_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_14ccc80_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_14ccc80_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_14ccc80_Self, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_14ccc80_Self, field_b50, 0xb50);
PKMN_OFFSET_ASSERT(Unk_14ccc80_Self, field_f58, 0xf58);
PKMN_OFFSET_ASSERT(Unk_14ccc80_Self, field_1740, 0x1740);
PKMN_OFFSET_ASSERT(Unk_14ccc80_Self, field_1760, 0x1760);
PKMN_OFFSET_ASSERT(Unk_14ccc80_Self, field_17c4, 0x17c4);

inline void Unk_Play(u64 layout, const u64& key) {
    Unk_14ab0c0(layout, reinterpret_cast<u64>(&key));
}

// NON_MATCHING: the original has the first flags' test twice (for kinds 2 and 3); here they merge.
// 0x71014ccc80
void Unk_14ccc80(void* a0) {
    Unk_14ccc80_Self* self = static_cast<Unk_14ccc80_Self*>(a0);
    switch (self->field_b50) {
        case 0:
            if (self->field_940.field_0 == 0)
                break;
            self->field_730 = self->field_940;
            self->field_940 = Unk_14ccc80_Request();
            self->field_b50++;
        case 1:
            if (self->field_730.field_0 != 4)
                self->field_558->Unk_Show(false);
            self->field_b50++;
            break;
        case 2:
            Unk_14ccfd0(self, &self->field_730);
            self->field_b50++;
        case 3:
            if (!self->Unk_Ready())
                break;
            self->field_b50++;
        case 4:
            if (self->field_940.field_0 != 0) {
                self->field_b50 = 0;
                break;
            }
            Unk_14cd230(self, &self->field_730);
            self->field_b50++;
            break;
        case 5:
            if (self->field_940.field_0 != 0) {
                self->field_b50 = 0;
                break;
            }
            self->field_558->Unk_Show(true);
            if (self->field_17c4) {
                Unk_Play(self->field_78, self->field_1760.Anime("out"));
                self->field_558->Unk_Show(true);
                self->field_17c4 = false;
            }
            self->field_b50++;
        case 6:
            self->field_b50 = 0;
            break;
    }
}
