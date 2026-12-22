// Scope: common
// The kinds of actions: each has a function that creates it. Placeholder names.
#include "Unk_33d920.h"

extern void* Unk_237e988[];
extern void* Unk_237eb80[];
extern void* Unk_237ece0[];
extern void* Unk_237ed50[];
extern void* Unk_237edd0[];
extern void* Unk_237ee38[];
extern void* Unk_237eec0[];
extern void* Unk_237ef48[];
extern void* Unk_237efd0[];
extern void* Unk_237f038[];
extern void* Unk_237f0b8[];
extern void* Unk_237f120[];
extern void* Unk_237f188[];
extern void* Unk_237f1f0[];
extern void* Unk_237f2a0[];
extern void* Unk_237f308[];
extern void* Unk_237f390[];


// 0x710033f090
void Unk_33f090(Unk_33f430_T* self, u32 type, u32 id) {
    Unk_33d850(self, type, id);
    Unk_SetVtable(self, Unk_237ece0);
    self->field_38 = 0;
}

// 0x710033ce00
Unk_33ce00_T* Unk_33ce00(u32 type, u32 id) {
    Unk_33ce00_T* self = static_cast<Unk_33ce00_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_33ce00_T)));
    if (self != nullptr) {
        Unk_33cfb0(self, type, id);
        Unk_SetVtable(self, Unk_237e988);
        Unk_33dac0(self);
    }
    return self;
}

// 0x710033eb40
Unk_33d2f0_T* Unk_33eb40(u32 type, u32 id) {
    Unk_33d2f0_T* self = static_cast<Unk_33d2f0_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_33d2f0_T)));
    if (self != nullptr) {
        Unk_33ebb0(self, type, id);
        Unk_SetVtable(self, Unk_237eb80);
        Unk_33dac0(self);
    }
    return self;
}

// 0x710033f430
Unk_33f430_T* Unk_33f430(u32 type, u32 id) {
    Unk_33f430_T* self = static_cast<Unk_33f430_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_33f430_T)));
    if (self != nullptr) {
        Unk_33f090(self, type, id);
        Unk_33dac0(self);
    }
    return self;
}

// 0x710033f540
Unk_33f540_T* Unk_33f540(u32 type, u32 id) {
    Unk_33f540_T* self = static_cast<Unk_33f540_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_33f540_T)));
    if (self != nullptr) {
        Unk_33d2f0(self, type, id);
        Unk_SetVtable(self, Unk_237ed50);
        self->field_48 = Unk_33f540_Params();
        Unk_33dac0(self);
    }
    return self;
}

// 0x710033f870
Unk_33f870_T* Unk_33f870(u32 type, u32 id) {
    Unk_33f870_T* self = static_cast<Unk_33f870_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_33f870_T)));
    if (self != nullptr) {
        Unk_33d850(self, type, id);
        Unk_SetVtable(self, Unk_237edd0);
        Unk_33dac0(self);
    }
    return self;
}

// 0x710033fa20
Unk_33ce00_T* Unk_33fa20(u32 type, u32 id) {
    Unk_33ce00_T* self = static_cast<Unk_33ce00_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_33ce00_T)));
    if (self != nullptr) {
        Unk_33cfb0(self, type, id);
        Unk_SetVtable(self, Unk_237ee38);
        self->field_48_0 = true;
        Unk_33dac0(self);
    }
    return self;
}

// 0x710033fc30
Unk_33ce00_T* Unk_33fc30(u32 type, u32 id) {
    Unk_33ce00_T* self = static_cast<Unk_33ce00_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_33ce00_T)));
    if (self != nullptr) {
        Unk_33cfb0(self, type, id);
        Unk_SetVtable(self, Unk_237eec0);
        Unk_33dac0(self);
    }
    return self;
}

// 0x710033fe40
Unk_33d2f0_T* Unk_33fe40(u32 type, u32 id) {
    Unk_33d2f0_T* self = static_cast<Unk_33d2f0_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_33d2f0_T)));
    if (self != nullptr) {
        Unk_33cfb0(self, type, id);
        Unk_SetVtable(self, Unk_237ef48);
        Unk_33dac0(self);
    }
    return self;
}

