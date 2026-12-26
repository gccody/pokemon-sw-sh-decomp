// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;

struct Unk_ad30e0_Item {
    u64 _0[0x98];
    void* field_4c0;
};
struct Unk_ad30e0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0xc];
    Unk_ad30e0_Item* field_78;
    Unk_ad30e0_Item* field_80;
    Unk_ad30e0_Item* field_88;
    u8 _90[0x28];
    Unk_ad30e0_Item* field_b8[18];
};
void Unk_e80810(u64);
void Unk_1500c90(void*);
struct Unk_e807f0;
void Unk_e807f0_call(Unk_e807f0*, bool);

static inline void Unk_Drop(Unk_ad30e0_Item*& item) {
    if (item != nullptr) {
        Unk_e80810(reinterpret_cast<u64>(item));
        item = nullptr;
    }
}
static inline void Unk_Show(Unk_ad30e0_Item*& item) {
    if (item != nullptr) {
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(item), false);
        if (void* view = item->field_4c0)
            Unk_1500c90(view);
    }
}

// 0x7100ad30e0
void Unk_ad30e0(void* a0) {
    Unk_ad30e0_Self* self = static_cast<Unk_ad30e0_Self*>(a0);
    if (self->field_68 == 0x16) {
        Unk_Drop(self->field_88);
        Unk_Drop(self->field_80);
        Unk_Drop(self->field_78);
        return;
    }
    self->field_78 = nullptr;
    self->field_80 = nullptr;
    self->field_88 = nullptr;
    switch (self->field_68) {
        case 2:
        case 3:
        case 4:
        case 7:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x10:
        case 0x13:
        case 0x15:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x40:
        case 0x41:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4c:
        case 0x4d:
        case 0x4e:
        case 0x4f:
        case 0x50:
        case 0x51:
        case 0x53:
        case 0x54:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x59:
        case 0x5b:
        case 0x5c:
        case 0x5d:
        case 0x62:
        case 0x63:
        case 0x67:
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x6b:
        case 0x71:
        case 0x72:
        case 0x73:
        case 0x74:
        case 0x7c:
        case 0x7d:
        case 0x7e:
        case 0x7f:
        case 0x80:
        case 0x81:
        case 0x82:
        case 0x89:
            self->field_80 = self->field_b8[7];
            break;
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x3b:
        case 0x3c:
        case 0x3d:
        case 0x3e:
            self->field_78 = self->field_b8[6];
            break;
        case 5:
        case 0x42:
        case 0x43:
        case 0x58:
        case 0x6c:
        case 0x6d:
        case 0x6e:
            self->field_78 = self->field_b8[5];
            break;
        case 0x77:
        case 0x78:
        case 0x79:
        case 0x7a:
        case 0x7b:
            self->field_88 = self->field_b8[17];
            break;
        case 1:
        case 6:
        case 0x12:
        case 0x3f:
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_b8[1]), false);
            break;
        case 8:
        case 0x17:
        case 0x52:
            self->field_78 = self->field_b8[10];
            break;
        case 0x64:
        case 0x65:
            self->field_78 = self->field_b8[4];
            break;
        case 0x6f:
        case 0x70:
            self->field_78 = self->field_b8[11];
            break;
        case 0:
            self->field_78 = self->field_b8[0];
            break;
        case 0x11:
            self->field_78 = self->field_b8[9];
            break;
        case 0x5e:
            self->field_78 = self->field_b8[12];
            break;
        case 0x5f:
            self->field_78 = self->field_b8[13];
            break;
        case 0x60:
            self->field_78 = self->field_b8[14];
            break;
        case 0x61:
            self->field_78 = self->field_b8[15];
            break;
        case 0x75:
            self->field_78 = self->field_b8[2];
            break;
        case 0x76:
            self->field_78 = self->field_b8[3];
            break;
        default:
            return;
    }
    Unk_Show(self->field_78);
    Unk_Show(self->field_80);
    Unk_Show(self->field_88);
}
