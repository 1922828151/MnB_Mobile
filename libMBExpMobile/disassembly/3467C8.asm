/*
 * func-name: sub_3467C8
 * func-address: 0x3467c8
 * export-type: disassembly-fallback
 * callers: 0x3459fc, 0x346740
 * callees: 0x345a2c, 0x345b82, 0x34ef8c
 * fallback-reason: decompile returned None
 */

3467C8: MOVS            R3, #0x1EC
3467CC: MOVS            R2, #5
3467CE: STR             R2, [R6,R3]
3467D0: BL              sub_345A2C
3467D4: LDR             R0, =(aSocks4 - 0x3467DE); "socks4"
3467D6: MOVS            R1, R7
3467D8: MOVS            R2, #6
3467DA: ADD             R0, PC; "socks4"
3467DC: BL              Curl_raw_nequal
3467E0: CMP             R0, #0
3467E2: BNE             loc_3467E8
3467E4: BL              sub_345B82
3467E8: MOVS            R3, #0x114; int
3467EC: MOVS            R2, #4; int
3467EE: STR             R2, [R4,R3]
3467F0: BL              sub_345B82
3467F4: LDR             R0, [R4,#0x78]
3467F6: CMP             R0, #0
3467F8: BNE             loc_3467FC
3467FA: B               loc_3465DC
3467FC: MOV             R1, R8
3467FE: ADD             R1, R9
346800: LDR             R3, [R1]
346802: LDR             R3, [R3]
346804: BLX             R3
346806: STR             R7, [R4,#0x78]
346808: B               loc_3465DC