// 0x710033ffc0
Unk_33ffc0_T* Unk_33ffc0(u32 type, u32 id) {
    Unk_33ffc0_T* self = static_cast<Unk_33ffc0_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_33ffc0_T)));
    if (self != nullptr) {
        Unk_33d850(self, type, id);
        Unk_SetVtable(self, Unk_237efd0);
        Unk_33dac0(self);
    }
    return self;
}

// 0x7100340350
Unk_340350_T* Unk_340350(u32 type, u32 id) {
    Unk_340350_T* self = static_cast<Unk_340350_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_340350_T)));
    if (self != nullptr) {
        Unk_33d2f0(self, type, id);
        Unk_SetVtable(self, Unk_237f038);
        self->field_48 = false;
        self->field_4c = -1;
        Unk_33dac0(self);
    }
    return self;
}

// 0x7100340480
Unk_340480_T* Unk_340480(u32 type, u32 id) {
    Unk_340480_T* self = static_cast<Unk_340480_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_340480_T)));
    if (self != nullptr) {
        Unk_33d850(self, type, id);
        Unk_SetVtable(self, Unk_237f0b8);
        self->field_38 = nullptr;
        Unk_33dac0(self);
    }
    return self;
}

// 0x71003405d0
Unk_3405d0_T* Unk_3405d0(u32 type, u32 id) {
    Unk_3405d0_T* self = static_cast<Unk_3405d0_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_3405d0_T)));
    if (self != nullptr) {
        Unk_33d850(self, type, id);
        Unk_SetVtable(self, Unk_237f120);
        Unk_33dac0(self);
    }
    return self;
}

// 0x7100340750
Unk_340750_T* Unk_340750(u32 type, u32 id) {
    Unk_340750_T* self = static_cast<Unk_340750_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_340750_T)));
    if (self != nullptr) {
        Unk_33d850(self, type, id);
        Unk_SetVtable(self, Unk_237f188);
        Unk_33dac0(self);
    }
    return self;
}

// 0x7100340b70
Unk_340b70_T* Unk_340b70(u32 type, u32 id, u32 kind) {
    Unk_340b70_T* self = static_cast<Unk_340b70_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_340b70_T)));
    if (self != nullptr) {
        Unk_33ebb0(self, type, id);
        Unk_SetVtable(self, Unk_237f1f0);
        self->field_48.field_0 = 0.0f;
        self->field_48.field_4 = 0.0f;
        self->field_48.field_8 = 0.0f;
        self->field_54 = 2;
        self->field_55 = static_cast<u8>(kind);
        Unk_33dac0(self);
    }
    return self;
}

// 0x7100340d00
Unk_340480_T* Unk_340d00(u32 type, u32 id) {
    Unk_340480_T* self = static_cast<Unk_340480_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_340480_T)));
    if (self != nullptr) {
        Unk_33d850(self, type, id);
        Unk_SetVtable(self, Unk_237f2a0);
        self->field_38 = nullptr;
        Unk_33dac0(self);
    }
    return self;
}

// 0x7100340df0
Unk_33d2f0_T* Unk_340df0(u32 type, u32 id) {
    Unk_33d2f0_T* self = static_cast<Unk_33d2f0_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_33d2f0_T)));
    if (self != nullptr) {
        Unk_33cfb0(self, type, id);
        Unk_SetVtable(self, Unk_237f308);
        Unk_33dac0(self);
    }
    return self;
}

// 0x7100340f50
Unk_340f50_T* Unk_340f50(u32 type, u32 id) {
    Unk_340f50_T* self = static_cast<Unk_340f50_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_340f50_T)));
    if (self != nullptr) {
        Unk_33ebb0(self, type, id);
        Unk_SetVtable(self, Unk_237f390);
        self->field_48.field_0 = 0.0f;
        self->field_48.field_4 = 0.0f;
        self->field_48.field_8 = 0.0f;
        self->field_54 = 2;
        self->field_58 = false;
        Unk_33dac0(self);
    }
    return self;
}
