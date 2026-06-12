/*
 * func-name: sub_3474EA
 * func-address: 0x3474ea
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x3474d4
 * callees: 0x346bf0
 * fallback-reason: decompile returned None
 */

3474EA: LDR             R2, [R2]
3474EC: MOVS            R3, #0x8E
3474EE: LDR             R1, =0x3FFE
3474F0: LSLS            R3, R3, #2
3474F2: STR             R2, [R0,R3]
3474F4: SUBS            R2, #1
3474F6: CMP             R2, R1
3474F8: BHI             loc_3474FC
3474FA: B               sub_34706A
3474FC: MOVS            R2, #0
3474FE: STR             R2, [R0,R3]
347500: MOVS            R5, #0
347502: BL              sub_346BF0