/*
 * func-name: sub_34BF0C
 * func-address: 0x34bf0c
 * export-type: disassembly-fallback
 * callers: 0x34c3e0
 * callees: 0x51760, 0x339f5c, 0x339fcc, 0x33d070, 0x33d8dc, 0x33ee68, 0x3439ec, 0x344178, 0x344c80, 0x344da4, 0x345068, 0x34a5dc, 0x34a680, 0x34a8b8, 0x34ad18, 0x34afd4, 0x34b214
 * fallback-reason: decompile returned None
 */

34BF0C: PUSH            {R4-R7,LR}
34BF0E: MOV             R7, R11
34BF10: MOV             R6, R10
34BF12: MOV             R5, R9
34BF14: MOV             R4, R8
34BF16: PUSH            {R4-R7}
34BF18: LDR             R1, =(_GLOBAL_OFFSET_TABLE_ - 0x34BF28)
34BF1A: SUB             SP, SP, #0x4C
34BF1C: MOVS            R3, #0
34BF1E: STR             R3, [SP,#0x70+var_30]
34BF20: STR             R3, [SP,#0x70+ptr]
34BF22: MOVS            R3, #0x93
34BF24: ADD             R1, PC; _GLOBAL_OFFSET_TABLE_
34BF26: LSLS            R3, R3, #3
34BF28: MOVS            R2, #1
34BF2A: STR             R1, [SP,#0x70+var_58]
34BF2C: STR             R2, [R0,R3]
34BF2E: MOVS            R6, R0
34BF30: BL              Curl_pretransfer
34BF34: STR             R0, [SP,#0x70+var_48]
34BF36: CMP             R0, #0
34BF38: BEQ             loc_34BF3C
34BF3A: B               loc_34C2CC
34BF3C: MOV             R3, SP
34BF3E: ADDS            R3, #0x40 ; '@'
34BF40: MOV             R2, SP
34BF42: ADDS            R2, #0x46 ; 'F'
34BF44: STR             R3, [SP,#0x70+var_60]
34BF46: MOV             R0, SP
34BF48: MOVS            R1, #0xE8
34BF4A: MOVS            R3, #0xF7
34BF4C: STR             R2, [SP,#0x70+var_64]
34BF4E: ADDS            R0, #0x47 ; 'G'
34BF50: LSLS            R1, R1, #1
34BF52: MOVS            R2, #0xB8
34BF54: LSLS            R3, R3, #2
34BF56: STR             R0, [SP,#0x70+var_5C]
34BF58: STR             R1, [SP,#0x70+var_54]
34BF5A: MOV             R11, R2
34BF5C: STR             R3, [SP,#0x70+var_50]
34BF5E: LDR             R0, [SP,#0x70+var_64]
34BF60: MOVS            R3, #1
34BF62: MOVS            R1, #7
34BF64: STRB            R3, [R0]
34BF66: MOVS            R0, R6
34BF68: BL              Curl_pgrsTime
34BF6C: MOVS            R0, R6
34BF6E: LDR             R1, [SP,#0x70+var_60]
34BF70: LDR             R2, [SP,#0x70+var_5C]
34BF72: LDR             R3, [SP,#0x70+var_64]
34BF74: BL              Curl_connect
34BF78: SUBS            R4, R0, #0
34BF7A: BEQ             loc_34BF7E
34BF7C: B               loc_34C0EE
34BF7E: LDR             R1, [SP,#0x70+var_5C]
34BF80: LDRB            R3, [R1]
34BF82: CMP             R3, #0
34BF84: BEQ             loc_34BF88
34BF86: B               loc_34C27E
34BF88: LDR             R3, =0x299
34BF8A: LDRB            R3, [R6,R3]
34BF8C: CMP             R3, #0
34BF8E: BEQ             loc_34BF92
34BF90: B               loc_34C346
34BF92: LDR             R0, [SP,#0x70+var_60]
34BF94: LDR             R1, [SP,#0x70+var_5C]
34BF96: BL              Curl_do
34BF9A: SUBS            R4, R0, #0
34BF9C: BEQ             loc_34BFA0
34BF9E: B               loc_34C0DE
34BFA0: LDR             R7, [SP,#0x70+var_30]
34BFA2: MOVS            R3, #0x35C
34BFA6: LDR             R5, [R7]
34BFA8: LDRB            R3, [R5,R3]
34BFAA: CMP             R3, #0
34BFAC: BEQ             loc_34BFBE
34BFAE: LDR             R3, =0x85D0
34BFB0: LDR             R3, [R5,R3]
34BFB2: CMP             R3, #4
34BFB4: BNE             loc_34BFB8
34BFB6: B               loc_34C326
34BFB8: CMP             R3, #6
34BFBA: BNE             loc_34BFBE
34BFBC: B               loc_34C326
34BFBE: LDR             R2, [SP,#0x70+var_64]
34BFC0: MOVS            R3, #0
34BFC2: STRB            R3, [R2]
34BFC4: MOVS            R3, #0x1CC
34BFC8: LDR             R3, [R7,R3]
34BFCA: MOV             R8, R3
34BFCC: ADDS            R3, #1
34BFCE: BNE             loc_34BFD2
34BFD0: B               loc_34C2D0
34BFD2: MOVS            R3, #0xD2
34BFD4: LDRB            R3, [R5,R3]
34BFD6: CMP             R3, #0
34BFD8: BNE             loc_34BFDC
34BFDA: B               loc_34C298
34BFDC: MOVS            R1, R5
34BFDE: ADDS            R1, #0x58 ; 'X'
34BFE0: MOVS            R2, #1
34BFE2: STR             R4, [SP,#0x70+var_3C]
34BFE4: STR             R1, [SP,#0x70+var_40]
34BFE6: STR             R2, [SP,#0x70+var_4C]
34BFE8: MOV             R9, R7
34BFEA: MOV             R4, R8
34BFEC: MOV             R10, R6
34BFEE: LDR             R0, [SP,#0x70+var_54]
34BFF0: MOV             R3, R9
34BFF2: MOV             R1, R11
34BFF4: LDR             R6, [R3,R0]
34BFF6: LDR             R3, [R5,R1]
34BFF8: LDR             R1, [SP,#0x70+var_50]
34BFFA: MOV             R0, R9
34BFFC: MOV             R8, R3
34BFFE: LDR             R2, [R0,R1]
34C000: CMP             R2, #0
34C002: BEQ             loc_34C010
34C004: MOVS            R0, #3
34C006: MOVS            R1, R3
34C008: BICS            R1, R0
34C00A: ANDS            R2, R0
34C00C: ORRS            R2, R1
34C00E: MOV             R8, R2
34C010: MOV             R1, R8
34C012: MOVS            R2, #2
34C014: ANDS            R1, R2
34C016: STR             R1, [SP,#0x70+var_44]
34C018: BNE             loc_34C01C
34C01A: B               loc_34C21E
34C01C: MOVS            R0, #0x1A0
34C020: ADDS            R2, R5, R0
34C022: LDR             R1, [R2]
34C024: LDR             R2, [R2,#4]
34C026: MOVS            R0, R1
34C028: ORRS            R0, R2
34C02A: BEQ             loc_34C02E
34C02C: B               loc_34C204
34C02E: MOVS            R1, #8
34C030: BICS            R3, R1
34C032: MOV             R2, R11
34C034: MOVS            R7, #0xFA
34C036: STR             R3, [R5,R2]
34C038: LSLS            R7, R7, #2
34C03A: MOVS            R3, #1
34C03C: MOV             R2, R8
34C03E: ANDS            R2, R3
34C040: MOV             R8, R2
34C042: BNE             loc_34C046
34C044: B               loc_34C18E
34C046: MOVS            R0, #0x1A8
34C04A: ADDS            R3, R5, R0
34C04C: LDR             R2, [R3]
34C04E: LDR             R3, [R3,#4]
34C050: MOVS            R1, R2
34C052: ORRS            R1, R3
34C054: BEQ             loc_34C058
34C056: B               loc_34C174
34C058: MOV             R2, R11
34C05A: LDR             R3, [R5,R2]
34C05C: MOVS            R2, #4
34C05E: MOV             R0, R11
34C060: BICS            R3, R2
34C062: STR             R3, [R5,R0]
34C064: LSLS            R2, R3, #0x1B
34C066: BPL             loc_34C06C
34C068: MOVS            R4, #1
34C06A: NEGS            R4, R4
34C06C: LSLS            R0, R3, #0x1A
34C06E: BPL             loc_34C074
34C070: MOVS            R6, #1
34C072: NEGS            R6, R6
34C074: LDR             R1, [SP,#0x70+var_4C]
34C076: CMP             R1, #0
34C078: BEQ             loc_34C128
34C07A: ADDS            R2, R6, #1
34C07C: BEQ             loc_34C124
34C07E: MOVS            R2, #0
34C080: MOVS            R0, R4
34C082: MOVS            R1, R6
34C084: BL              Curl_socket_ready
34C088: ADDS            R0, #1
34C08A: BNE             loc_34C150
34C08C: BLX             __errno
34C090: LDR             R3, [R0]
34C092: CMP             R3, #4
34C094: BEQ             loc_34C160
34C096: LDR             R7, [SP,#0x70+var_30]
34C098: MOV             R6, R10
34C09A: MOVS            R4, #0x38 ; '8'
34C09C: MOV             R8, R4
34C09E: MOVS            R0, R7
34C0A0: ADD             R1, SP, #0x70+ptr
34C0A2: BL              Curl_retry_request
34C0A6: CMP             R0, #0
34C0A8: BNE             loc_34C0AC
34C0AA: B               loc_34C2DC
34C0AC: MOVS            R7, R0
34C0AE: LDR             R2, [SP,#0x70+var_30]
34C0B0: MOVS            R3, #0xCA
34C0B2: MOVS            R1, #1
34C0B4: LSLS            R3, R3, #1
34C0B6: STRB            R1, [R2,R3]
34C0B8: LDR             R0, [SP,#0x70+var_30]; int
34C0BA: MOVS            R4, #0x134
34C0BE: LDR             R1, [R0,R4]; fd
34C0C0: ADDS            R3, R1, #1
34C0C2: BEQ             loc_34C0D0
34C0C4: BL              Curl_closesocket
34C0C8: LDR             R2, [SP,#0x70+var_30]
34C0CA: MOVS            R3, #1
34C0CC: NEGS            R3, R3
34C0CE: STR             R3, [R2,R4]
34C0D0: LDR             R0, [SP,#0x70+var_60]
34C0D2: MOVS            R1, R7
34C0D4: MOVS            R2, #0
34C0D6: BL              Curl_done
34C0DA: MOVS            R4, R7
34C0DC: B               loc_34C0EE
34C0DE: LDR             R3, [SP,#0x70+var_30]
34C0E0: CMP             R3, #0
34C0E2: BEQ             loc_34C0EE
34C0E4: LDR             R0, [SP,#0x70+var_60]
34C0E6: MOVS            R1, R4
34C0E8: MOVS            R2, #0
34C0EA: BL              Curl_done
34C0EE: LDR             R0, [SP,#0x70+ptr]; ptr
34C0F0: CMP             R0, #0
34C0F2: BEQ             loc_34C0FE
34C0F4: LDR             R3, =(Curl_cfree_ptr - 0x3D7128)
34C0F6: LDR             R1, [SP,#0x70+var_58]
34C0F8: LDR             R3, [R1,R3]; Curl_cfree
34C0FA: LDR             R3, [R3]; __imp_free
34C0FC: BLX             R3
34C0FE: CMP             R4, #0
34C100: BNE             loc_34C104
34C102: B               loc_34C2C0
34C104: LDR             R3, =0x84E0
34C106: LDRB            R3, [R6,R3]
34C108: CMP             R3, #0
34C10A: BNE             loc_34C10E
34C10C: B               loc_34C310
34C10E: MOVS            R0, R6
34C110: BL              Curl_posttransfer
34C114: ADD             SP, SP, #0x4C ; 'L'
34C116: MOVS            R0, R4
34C118: POP             {R2-R5}
34C11A: MOV             R8, R2
34C11C: MOV             R9, R3
34C11E: MOV             R10, R4
34C120: MOV             R11, R5
34C122: POP             {R4-R7,PC}
34C124: ADDS            R3, R4, #1
34C126: BNE             loc_34C07E
34C128: MOVS            R2, #0
34C12A: MOVS            R0, R5
34C12C: LDR             R1, [SP,#0x70+var_40]
34C12E: BL              Curl_timeleft
34C132: SUBS            R2, R0, #0
34C134: BGE             loc_34C138
34C136: B               loc_34C364
34C138: CMP             R2, #0
34C13A: BNE             loc_34C13E
34C13C: B               loc_34C27A
34C13E: CMP             R2, R7
34C140: BLT             loc_34C144
34C142: B               loc_34C27A
34C144: MOVS            R0, R4
34C146: MOVS            R1, R6
34C148: BL              Curl_socket_ready
34C14C: ADDS            R0, #1
34C14E: BEQ             loc_34C08C
34C150: MOV             R0, R9
34C152: LDR             R1, [SP,#0x70+var_64]
34C154: BL              Curl_readwrite
34C158: CMP             R0, #0
34C15A: BEQ             loc_34C15E
34C15C: B               loc_34C33A
34C15E: STR             R0, [SP,#0x70+var_4C]
34C160: LDR             R1, [SP,#0x70+var_64]
34C162: LDRB            R3, [R1]
34C164: CMP             R3, #0
34C166: BEQ             loc_34C16A
34C168: B               loc_34C35C
34C16A: MOVS            R3, #0x1CC
34C16E: MOV             R2, R9
34C170: LDR             R4, [R2,R3]
34C172: B               loc_34BFEE
34C174: MOVS            R1, #0x3E0
34C178: ADDS            R0, R5, R1
34C17A: LDR             R1, [R0,#4]
34C17C: CMP             R1, R3
34C17E: BGE             loc_34C182
34C180: B               loc_34C058
34C182: CMP             R1, R3
34C184: BNE             loc_34C18E
34C186: LDR             R3, [R0]
34C188: CMP             R3, R2
34C18A: BCS             loc_34C18E
34C18C: B               loc_34C058
34C18E: LDR             R1, =0x279
34C190: LDRB            R3, [R5,R1]
34C192: CMP             R3, #0
34C194: BNE             loc_34C1CE
34C196: MOVS            R2, #0x1A8
34C19A: ADDS            R3, R5, R2
34C19C: LDR             R0, [R3]
34C19E: LDR             R1, [R3,#4]
34C1A0: MOVS            R3, R0
34C1A2: ORRS            R3, R1
34C1A4: BEQ             loc_34C1CE
34C1A6: MOVS            R2, #0x3E0
34C1AA: ADDS            R3, R5, R2
34C1AC: LDR             R2, [R3]
34C1AE: LDR             R3, [R3,#4]
34C1B0: CMP             R3, R1
34C1B2: BGT             loc_34C1B6
34C1B4: B               loc_34C302
34C1B6: MOVS            R4, #0x238
34C1BA: LDR             R4, [R5,R4]
34C1BC: CMP             R4, #0
34C1BE: BNE             loc_34C1C4
34C1C0: MOVS            R4, #0x4000
34C1C4: STR             R4, [SP,#0x70+var_70]
34C1C6: BL              Curl_sleep_time
34C1CA: CMP             R0, R7
34C1CC: BLT             loc_34C1D0
34C1CE: MOVS            R0, R7
34C1D0: MOV             R3, R8
34C1D2: CMP             R3, #0
34C1D4: BEQ             loc_34C28C
34C1D6: MOV             R2, R11
34C1D8: LDR             R3, [R5,R2]
34C1DA: MOVS            R2, #4
34C1DC: MOV             R1, R11
34C1DE: ORRS            R3, R2
34C1E0: MOVS            R4, #1
34C1E2: STR             R3, [R5,R1]
34C1E4: MOVS            R7, R0
34C1E6: NEGS            R4, R4
34C1E8: B               loc_34C064
34C204: MOVS            R0, #0x3E8
34C208: ADDS            R7, R5, R0
34C20A: LDR             R0, [R7,#4]
34C20C: CMP             R0, R2
34C20E: BGE             loc_34C212
34C210: B               loc_34C02E
34C212: CMP             R0, R2
34C214: BNE             loc_34C21E
34C216: LDR             R2, [R7]
34C218: CMP             R2, R1
34C21A: BCS             loc_34C21E
34C21C: B               loc_34C02E
34C21E: LDR             R0, =0x279
34C220: LDRB            R3, [R5,R0]
34C222: CMP             R3, #0
34C224: BEQ             loc_34C260
34C226: MOVS            R1, #0x1A0
34C22A: ADDS            R3, R5, R1
34C22C: LDR             R0, [R3]
34C22E: LDR             R1, [R3,#4]
34C230: MOVS            R2, R0
34C232: ORRS            R2, R1
34C234: BEQ             loc_34C260
34C236: MOVS            R2, #0x3E8
34C23A: ADDS            R3, R5, R2
34C23C: LDR             R2, [R3]
34C23E: LDR             R3, [R3,#4]
34C240: CMP             R3, R1
34C242: BLE             loc_34C2F8
34C244: MOVS            R6, #0x238
34C248: LDR             R6, [R5,R6]
34C24A: CMP             R6, #0
34C24C: BNE             loc_34C252
34C24E: MOVS            R6, #0x4000
34C252: STR             R6, [SP,#0x70+var_70]
34C254: BL              Curl_sleep_time
34C258: LDR             R3, =0x3E7
34C25A: MOVS            R7, R0
34C25C: CMP             R0, R3
34C25E: BLE             loc_34C264
34C260: MOVS            R7, #0x3E8
34C264: LDR             R3, [SP,#0x70+var_44]
34C266: CMP             R3, #0
34C268: BEQ             loc_34C274
34C26A: MOV             R0, R11
34C26C: LDR             R3, [R5,R0]
34C26E: MOVS            R1, #8
34C270: ORRS            R3, R1
34C272: STR             R3, [R5,R0]
34C274: MOVS            R6, #1
34C276: NEGS            R6, R6
34C278: B               loc_34C03A
34C27A: MOVS            R2, R7
34C27C: B               loc_34C144
34C27E: LDR             R0, [SP,#0x70+var_30]
34C280: MOVS            R1, #0
34C282: BL              Curl_disconnect
34C286: STR             R4, [SP,#0x70+var_30]
34C288: MOVS            R4, #6
34C28A: B               loc_34C0EE
34C28C: MOV             R1, R11
34C28E: MOVS            R4, #1
34C290: LDR             R3, [R5,R1]
34C292: MOVS            R7, R0
34C294: NEGS            R4, R4
34C296: B               loc_34C064
34C298: LDR             R3, =0x277
34C29A: LDRB            R3, [R5,R3]
34C29C: CMP             R3, #0
34C29E: BNE             loc_34C2A2
34C2A0: B               loc_34BFDC
34C2A2: B               loc_34C09C
34C2A4: CMP             R4, #0
34C2A6: BEQ             loc_34C2F4
34C2A8: MOVS            R0, R6; int
34C2AA: LDR             R1, [SP,#0x70+ptr]; s
34C2AC: MOVS            R2, R5
34C2AE: BL              Curl_follow
34C2B2: SUBS            R4, R0, #0
34C2B4: BEQ             loc_34C2B8
34C2B6: B               loc_34C0EE
34C2B8: STR             R4, [SP,#0x70+ptr]
34C2BA: CMP             R5, #1
34C2BC: BEQ             loc_34C2C0
34C2BE: B               loc_34BF5E
34C2C0: MOVS            R0, R6
34C2C2: BL              Curl_posttransfer
34C2C6: SUBS            R4, R0, #0
34C2C8: BEQ             loc_34C2CC
34C2CA: B               loc_34C114
34C2CC: LDR             R4, [SP,#0x70+var_48]
34C2CE: B               loc_34C114
34C2D0: LDR             R0, [SP,#0x70+var_54]
34C2D2: LDR             R3, [R7,R0]
34C2D4: ADDS            R3, #1
34C2D6: BEQ             loc_34C2DA
34C2D8: B               loc_34BFD2
34C2DA: B               loc_34C09C
34C2DC: LDR             R3, [SP,#0x70+ptr]
34C2DE: CMP             R3, #0
34C2E0: BEQ             loc_34C37C
34C2E2: MOVS            R4, #1
34C2E4: MOVS            R5, #2
34C2E6: LDR             R0, [SP,#0x70+var_60]
34C2E8: MOVS            R1, #0
34C2EA: MOVS            R2, #0
34C2EC: BL              Curl_done
34C2F0: CMP             R0, #0
34C2F2: BEQ             loc_34C2A4
34C2F4: MOVS            R7, R0
34C2F6: B               loc_34C0DA
34C2F8: CMP             R3, R1
34C2FA: BNE             loc_34C260
34C2FC: CMP             R2, R0
34C2FE: BLS             loc_34C260
34C300: B               loc_34C244
34C302: CMP             R3, R1
34C304: BEQ             loc_34C308
34C306: B               loc_34C1CE
34C308: CMP             R2, R0
34C30A: BHI             loc_34C30E
34C30C: B               loc_34C1CE
34C30E: B               loc_34C1B6
34C310: MOVS            R0, R4
34C312: BL              curl_easy_strerror
34C316: SUBS            R2, R0, #0
34C318: BEQ             loc_34C36A
34C31A: LDR             R1, =(aSSSSSSLldSS+0x18 - 0x34C322); "%s"
34C31C: MOVS            R0, R6
34C31E: ADD             R1, PC; "%s"
34C320: BL              Curl_failf
34C324: B               loc_34C10E
34C326: MOVS            R3, #0x194
34C32A: MOVS            R2, #0
34C32C: STRB            R2, [R7,R3]
34C32E: LDR             R0, [SP,#0x70+var_60]
34C330: MOVS            R1, #0
34C332: BL              Curl_done
34C336: MOVS            R4, R0
34C338: B               loc_34C0EE
34C33A: MOV             R8, R0
34C33C: MOV             R6, R10
34C33E: CMP             R0, #0x38 ; '8'
34C340: BEQ             loc_34C378
34C342: MOV             R7, R8
34C344: B               loc_34C0AE
34C346: LDR             R2, [SP,#0x70+var_30]
34C348: MOVS            R3, #0x194
34C34C: STRB            R4, [R2,R3]
34C34E: LDR             R0, [SP,#0x70+var_60]
34C350: MOVS            R1, #0
34C352: MOVS            R2, #0
34C354: BL              Curl_done
34C358: MOVS            R4, R0
34C35A: B               loc_34C0EE
34C35C: LDR             R4, [SP,#0x70+var_3C]
34C35E: MOV             R6, R10
34C360: LDR             R7, [SP,#0x70+var_30]
34C362: B               loc_34C09C
34C364: MOV             R6, R10
34C366: MOVS            R7, #0x1C
34C368: B               loc_34C0AE
34C36A: LDR             R1, =(aUnspecifiedErr - 0x34C374); "unspecified error %d"
34C36C: MOVS            R0, R6
34C36E: MOVS            R2, R4
34C370: ADD             R1, PC; "unspecified error %d"
34C372: BL              Curl_failf
34C376: B               loc_34C10E
34C378: LDR             R7, [SP,#0x70+var_30]
34C37A: B               loc_34C09E
34C37C: MOV             R3, R8
34C37E: CMP             R3, #0
34C380: BNE             loc_34C342
34C382: MOVS            R3, #0xC4
34C384: LDR             R0, [R6,R3]; s
34C386: CMP             R0, #0
34C388: BEQ             loc_34C3A4
34C38A: LDR             R1, [SP,#0x70+var_58]
34C38C: LDR             R3, =(Curl_cstrdup_ptr - 0x3D7128)
34C38E: LDR             R3, [R1,R3]; Curl_cstrdup
34C390: LDR             R3, [R3]; strdup
34C392: BLX             R3
34C394: STR             R0, [SP,#0x70+ptr]
34C396: CMP             R0, #0
34C398: BEQ             loc_34C3A0
34C39A: MOVS            R4, #1
34C39C: MOVS            R5, #3
34C39E: B               loc_34C2E6
34C3A0: MOVS            R7, #0x1B
34C3A2: B               loc_34C0AE
34C3A4: MOVS            R3, #0xC0
34C3A6: LDR             R0, [R6,R3]; s
34C3A8: CMP             R0, #0
34C3AA: BEQ             loc_34C3C2
34C3AC: LDR             R2, [SP,#0x70+var_58]
34C3AE: LDR             R3, =(Curl_cstrdup_ptr - 0x3D7128)
34C3B0: LDR             R3, [R2,R3]; Curl_cstrdup
34C3B2: LDR             R3, [R3]; strdup
34C3B4: BLX             R3
34C3B6: STR             R0, [SP,#0x70+ptr]
34C3B8: CMP             R0, #0
34C3BA: BEQ             loc_34C3A0
34C3BC: MOVS            R4, #1
34C3BE: MOVS            R5, #1
34C3C0: B               loc_34C2E6
34C3C2: MOVS            R4, #0
34C3C4: MOVS            R5, #0
34C3C6: B               loc_34C2E6