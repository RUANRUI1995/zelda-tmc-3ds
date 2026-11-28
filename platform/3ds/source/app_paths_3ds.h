#pragma once

/* Where this port keeps the ROM, saves, config, dumps and update downloads.
 * The folder name is not the upstream port's ("The Minish Cap 3DS"), so an
 * installation never lands on the upstream app's config or saves; the ROM and the
 * saves are copied across once, on request (upstream_import_3ds.c). */
#define TMC3DS_APP_DIR_FS "/3ds/Minish Cap 3DS"
#define TMC3DS_APP_DIR "sdmc:" TMC3DS_APP_DIR_FS

/* The CIA's title ID: UniqueId 0x5A22D in cia/tmc3ds.rsf, upstream's own. The fork is
 * not a separate application -- installing it replaces the upstream port and vice
 * versa -- and the updater refuses a downloaded CIA that would install anything else.
 *
 * Every region baseline carries the same title ID for the same reason: the baseline
 * is a ROM, not an app. The updater picks a package by its asset name. */
#define TMC3DS_TITLE_ID 0x0004000005a22d00ull
