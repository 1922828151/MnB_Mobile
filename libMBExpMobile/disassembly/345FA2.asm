/*
 * func-name: sub_345FA2
 * func-address: 0x345fa2
 * export-type: disassembly-fallback
 * callers: 0x34576c
 * callees: 0x51b68, 0x3439ec, 0x345454
 * fallback-reason: decompile returned None
 */

345FA2: CMP             R6, #0
345FA4: BNE             loc_345FA8
345FA6: B               sub_345866
345FA8: ADDS            R7, R6, #1
345FAA: MOVS            R2, #0xA; base
345FAC: MOVS            R0, R7; nptr
345FAE: ADD             R1, SP, #endptr; endptr
345FB0: BLX             strtoul
345FB4: LDR             R3, [SP,#endptr]
345FB6: MOVS            R2, R0
345FB8: CMP             R7, R3
345FBA: BNE             loc_345FBE
345FBC: B               loc_3460FE
345FBE: LDRB            R1, [R3]
345FC0: CMP             R1, #0
345FC2: BEQ             loc_345FC6
345FC4: B               loc_3460FE
345FC6: LDR             R3, =0xFFFF
345FC8: CMP             R0, R3
345FCA: BHI             loc_345FCE
345FCC: B               loc_34629E
345FCE: LDR             R1, =(aPortNumberTooL - 0x345FD8); "Port number too large: %lu"
345FD0: MOVS            R0, R5
345FD2: MOVS            R6, #3
345FD4: ADD             R1, PC; "Port number too large: %lu"
345FD6: BL              Curl_failf
345FDA: BL              sub_345454
345FDE: ADDS            R2, R6, #1
345FE0: STR             R2, [SP,#arg_3C]
345FE2: LDRB            R3, [R6,#(byte_4 - 3)]
345FE4: CMP             R3, #0
345FE6: BEQ             loc_3460E0
345FE8: LDR             R2, =0xD80
345FEA: MOV             R6, R8
345FEC: MOVS            R0, #0x44 ; 'D'; int
345FEE: LDR             R2, [R6,R2]
345FF0: LDR             R6, [SP,#arg_3C]
345FF2: LDR             R1, [R2]; int
345FF4: B               loc_345FFE
345FF6: ADDS            R6, #1
345FF8: LDRB            R3, [R6]; int
345FFA: CMP             R3, #0
345FFC: BEQ             loc_3460E2
345FFE: ADDS            R2, R1, R3
346000: LDRB            R2, [R2,#1]
346002: ANDS            R2, R0; int
346004: BNE             loc_345FF6
346006: CMP             R3, #0x3A ; ':'
346008: BEQ             loc_345FF6
34600A: CMP             R3, #0x25 ; '%'
34600C: BEQ             loc_345FF6
34600E: CMP             R3, #0x2E ; '.'
346010: BEQ             loc_345FF6
346012: CMP             R3, #0x5D ; ']'
346014: BNE             loc_3460E2
346016: STRB            R2, [R6]
346018: ADDS            R6, #1
34601A: B               loc_345C56
3460FE: CMP             R2, #0
346100: BEQ             loc_346106
346102: BL              sub_345866
346106: STRB            R2, [R6]
346108: BL              sub_345866