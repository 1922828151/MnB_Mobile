/*
 * func-name: sub_34760E
 * func-address: 0x34760e
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347602
 * callees: 0x346bf0
 * fallback-reason: decompile returned None
 */

34760E: LDR             R2, [R2]
347610: MOVS            R5, #0
347612: SUBS            R3, R2, #1
347614: SBCS            R2, R3
347616: LDR             R3, =0x271
347618: STRB            R2, [R0,R3]
34761A: BL              sub_346BF0