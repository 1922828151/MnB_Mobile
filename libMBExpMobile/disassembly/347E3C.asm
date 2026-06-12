/*
 * func-name: sub_347E3C
 * func-address: 0x347e3c
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347e10
 * callees: 0x33dd50, 0x346bee, 0x346bf0, 0x34706a
 * fallback-reason: decompile returned None
 */

347E3C: LDR             R3, =0x272D
347E3E: CMP             R1, R3
347E40: BEQ             loc_347E6E
347E42: ADDS            R3, #2
347E44: CMP             R1, R3
347E46: BEQ             loc_347E4C
347E48: BL              sub_346BEE
347E4C: LDR             R1, [R2]
347E4E: CMP             R1, #0
347E50: BNE             loc_347E56
347E52: BL              sub_34706A
347E56: MOVS            R5, #0x388
347E5A: LDR             R0, [R0,R5]
347E5C: BL              curl_slist_append
347E60: SUBS            R6, R0, #0
347E62: BNE             loc_347E66
347E64: B               loc_348280
347E66: STR             R6, [R4,R5]
347E68: MOVS            R5, #0
347E6A: BL              sub_346BF0
347E6E: LDR             R2, [R2]
347E70: MOVS            R3, #0xF0
347E72: MOVS            R5, #0
347E74: STR             R2, [R0,R3]
347E76: BL              sub_346BF0