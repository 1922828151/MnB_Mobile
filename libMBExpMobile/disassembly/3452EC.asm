/*
 * func-name: sub_3452EC
 * func-address: 0x3452ec
 * export-type: disassembly-fallback
 * callers: 0x345068, 0x345cd4
 * callees: 0x51c64, 0x345f30
 * fallback-reason: decompile returned None
 */

3452EC: LDR             R1, =(a15_0 - 0x345302); "%15[^\n:]://%[^\n/?]%[^\n]"
3452EE: MOVS            R3, #0
3452F0: MOVS            R7, #0xDE
3452F2: STRB            R3, [R6]
3452F4: MOVS            R2, #0x80
3452F6: LSLS            R7, R7, #2
3452F8: LDR             R3, [R4,R2]
3452FA: LDR             R0, [R5,R7]; s
3452FC: MOV             R9, R2
3452FE: ADD             R1, PC; "%15[^\n:]://%[^\n/?]%[^\n]"
345300: LDR             R2, [SP,#arg_28]
345302: STR             R6, [SP,#arg_0]
345304: BLX             sscanf
345308: CMP             R0, #1
34530A: BGT             loc_345310
34530C: BL              sub_345F30
345310: LDR             R7, [SP,#arg_28]
345312: MOVS            R3, #0
345314: STR             R3, [SP,#arg_30]
345316: MOV             R9, R7