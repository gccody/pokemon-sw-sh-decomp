// Scope: common
// Constructors that call their base's and set the vptr: `Unk_D::Unk_D() {}`.
// Placeholder classes, named after their vtables: only what the constructors
// need (a base constructor to call, and a key function elsewhere, so that the
// vtable is another TU's).

#include <types.h>

class Unk_246b3c8 {
public:
    Unk_246b3c8();
    virtual ~Unk_246b3c8();
};

class Unk_24931e0 {
public:
    Unk_24931e0();
    virtual ~Unk_24931e0();
};

class Unk_24932b0 {
public:
    Unk_24932b0();
    virtual ~Unk_24932b0();
};

class Unk_2493308 {
public:
    Unk_2493308();
    virtual ~Unk_2493308();
};

class Unk_2493348 {
public:
    Unk_2493348();
    virtual ~Unk_2493348();
};

class Unk_2493388 {
public:
    Unk_2493388();
    virtual ~Unk_2493388();
};

class Unk_24933c8 {
public:
    Unk_24933c8();
    virtual ~Unk_24933c8();
};

class Unk_2493408 {
public:
    Unk_2493408();
    virtual ~Unk_2493408();
};

class Unk_2493448 {
public:
    Unk_2493448();
    virtual ~Unk_2493448();
};

class Unk_2493488 {
public:
    Unk_2493488();
    virtual ~Unk_2493488();
};

class Unk_2493758 {
public:
    Unk_2493758();
    virtual ~Unk_2493758();
};

class Unk_2493b18 {
public:
    Unk_2493b18();
    virtual ~Unk_2493b18();
};

class Unk_24937a0 {
public:
    Unk_24937a0(u64, u64);
    virtual ~Unk_24937a0();
};

class Unk_2493bf0 : public Unk_24937a0 {
public:
    Unk_2493bf0(u64, u64);
    ~Unk_2493bf0() override;
};

class Unk_2493f58 {
public:
    Unk_2493f58();
    virtual ~Unk_2493f58();
};

// 0x710179a050
Unk_246b3c8::Unk_246b3c8() {}

// 0x710179cdc0
Unk_24931e0::Unk_24931e0() {}

// 0x71017a2ce0
Unk_24932b0::Unk_24932b0() {}

// 0x71017a2d20
Unk_2493308::Unk_2493308() {}

// 0x71017a2d90
Unk_2493348::Unk_2493348() {}

// 0x71017a2e00
Unk_2493388::Unk_2493388() {}

// 0x71017a2e40
Unk_24933c8::Unk_24933c8() {}

// 0x71017a2f20
Unk_2493408::Unk_2493408() {}

// 0x71017a3080
Unk_2493448::Unk_2493448() {}

// 0x71017a3120
Unk_2493488::Unk_2493488() {}

// 0x71017a6600
Unk_2493758::Unk_2493758() {}

// 0x71017b2c20
Unk_2493b18::Unk_2493b18() {}

// 0x71017b2ff0
Unk_2493bf0::Unk_2493bf0(u64 a1, u64 a2) : Unk_24937a0(a1, a2) {}

// 0x71017b8f00
Unk_2493f58::Unk_2493f58() {}
