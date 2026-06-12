/*
 * func-name: sub_346070
 * func-address: 0x346070
 * export-type: disassembly-fallback
 * callers: 0x3456b4, 0x345cd4
 * callees: 0x3456f8
 * fallback-reason: decompile returned None
 */

346070: LDR             R2, [R2,#0x38]
346072: STR             R2, [R4,R3]
346074: BL              sub_3456F8
346078: MOVS            R2, #0x1C0
34607C: LDR             R3, [R4,R2]
34607E: LDR             R3, [R3,#0x3C]
346080: LSLS            R6, R3, #0x1F
346082: BMI             loc_34608C
346084: LDR             R1, [SP,#arg_38]
346086: MOV             R0, R8
346088: LDR             R3, [R0,R1]
34608A: STR             R3, [R4,R2]
34608C: LDR             R3, =0x197
34608E: MOVS            R2, #1
346090: STRB            R2, [R4,R3]
346092: B               loc_345CB0