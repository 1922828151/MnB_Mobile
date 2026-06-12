/*
 * func-name: sub_3412F4
 * func-address: 0x3412f4
 * export-type: disassembly-fallback
 * callers: 0x3410c0, 0x3412f4, 0x341a44, 0x341ce0
 * callees: 0x3403d8, 0x340458, 0x3436c0, 0x343a88, 0x343dd8
 * fallback-reason: decompile returned None
 */

3412F4: MOVS            R3, #0x274
3412F8: LDRB            R2, [R4,R3]
3412FA: MOVS            R5, #3
3412FC: NEGS            R3, R2
3412FE: ADCS            R3, R2
341300: SUBS            R5, R5, R3
341302: MOVS            R3, #0x280
341306: LDRB            R3, [R4,R3]
341308: CMP             R3, #0
34130A: BEQ             loc_34130E
34130C: B               loc_34147C
34130E: MOVS            R3, #0x80
341310: LDR             R2, [R4,R3]; dest
341312: MOVS            R0, R7; int
341314: LDR             R3, [R4,#0x70]; n
341316: MOVS            R1, R5; int
341318: BL              Curl_client_write
34131C: CMP             R0, #0
34131E: BEQ             loc_341322
341320: B               loc_341A2A
341322: MOVS            R3, #0x8600
341326: LDR             R1, [R4,R3]
341328: LDR             R2, [R4,#0x70]
34132A: ADDS            R1, R2, R1
34132C: STR             R1, [R4,R3]
34132E: LDR             R3, [R4,#0x48]
341330: ADDS            R2, R3, R2
341332: LDR             R3, =0x4AC
341334: STR             R2, [R4,#0x48]
341336: LDR             R3, [R4,R3]
341338: STR             R0, [R4,#0x70]
34133A: STR             R3, [R4,#0x6C]
34133C: B               loc_34139E
34133E: MOVS            R3, #0x60 ; '`'
341340: MOVS            R2, #0
341342: STRB            R2, [R4,R3]
341344: LDR             R3, [R4,#0x18]
341346: ADDS            R3, #1
341348: BEQ             loc_34134C
34134A: B               loc_34119A
34134C: LDR             R3, [R4,#0x1C]
34134E: ADDS            R3, #1
341350: BEQ             loc_341354
341352: B               loc_34119A
341354: MOVS            R3, #0xD0
341356: LDRB            R3, [R4,R3]
341358: CMP             R3, #0
34135A: BEQ             loc_34135E
34135C: B               loc_34119A
34135E: MOVS            R5, #0x194
341362: LDRB            R3, [R7,R5]
341364: CMP             R3, #0
341366: BEQ             loc_34136A
341368: B               loc_34119A
34136A: MOVS            R3, #0x118
34136E: LDR             R3, [R7,R3]
341370: CMP             R3, #0xA
341372: BGT             loc_341376
341374: B               loc_34119A
341376: MOVS            R3, #0x1C0
34137A: LDR             R3, [R7,R3]
34137C: LDR             R3, [R3,#0x3C]
34137E: LSLS            R0, R3, #0xD
341380: BPL             loc_341384
341382: B               loc_34119A
341384: LDR             R1, =(aNoChunkNoClose - 0x34138C); "no chunk, no close, no size. Assume clo"...
341386: MOVS            R0, R4
341388: ADD             R1, PC; "no chunk, no close, no size. Assume clo"...
34138A: BL              Curl_infof
34138E: MOVS            R3, #1
341390: STRB            R3, [R7,R5]
341392: B               loc_34119A
341394: LDR             R3, =0x4AC
341396: LDR             R3, [R4,R3]
341398: STR             R3, [R4,#0x6C]
34139A: MOVS            R3, #0
34139C: STR             R3, [R4,#0x70]
34139E: LDR             R0, [SP,#arg_14]
3413A0: LDRB            R3, [R0]
3413A2: CMP             R3, #0
3413A4: BNE             loc_3413B0
3413A6: LDR             R5, [R4,#0x74]
3413A8: LDRB            R3, [R5]
3413AA: CMP             R3, #0
3413AC: BEQ             loc_3413B0
3413AE: B               loc_34110C
3413B0: LDR             R5, [SP,#arg_10]
3413B2: B               sub_341284
3413B4: STR             R2, [R4,R3]
3413B6: MOVS            R3, #0xB8
3413B8: LDR             R1, [R4,R3]
3413BA: MOVS            R2, #2
3413BC: ORRS            R2, R1
3413BE: STR             R2, [R4,R3]
3413C0: B               loc_34119A
3413C2: MOVS            R3, #0xD0
3413C4: LDRB            R3, [R4,R3]
3413C6: CMP             R3, #0
3413C8: BNE             loc_3413CC
3413CA: B               loc_3416A4
3413CC: MOVS            R2, #1
3413CE: NEGS            R2, R2
3413D0: ASRS            R3, R2, #0x1F
3413D2: STR             R2, [R4,#0x18]
3413D4: STR             R3, [R4,#0x1C]
3413D6: STR             R2, [R4,#0x28]
3413D8: STR             R3, [R4,#0x2C]
3413DA: LDR             R2, [R4,#0x28]
3413DC: LDR             R3, [R4,#0x2C]
3413DE: ORRS            R2, R3
3413E0: BNE             loc_3413E4
3413E2: B               loc_34123A
3413E4: LDR             R2, [SP,#0x68+var_54]
3413E6: LDRB            R3, [R2]
3413E8: CMP             R3, #0
3413EA: BEQ             loc_3413EE
3413EC: B               loc_341240
3413EE: MOVS            R3, #0x280
3413F2: LDRB            R3, [R4,R3]
3413F4: CMP             R3, #0
3413F6: BNE             loc_3413FA
3413F8: B               loc_341256
3413FA: LDR             R2, [R4,#0x78]
3413FC: MOVS            R0, R4
3413FE: MOVS            R1, #1
341400: MOV             R3, R9
341402: STR             R7, [SP,#0x68+var_68]
341404: MOVS            R5, #0
341406: BL              Curl_debug
34140A: B               sub_341284
341438: LDR             R0, [R4,R5]; s
34143A: BL              sub_340458
34143E: SUBS            R5, R0, #0
341440: BNE             loc_341444
341442: B               loc_341AEC
341444: LDRB            R3, [R5]
341446: CMP             R3, #0
341448: BNE             loc_34144C
34144A: B               loc_341824
34144C: LDR             R1, =0x8614
34144E: LDR             R0, [R4,R1]; ptr
341450: MOV             R8, R1
341452: CMP             R0, #0
341454: BEQ             loc_341466
341456: LDR             R2, [SP,#0x68+var_5C]
341458: LDR             R3, =0x7D8
34145A: LDR             R3, [R2,R3]
34145C: LDR             R3, [R3]
34145E: BLX             R3
341460: MOVS            R3, #0
341462: MOV             R0, R8
341464: STR             R3, [R4,R0]
341466: LDR             R3, =0x8614
341468: STR             R5, [R4,R3]
34146A: B               sub_3412F4
34146C: MOVS            R0, R4
34146E: BL              sub_3403D8
341472: CMP             R0, #0
341474: BNE             loc_341478
341476: B               loc_341BDE
341478: LDR             R1, [R4,R5]
34147A: B               loc_341166
34147C: MOVS            R3, #0x80
34147E: LDR             R2, [R4,R3]
341480: MOVS            R0, R4
341482: LDR             R3, [R4,#0x70]
341484: MOVS            R1, #1
341486: STR             R7, [SP,#arg_0]
341488: BL              Curl_debug
34148C: B               loc_34130E
3416A4: LDR             R2, [R4,#0x18]
3416A6: LDR             R3, [R4,#0x1C]
3416A8: ADDS            R5, R2, #1
3416AA: BEQ             loc_3416AE
3416AC: B               loc_341226
3416AE: ADDS            R0, R3, #1
3416B0: BEQ             loc_3416B4
3416B2: B               loc_341226
3416B4: B               loc_3413DA
3416B6: CMP             R3, R1
3416B8: BNE             loc_3416C0
3416BA: CMP             R2, R0
3416BC: BLS             loc_3416C0
3416BE: B               loc_341570
3416C0: CMP             R3, #0
3416C2: BGE             loc_3416C6
3416C4: B               loc_341A4C
3416C6: STR             R2, [R4,#0x18]
3416C8: STR             R3, [R4,#0x1C]
3416CA: STR             R2, [R4,#0x28]
3416CC: STR             R3, [R4,#0x2C]
3416CE: MOVS            R0, R4
3416D0: BL              Curl_pgrsSetDownloadSize
3416D4: B               sub_3412F4
3416D6: ADDS            R3, #0x8D
3416D8: ADDS            R3, #0xFF
3416DA: LDRB            R3, [R7,R3]
3416DC: CMP             R3, #0
3416DE: BNE             loc_3416E2
3416E0: B               loc_3412D6
3416E2: LDR             R1, =(aProxyConnectio - 0x3416EE); "Proxy-Connection:"
3416E4: LDR             R2, =(aClose_0 - 0x3416F0); "close"
3416E6: MOVS            R3, #0x80
3416E8: LDR             R0, [R4,R3]; int
3416EA: ADD             R1, PC; "Proxy-Connection:"
3416EC: ADD             R2, PC; "close"
3416EE: BL              Curl_compareheader
3416F2: CMP             R0, #0
3416F4: BEQ             loc_3416F8
3416F6: B               loc_341AD6
3416F8: MOVS            R3, #0x118
3416FC: LDR             R3, [R7,R3]
3416FE: B               loc_3412D0
341700: LDR             R0, =(aTransferEncodi - 0x34170A); "Transfer-Encoding:"
341702: LDR             R1, [R4,R5]
341704: MOVS            R2, #0x12
341706: ADD             R0, PC; "Transfer-Encoding:"
341708: BL              Curl_raw_nequal
34170C: CMP             R0, #0
34170E: BNE             loc_341712
341710: B               loc_341942
341712: LDR             R2, =(aGzip - 0x34171E); "gzip"
341714: LDR             R3, =(aXGzip - 0x341720); "x-gzip"
341716: LDR             R5, [R4,R5]
341718: LDR             R1, =(aChunked - 0x34174E); "chunked"
34171A: ADD             R2, PC; "gzip"
34171C: ADD             R3, PC; "x-gzip"
34171E: ADDS            R5, #0x12
341720: MOV             R10, R1
341722: STR             R2, [SP,#0x68+var_38]
341724: STR             R3, [SP,#0x68+var_34]
341726: LDRB            R3, [R5]
341728: CMP             R3, #0
34172A: BEQ             loc_341748
34172C: ADDS            R0, R3, #1
34172E: BEQ             loc_341744
341730: LDR             R2, =(_ctype__ptr - 0x3D7128)
341732: LDR             R1, [SP,#0x68+var_5C]
341734: LDR             R2, [R1,R2]; _ctype_
341736: LDR             R2, [R2]
341738: ADDS            R2, R2, R3
34173A: LDRB            R2, [R2,#1]
34173C: LSLS            R0, R2, #0x1C
34173E: BPL             loc_341744
341740: ADDS            R5, #1
341742: B               loc_341726
341744: CMP             R3, #0x2C ; ','
341746: BEQ             loc_341740
341748: MOV             R0, R10
34174A: ADD             R0, PC; "chunked"
34174C: MOVS            R1, R5
34174E: MOVS            R2, #7
341750: BL              Curl_raw_nequal
341754: CMP             R0, #0
341756: BNE             loc_3417E4
341758: MOVS            R1, #0xA0
34175A: LDR             R2, [R4,R1]
34175C: MOV             R8, R1
34175E: MOV             R9, R2
341760: CMP             R2, #0
341762: BEQ             loc_341766
341764: B               sub_3412F4
341766: MOV             R0, R11
341768: MOVS            R1, R5
34176A: MOVS            R2, #8
34176C: BL              Curl_raw_nequal
341770: CMP             R0, #0
341772: BEQ             loc_3417F4
341774: MOV             R0, R9
341776: MOV             R3, R8
341778: STR             R0, [R4,R3]
34177A: ADDS            R5, #8
34177C: B               loc_341726
341824: LDR             R0, [SP,#arg_C]
341826: LDR             R3, =0x7D8
341828: LDR             R3, [R0,R3]
34182A: MOVS            R0, R5; ptr
34182C: LDR             R3, [R3]
34182E: BLX             R3
341830: B               sub_3412F4
3419CA: LDR             R0, =(aLocation - 0x3419D4); "Location:"
3419CC: MOVS            R5, #0x80
3419CE: LDR             R1, [R4,R5]
3419D0: ADD             R0, PC; "Location:"
3419D2: MOVS            R2, #9
3419D4: BL              Curl_raw_nequal
3419D8: CMP             R0, #0
3419DA: BNE             loc_3419DE
3419DC: B               loc_341C6A
3419DE: MOVS            R3, #0xC0
3419E0: MOV             R8, R3
3419E2: LDR             R3, [R4,R3]
3419E4: CMP             R3, #0
3419E6: BEQ             loc_3419EA
3419E8: B               loc_341C6A
3419EA: LDR             R0, [R4,R5]; s
3419EC: BL              sub_340458
3419F0: CMP             R0, #0
3419F2: BNE             loc_3419F6
3419F4: B               loc_341AEC
3419F6: LDRB            R3, [R0]
3419F8: CMP             R3, #0
3419FA: BNE             loc_3419FE
3419FC: B               loc_341D4E
3419FE: LDR             R3, =0x271
341A00: MOV             R1, R8
341A02: STR             R0, [R4,R1]
341A04: LDRB            R3, [R4,R3]
341A06: CMP             R3, #0
341A08: BNE             loc_341A0C
341A0A: B               sub_3412F4
341A0C: LDR             R2, [SP,#arg_C]
341A0E: LDR             R3, =0xC80
341A10: LDR             R3, [R2,R3]
341A12: LDR             R3, [R3]
341A14: BLX             R3
341A16: MOVS            R3, #0xC4
341A18: STR             R0, [R4,R3]
341A1A: CMP             R0, #0
341A1C: BEQ             loc_341AEC
341A1E: MOVS            R0, R7
341A20: BL              sub_3405D0
341A24: CMP             R0, #0
341A26: BNE             loc_341A2A
341A28: B               sub_3412F4
341A2A: MOVS            R5, R0
341A2C: BL              sub_341284
341AEC: MOVS            R5, #0x1B
341AEE: BL              sub_341284
341AF2: MOVS            R3, #0xE4
341AF4: LSLS            R0, R3, #2
341AF6: LDR             R3, [R4,R0]
341AF8: MOV             R8, R0
341AFA: CMP             R3, #0
341AFC: BEQ             loc_341B10
341AFE: LDR             R0, =(aSetCookie - 0x341B08); "Set-Cookie:"
341B00: LDR             R1, [R4,R5]
341B02: MOVS            R2, #0xB
341B04: ADD             R0, PC; "Set-Cookie:"
341B06: BL              Curl_raw_nequal
341B0A: CMP             R0, #0
341B0C: BEQ             loc_341B10
341B0E: B               loc_341C8E
341B10: LDR             R0, =(aLastModified - 0x341B1A); "Last-Modified:"
341B12: MOVS            R3, #0x80
341B14: LDR             R1, [R4,R3]
341B16: ADD             R0, PC; "Last-Modified:"
341B18: MOVS            R2, #0xE
341B1A: BL              Curl_raw_nequal
341B1E: CMP             R0, #0
341B20: BNE             loc_341B24
341B22: B               loc_341C20
341B24: MOVS            R3, #0x1E4
341B28: LDR             R3, [R4,R3]
341B2A: CMP             R3, #0
341B2C: BNE             loc_341B36
341B2E: LDR             R3, =0x269
341B30: LDRB            R3, [R4,R3]
341B32: CMP             R3, #0
341B34: BEQ             loc_341C20
341B36: MOVS            R0, #0; timer
341B38: BLX             time
341B3C: MOVS            R3, #0x80
341B3E: STR             R0, [SP,#arg_38]
341B40: LDR             R0, [R4,R3]
341B42: ADD             R1, SP, #arg_38
341B44: ADDS            R0, #0xE
341B46: BL              curl_getdate
341B4A: MOVS            R3, #0xA4
341B4C: STR             R0, [R4,R3]
341B4E: ADDS            R3, #0xC6
341B50: ADDS            R3, #0xFF
341B52: LDRB            R3, [R4,R3]
341B54: CMP             R3, #0
341B56: BNE             loc_341B5C
341B58: BL              sub_3412F4
341B5C: LDR             R3, =0x85F8
341B5E: STR             R0, [R4,R3]
341B60: BL              sub_3412F4
341BDE: MOVS            R3, #0x60 ; '`'
341BE0: STRB            R0, [R4,R3]
341BE2: LDR             R3, [R6]
341BE4: CMP             R3, #0
341BE6: BEQ             loc_341C80
341BE8: MOV             R3, R9
341BEA: STR             R3, [R4,#0x64]
341BEC: MOVS            R5, #0
341BEE: BL              sub_341284
341BF2: LDR             R1, =(aTheRequestedUr - 0x341BFC); "The requested URL returned error: %d"
341BF4: MOVS            R0, R4
341BF6: MOVS            R5, #0x16
341BF8: ADD             R1, PC; "The requested URL returned error: %d"
341BFA: BL              Curl_failf
341BFE: BL              sub_341284
341C02: LDR             R0, =(aXCompress - 0x341C0C); "x-compress"
341C04: MOVS            R1, R5
341C06: MOVS            R2, #0xA
341C08: ADD             R0, PC; "x-compress"
341C0A: BL              Curl_raw_nequal
341C0E: CMP             R0, #0
341C10: BNE             loc_341C16
341C12: BL              sub_3412F4
341C16: MOVS            R3, #3
341C18: MOV             R2, R8
341C1A: STR             R3, [R4,R2]
341C1C: ADDS            R5, #0xA
341C1E: B               loc_341726
341C20: LDR             R0, =(aWwwAuthenticat - 0x341C2A); "WWW-Authenticate:"
341C22: MOVS            R3, #0x80
341C24: LDR             R1, [R4,R3]
341C26: ADD             R0, PC; "WWW-Authenticate:"
341C28: MOVS            R2, #0x11
341C2A: BL              Curl_raw_nequal
341C2E: CMP             R0, #0
341C30: BEQ             loc_341C3E
341C32: MOVS            R3, #0x90
341C34: LDR             R2, [R4,R3]
341C36: ADDS            R3, #2
341C38: ADDS            R3, #0xFF
341C3A: CMP             R2, R3
341C3C: BEQ             loc_341CEE
341C3E: LDR             R0, =(aProxyAuthentic - 0x341C48); "Proxy-authenticate:"
341C40: MOVS            R3, #0x80
341C42: LDR             R1, [R4,R3]
341C44: ADD             R0, PC; "Proxy-authenticate:"
341C46: MOVS            R2, #0x13
341C48: BL              Curl_raw_nequal
341C4C: CMP             R0, #0
341C4E: BEQ             loc_341C5C
341C50: MOVS            R3, #0x90
341C52: LDR             R2, [R4,R3]
341C54: ADDS            R3, #8
341C56: ADDS            R3, #0xFF
341C58: CMP             R2, R3
341C5A: BEQ             loc_341CEE
341C5C: MOVS            R3, #0x90
341C5E: LDR             R3, [R4,R3]
341C60: SUBS            R3, #0x2D ; '-'
341C62: SUBS            R3, #0xFF
341C64: CMP             R3, #0x63 ; 'c'
341C66: BHI             loc_341C6A
341C68: B               loc_3419CA
341C6A: MOVS            R3, #0x1C0
341C6E: LDR             R3, [R7,R3]
341C70: LDR             R3, [R3,#0x3C]
341C72: LSLS            R5, R3, #0xD
341C74: BMI             loc_341C7A
341C76: BL              sub_3412F4
341C7A: MOVS            R5, #4
341C7C: BL              sub_341284
341C80: MOVS            R3, #2
341C82: STR             R3, [R4,#0x64]
341C84: MOV             R4, R8
341C86: STR             R4, [R6]
341C88: MOVS            R5, #0
341C8A: BL              sub_341284
341C8E: MOVS            R1, #2
341C90: MOVS            R2, #2
341C92: MOVS            R0, R4
341C94: BL              Curl_share_lock
341C98: MOV             R2, R8
341C9A: LDR             R1, [R4,R2]
341C9C: MOVS            R2, #0x1F0
341CA0: LDR             R3, [R4,R5]
341CA2: LDR             R2, [R7,R2]
341CA4: ADDS            R3, #0xB
341CA6: CMP             R2, #0
341CA8: BEQ             loc_341D34
341CAA: STR             R2, [SP,#arg_0]
341CAC: LDR             R2, =0x85A4
341CAE: MOVS            R0, R4
341CB0: LDR             R2, [R4,R2]
341CB2: STR             R2, [SP,#arg_4]
341CB4: MOVS            R2, #1
341CB6: BL              Curl_cookie_add
341CBA: MOVS            R0, R4
341CBC: MOVS            R1, #2
341CBE: BL              Curl_share_unlock
341CC2: BL              sub_3412F4
341CC6: LDR             R0, =(aGzip - 0x341CD0); "gzip"
341CC8: MOVS            R1, R5
341CCA: MOVS            R2, #4
341CCC: ADD             R0, PC; "gzip"
341CCE: BL              Curl_raw_nequal
341CD2: CMP             R0, #0
341CD4: BEQ             loc_341D0A
341CD6: MOVS            R2, #2
341CD8: MOVS            R3, #0xA0
341CDA: STR             R2, [R4,R3]
341CDC: BL              sub_3412F4
341D4E: LDR             R5, [SP,#arg_C]
341D50: LDR             R3, =0x7D8
341D52: LDR             R3, [R5,R3]
341D54: LDR             R3, [R3]
341D56: BLX             R3
341D58: BL              sub_3412F4