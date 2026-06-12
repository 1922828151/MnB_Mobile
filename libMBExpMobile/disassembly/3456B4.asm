/*
 * func-name: sub_3456B4
 * func-address: 0x3456b4
 * export-type: disassembly-fallback
 * callers: 0x345686
 * callees: 0x345f6c, 0x346070
 * fallback-reason: decompile returned None
 */

3456B4: MOVS            R2, #0xCB
3456B6: MOVS            R3, #0
3456B8: LSLS            R2, R2, #1
3456BA: STRB            R3, [R4,R2]
3456BC: LDR             R2, =0x197
3456BE: MOVS            R7, #0
3456C0: STRB            R3, [R4,R2]
3456C2: ADDS            R2, #2
3456C4: STRB            R3, [R4,R2]
3456C6: ADDS            R2, #8
3456C8: STRB            R3, [R4,R2]
3456CA: MOVS            R3, #1
3456CC: MOVS            R2, #0xE0
3456CE: STR             R3, [R4,#0x74]
3456D0: LSLS            R3, R2, #1
3456D2: LDR             R2, [R4,R3]
3456D4: MOV             R9, R3
3456D6: LDR             R3, [R2,#4]
3456D8: CMP             R3, #0
3456DA: BEQ             loc_3456EC
3456DC: MOVS            R0, R4
3456DE: BLX             R3
3456E0: SUBS            R6, R0, #0
3456E2: BEQ             loc_3456E8
3456E4: BL              sub_345F6C
3456E8: MOV             R6, R9
3456EA: LDR             R2, [R4,R6]
3456EC: MOVS            R3, #0x98
3456EE: LDR             R1, [R4,R3]
3456F0: CMP             R1, #0
3456F2: BGE             sub_3456F8
3456F4: BL              sub_346070