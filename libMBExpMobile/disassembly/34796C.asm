/*
 * func-name: sub_34796C
 * func-address: 0x34796c
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347944
 * callees: 0x346bf0
 * fallback-reason: decompile returned None
 */

34796C: LDR             R1, [R2]
34796E: MOVS            R3, #0x86
347970: MOVS            R2, #1
347972: MOVS            R0, R1
347974: ANDS            R0, R2
347976: LSLS            R3, R3, #1
347978: STRB            R0, [R4,R3]
34797A: LDR             R3, =0x10D
34797C: LSRS            R1, R1, #1
34797E: ANDS            R2, R1
347980: STRB            R2, [R4,R3]
347982: MOVS            R5, #0
347984: BL              sub_346BF0