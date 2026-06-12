/*
 * func-name: sub_345CC0
 * func-address: 0x345cc0
 * export-type: disassembly-fallback
 * callers: 0x345336, 0x345cba
 * callees: 0x345370, 0x345378
 * fallback-reason: decompile returned None
 */

345CC0: LDRB            R3, [R6]
345CC2: CMP             R3, #0
345CC4: BEQ             loc_345CCA
345CC6: BL              sub_345370
345CCA: MOVS            R3, #0x2F ; '/'
345CCC: STRB            R3, [R6]
345CCE: STRB            R7, [R6,#1]
345CD0: BL              sub_345378