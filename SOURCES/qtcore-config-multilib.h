/* qtcore-config.h */
/* This file is here to prevent a file conflict on multiarch systems.  A
 * conflict will occur because qtcore-config.h has arch-specific definitions.
 *
 * DO NOT INCLUDE THE NEW FILE DIRECTLY -- ALWAYS INCLUDE THIS ONE INSTEAD. */

#ifndef QTCORE_CONFIG_MULTILIB_H
#define QTCORE_CONFIG_MULTILIB_H

#ifndef __WORDSIZE
#include <bits/wordsize.h>
#endif

#if __WORDSIZE == 32
#include "QtCore/qtcore-config-32.h"
#elif __WORDSIZE == 64
#include "QtCore/qtcore-config-64.h"
#else
#error "unexpected value for __WORDSIZE macro"
#endif

#endif

