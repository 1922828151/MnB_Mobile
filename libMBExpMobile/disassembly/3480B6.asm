/*
 * func-name: sub_3480B6
 * func-address: 0x3480b6
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x348078
 * callees: 0x346bee, 0x346bf0, 0x34706a
 * fallback-reason: decompile returned None
 */

3480B6: CMP             R1, #0x50 ; 'P'
3480B8: BEQ             loc_3480D0
3480BA: CMP             R1, #0x51 ; 'Q'
3480BC: BEQ             loc_3480C2
3480BE: BL              sub_346BEE
3480C2: LDR             R2, [R2]
3480C4: MOVS            R3, #0x200
3480C8: STR             R2, [R0,R3]
3480CA: MOVS            R5, #0
3480CC: BL              sub_346BF0
3480D0: LDR             R3, [R2]
3480D2: CMP             R3, #0
3480D4: BNE             loc_3480DA
3480D6: BL              sub_34706A
3480DA: MOVS            R3, #0x1EC
3480DE: MOVS            R2, #1
3480E0: STR             R2, [R0,R3]
3480E2: LDR             R2, =0x279
3480E4: MOVS            R3, #0
3480E6: MOVS            R5, #0
3480E8: STRB            R3, [R0,R2]
3480EA: SUBS            R2, #2
3480EC: STRB            R3, [R0,R2]
3480EE: BL              sub_346BF0