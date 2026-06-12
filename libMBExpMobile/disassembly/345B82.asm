/*
 * func-name: sub_345B82
 * func-address: 0x345b82
 * export-type: disassembly-fallback
 * callers: 0x345686, 0x345cee, 0x3467c8
 * callees: 0x50f68, 0x51c64, 0x51ca0, 0x348a74
 * fallback-reason: decompile returned None
 */

345B82: MOVS            R0, R6; s
345B84: MOVS            R1, #0x40 ; '@'; c
345B86: BLX             strchr
345B8A: STR             R0, [SP,#s]
345B8C: CMP             R0, #0
345B8E: BNE             loc_345B92
345B90: B               loc_345EEC
345B92: LDR             R2, [SP,#arg_28]
345B94: MOVS            R3, #0
345B96: MOVS            R0, #0xAE
345B98: STRB            R3, [R2]
345B9A: LDR             R1, =(a255255 - 0x345BAC); "%255[^:@]:%255[^@]"
345B9C: LSLS            R0, R0, #1
345B9E: MOV             R2, SP
345BA0: ADD             R0, SP
345BA2: ADDS            R2, #0x5C ; '\'
345BA4: MOV             R10, R0
345BA6: STR             R2, [SP,#arg_28]
345BA8: ADD             R1, PC; "%255[^:@]:%255[^@]"
345BAA: MOVS            R0, R6; s
345BAC: MOV             R2, R10
345BAE: LDR             R3, [SP,#arg_28]
345BB0: BLX             sscanf
345BB4: CMP             R0, #0
345BB6: BGT             loc_345BBA
345BB8: B               loc_345EEC
345BBA: MOVS            R6, #0x10C
345BBE: LDR             R0, [R4,R6]; ptr
345BC0: CMP             R0, #0
345BC2: BNE             loc_345BC6
345BC4: B               loc_34618C
345BC6: LDR             R1, =0x7D8
345BC8: MOV             R2, R8
345BCA: MOV             R9, R1
345BCC: ADD             R2, R9
345BCE: LDR             R3, [R2]
345BD0: LDR             R3, [R3]
345BD2: BLX             R3
345BD4: MOVS            R3, #0
345BD6: STR             R3, [R4,R6]
345BD8: MOVS            R3, #0
345BDA: MOVS            R0, R5; int
345BDC: MOV             R1, R10; s
345BDE: MOVS            R2, #0
345BE0: BL              curl_easy_unescape
345BE4: MOVS            R3, #0x10C
345BE8: STR             R0, [R4,R3]
345BEA: CMP             R0, #0
345BEC: BNE             loc_345BF0
345BEE: B               loc_34602C
345BF0: MOVS            R6, #0x110
345BF4: LDR             R0, [R4,R6]; ptr
345BF6: CMP             R0, #0
345BF8: BEQ             loc_345C08
345BFA: MOV             R1, R8
345BFC: ADD             R1, R9
345BFE: LDR             R3, [R1]
345C00: LDR             R3, [R3]
345C02: BLX             R3
345C04: MOVS            R3, #0
345C06: STR             R3, [R4,R6]
345C08: MOVS            R3, #0
345C0A: MOVS            R0, R5; int
345C0C: LDR             R1, [SP,#arg_28]; s
345C0E: MOVS            R2, #0
345C10: BL              curl_easy_unescape
345C14: MOVS            R3, #0x110
345C18: STR             R0, [R4,R3]
345C1A: CMP             R0, #0
345C1C: BNE             loc_345C20
345C1E: B               loc_34602C
345C20: LDR             R6, =0xC80
345C22: LDR             R3, =0x199
345C24: MOVS            R2, #1
345C26: MOV             R10, R6
345C28: MOV             R0, R8
345C2A: STRB            R2, [R4,R3]
345C2C: ADD             R0, R10
345C2E: LDR             R3, [R0]
345C30: LDR             R0, [SP,#s]
345C32: LDR             R3, [R3]
345C34: ADDS            R0, #1; s
345C36: BLX             R3
345C38: SUBS            R6, R0, #0
345C3A: BNE             loc_345C3E
345C3C: B               loc_34602C
345C3E: MOV             R2, R8
345C40: ADD             R2, R9
345C42: LDR             R3, [R2]
345C44: MOVS            R0, R7; ptr
345C46: LDR             R3, [R3]
345C48: BLX             R3
345C4A: STR             R6, [SP,#ptr]
345C4C: LDRB            R3, [R6]
345C4E: STR             R6, [SP,#s]
345C50: CMP             R3, #0x5B ; '['
345C52: BNE             loc_345C56
345C54: B               loc_345FDE
345C56: MOVS            R0, R6; s
345C58: MOVS            R1, #0x3A ; ':'; c
345C5A: BLX             strchr
345C5E: SUBS            R6, R0, #0
345C60: BNE             loc_345C64
345C62: B               loc_345F84
345C64: MOVS            R3, #0
345C66: STRB            R3, [R6]
345C68: ADDS            R0, R6, #1; nptr
345C6A: MOVS            R1, #0; endptr
345C6C: MOVS            R2, #0xA; base
345C6E: BLX             strtol
345C72: MOVS            R3, #0x98
345C74: STR             R0, [R4,R3]
345C76: MOV             R0, R8
345C78: ADD             R0, R10
345C7A: LDR             R3, [R0]
345C7C: LDR             R0, [SP,#s]; s
345C7E: MOVS            R6, #0x88
345C80: LDR             R3, [R3]
345C82: BLX             R3
345C84: MOV             R1, R8
345C86: MOVS            R3, #0x90
345C88: ADD             R1, R9
345C8A: STR             R0, [R4,R6]
345C8C: STR             R0, [R4,R3]
345C8E: LDR             R3, [R1]
345C90: LDR             R0, [SP,#ptr]; ptr
345C92: LDR             R3, [R3]
345C94: BLX             R3
345C96: LDR             R3, [R4,R6]
345C98: CMP             R3, #0
345C9A: BNE             loc_345C9E
345C9C: B               sub_345534
345C9E: MOVS            R3, #0x114
345CA2: LDR             R3, [R4,R3]
345CA4: CMP             R3, #1
345CA6: BHI             loc_345CAA
345CA8: B               loc_346078
345CAA: LDR             R3, =0x197
345CAC: MOVS            R2, #0
345CAE: STRB            R2, [R4,R3]
345CB0: MOVS            R3, #0x196
345CB4: MOVS            R2, #1
345CB6: STRB            R2, [R4,R3]
345CB8: B               loc_3456CA
34602C: MOV             R4, R8
34602E: ADD             R4, R9
346030: LDR             R3, [R4]
346032: MOVS            R0, R7
346034: MOVS            R6, #0x1B
346036: LDR             R3, [R3]
346038: BLX             R3
34603A: BL              sub_345536