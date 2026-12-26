# lib/wslay: wslay 1.0.1-DEV

The WebSocket library that NEX 4.6.8's web socket client links, Sword
`0x710162ab80`-`0x710162ccd0` (Shield +0xa0), between that client
(`lib/nex/socket`) and NEX's `OnlineCoreDDLDeclarations`. Tatsuhiro Tsujikawa's
wslay (https://github.com/tatsuhiro-t/wslay, MIT license, `COPYING`; the UTF-8
decoder in `wslay_event.c` is Bjoern Hoehrmann's, MIT too), not 1.0.0 but
upstream's master between commits `d047b1e2b6` (2015-08-17) and `6255a1e`, whose
version is "1.0.1-DEV". See `docs/compiler.md`, section "wslay".

From upstream, `lib/`: the four TUs with functions in the executable
(`wslay_event.c`, `wslay_frame.c`, `wslay_net.c`, `wslay_queue.c`), their
headers and `includes/wslay/wslay.h`. `wslay_stack.c` has none.
`includes/wslay/wslayver.h` is what upstream's build makes from
`wslayver.h.in`. They're upstream's bytes but for two places, both marked
`Pokemon SwSh decomp`:

- `struct wslay_event_callbacks` has an eighth callback, `field_38`. The
  executable's `wslay_event_config_set_callbacks` copies 64 bytes, and
  `wslay_event_context` is 8 bytes larger than upstream's.
- `wslay_event_recv` calls it, where it isn't null, before every frame, and
  leaves its loop when it returns 0.

Not from wslay:

- `lib/config.h`: the header upstream's sources include when `HAVE_CONFIG_H` is
  defined, reconstructed. It sends `malloc`, `free`, `htons`, `ntohs` and
  `ntohl` to the functions the executable calls instead. How NEX spelled that
  isn't known.
- `nex/Unk_162cac0.c`: the allocation functions, which call a pair of registered
  functions or else `malloc` and `free`, and the two functions that register
  the pair and tell whether there is one. NEX's client registers its own
  (`lib/nex/socket/Unk_1628770.cpp`).
- `nex/Unk_162c0a0.c`: the byte order functions.
