/*
 * func-name: sub_347934
 * func-address: 0x347934
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347922
 * callees: 0x346bf0
 * fallback-reason: decompile returned None
 */

347934: LDR             R2, [R2]
347936: MOVS            R5, #0
347938: SUBS            R3, R2, #1
34793A: SBCS            R2, R3
34793C: LDR             R3, =0x286
34793E: STRB            R2, [R0,R3]
347940: BL              sub_346BF0