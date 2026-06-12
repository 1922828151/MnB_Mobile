/*
 * func-name: sub_3477EC
 * func-address: 0x3477ec
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x3477c2
 * callees: 0x343eb8, 0x346bf0
 * fallback-reason: decompile returned None
 */

3477EC: LDR             R2, [R2]
3477EE: MOVS            R3, #0x244
3477F2: STR             R2, [R0,R3]
3477F4: MOVS            R5, #0
3477F6: BL              sub_346BF0
3477FA: MOVS            R1, #0x2E8
3477FE: ADDS            R0, R0, R1; int
347800: LDR             R1, [R2]; s
347802: BL              sub_343EB8
347806: MOVS            R5, R0
347808: BL              sub_346BF0
34780C: MOVS            R3, #0x2CC
347810: ADDS            R0, R0, R3; int
347812: LDR             R1, [R2]; s
347814: BL              sub_343EB8
347818: MOVS            R5, R0
34781A: BL              sub_346BF0