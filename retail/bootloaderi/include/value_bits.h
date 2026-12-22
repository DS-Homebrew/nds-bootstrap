#ifndef VALUEBITS_H
#define VALUEBITS_H

#include <nds/ndstypes.h>

extern u8 valueBits;
extern u8 valueBits2;
extern u8 valueBits3;
extern u8 valueBits4;

#define cacheFatTable (valueBits & BIT(0))
#define boostVram (valueBits & BIT(1))
#define forceSleepPatch (valueBits & BIT(2))
#define volumeFix (valueBits & BIT(3))
#define preciseVolumeControl (valueBits & BIT(4))
#define apPatchIsCheat (valueBits & BIT(5))
#define macroMode (valueBits & BIT(6))
#define logging (valueBits & BIT(7))
#define isDSiWare (valueBits2 & BIT(0))
#define asyncCardRead (valueBits2 & BIT(1))
#define cardReadDMA (valueBits2 & BIT(2))
#define specialCard (valueBits2 & BIT(4))
#define dsiWramAccess (valueBits2 & BIT(5))
#define quitOnFlashcard (valueBits2 & BIT(6))
#define useRomRegion (valueBits2 & BIT(7))
#define boostCpu (valueBits3 & BIT(0))
#define memoryPit (valueBits3 & BIT(1))
#define sleepMode (valueBits3 & BIT(2))
#define twlSharedFont (valueBits3 & BIT(3))
#define chnSharedFont (valueBits3 & BIT(4))
#define korSharedFont (valueBits3 & BIT(5))
#define dsiWramMirrored (valueBits3 & BIT(6))
#define altReadMethod (valueBits3 & BIT(7))
#define dsiWareAsSlot1 (valueBits4 & BIT(0))
#define asyncCardReadMinimal (valueBits4 & BIT(1))
#define dsiBinariesForNtrTitle (valueBits4 & BIT(2))

#endif