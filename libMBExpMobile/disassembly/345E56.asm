/*
 * func-name: sub_345E56
 * func-address: 0x345e56
 * export-type: disassembly-fallback
 * callers: 0x345642
 * callees: 0x513dc, 0x519b8, 0x345466, 0x345534, 0x345536, 0x345662, 0x348a74
 * fallback-reason: decompile returned None
 */

345E56: MOVS            R6, #0
345E58: MOVS            R1, #0; c
345E5A: MOVS            R2, #0xFC; n
345E5C: ADD             R0, SP, #s; s
345E5E: STR             R6, [SP,#arg_5C]
345E60: BLX             memset
345E64: MOVS            R1, #0; c
345E66: ADD             R0, SP, #arg_160; s
345E68: MOVS            R2, #0xFC; n
345E6A: STR             R6, [SP,#arg_15C]
345E6C: BLX             memset
345E70: MOVS            R3, #0x328
345E74: LDR             R1, [R5,R3]; src
345E76: CMP             R1, #0
345E78: BEQ             loc_345E8A
345E7A: MOVS            R2, #0x80
345E7C: LDR             R0, [SP,#dest]; dest
345E7E: LSLS            R2, R2, #1; n
345E80: BLX             strncpy
345E84: LDR             R0, [SP,#dest]
345E86: MOVS            R3, #0xFF
345E88: STRB            R6, [R0,R3]
345E8A: MOVS            R3, #0x32C
345E8E: LDR             R1, [R5,R3]; src
345E90: CMP             R1, #0
345E92: BEQ             loc_345EA6
345E94: ADD             R6, SP, #arg_15C
345E96: MOVS            R2, #0x100; n
345E9A: MOVS            R0, R6; dest
345E9C: BLX             strncpy
345EA0: MOVS            R2, #0
345EA2: MOVS            R3, #0xFF
345EA4: STRB            R2, [R6,R3]
345EA6: MOVS            R3, #0
345EA8: MOVS            R0, R5; int
345EAA: LDR             R1, [SP,#dest]; s
345EAC: MOVS            R2, #0
345EAE: BL              curl_easy_unescape
345EB2: MOVS            R3, #0x10C
345EB6: STR             R0, [R4,R3]
345EB8: CMP             R0, #0
345EBA: BNE             loc_345EC0
345EBC: BL              sub_345534
345EC0: MOVS            R3, #0
345EC2: MOVS            R0, R5; int
345EC4: ADD             R1, SP, #arg_15C; s
345EC6: MOVS            R2, #0
345EC8: BL              curl_easy_unescape
345ECC: MOVS            R3, #0x110
345ED0: STR             R0, [R4,R3]
345ED2: CMP             R0, #0
345ED4: BEQ             loc_345EDA
345ED6: BL              sub_345662
345EDA: MOVS            R6, #0x1B
345EDC: BL              sub_345536
345EE0: LDR             R4, [SP,#arg_2C]
345EE2: MOVS            R3, #1
345EE4: MOVS            R6, #0
345EE6: STRB            R3, [R4]
345EE8: BL              sub_345466
345EEC: LDR             R0, =0xC80
345EEE: LDR             R1, =0x7D8
345EF0: STR             R7, [SP,#arg_40]
345EF2: MOV             R10, R0
345EF4: MOV             R9, R1
345EF6: B               loc_345C4C