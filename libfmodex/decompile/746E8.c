/*
 * func-name: sub_746E8
 * func-address: 0x746e8
 * export-type: decompile
 * callers: 0x75e0c
 * callees: 0x12bd8, 0x13010, 0x736ec, 0x7374c, 0x73820, 0x73938, 0x73b00, 0x73d64, 0x73de4, 0x744b0, 0x746a4
 */

int __fastcall sub_746E8(int a1)
{
  int v1; // r9
  int v3; // r2
  unsigned __int8 *v4; // r8
  int v5; // r4
  int v6; // r11
  int *v7; // r3
  int v8; // r10
  Elf32_Dyn **v9; // r0
  int v10; // r3
  int v11; // r5
  unsigned int v12; // r1
  int *v13; // r3
  int *v14; // r6
  int v15; // r3
  int v16; // r3
  int *v17; // r2
  char v18; // r1
  int *v19; // r2
  char v20; // r1
  char v21; // r3
  int *v22; // r2
  int v23; // r3
  int *v24; // r2
  int v25; // r3
  int v26; // r2
  int *v27; // r6
  int **v28; // t1
  int v29; // r2
  Elf32_Dyn **v30; // r1
  unsigned int v31; // r3
  unsigned int v32; // r2
  unsigned int v33; // r3
  int v34; // r2
  int v35; // r3
  int *v36; // r3
  int *v37; // r3
  char v38; // r2
  int *v39; // r3
  int v40; // r1
  int v41; // r2
  unsigned int v42; // r12
  char v43; // r3
  int v44; // r2
  int *v45; // r1
  int v46; // r2
  int *v47; // r1
  int v48; // r2
  char v49; // r3
  int *v50; // r3
  unsigned int v51; // r12
  int *v52; // r1
  int *v53; // r3
  int v54; // r2
  unsigned int v55; // r3
  int v56; // r3
  int *v57; // r1
  int v58; // r2
  int v59; // r12
  int *v60; // r1
  int v61; // r0
  int v62; // r12
  int *v63; // r1
  int v64; // r0
  int v65; // r3
  int v66; // r3
  int *v68; // r6
  int v69; // r2
  int *v70; // r3
  char v71; // r2
  int *v72; // r12
  char v73; // r3
  int v74; // [sp+1Ch] [bp-64h]
  unsigned int v75; // [sp+24h] [bp-5Ch]
  int v76; // [sp+28h] [bp-58h]
  int v77; // [sp+4Ch] [bp-34h] BYREF
  int v78; // [sp+50h] [bp-30h] BYREF
  int *v79; // [sp+54h] [bp-2Ch] BYREF

  v3 = *(_DWORD *)(a1 + 804);
  v4 = (unsigned __int8 *)(*(_DWORD *)(*(_DWORD *)(a1 + 536)
                                     + 8 * *(unsigned __int8 *)(a1 + *(_DWORD *)(a1 + 2204) + 548)
                                     + 4)
                         + 5 * *(_DWORD *)(a1 + 2200) * v3);
  if ( v4 && v3 > 0 )
  {
    v6 = a1 + 808;
    v5 = *(_DWORD *)(a1 + 808);
    v79 = 0;
    v7 = *(int **)v5;
    v8 = 0;
    v9 = (Elf32_Dyn **)(elf_hash_bucket + 2244);
    if ( v5 == *(_DWORD *)v5 )
    {
LABEL_37:
      v29 = *(_DWORD *)(a1 + 1440);
      if ( v5 == *(_DWORD *)(v5 + 4) )
      {
        v9 = &GLOBAL_OFFSET_TABLE_;
        v7 = &dword_104EE8;
      }
      v79 = v7;
      v10 = *(unsigned __int8 *)(v5 + 664);
      if ( v10 >= v29 )
        goto LABEL_5;
    }
    else
    {
LABEL_4:
      v79 = v7;
      v10 = *(unsigned __int8 *)(v5 + 664);
      if ( v10 >= *(_DWORD *)(a1 + 1440) )
      {
LABEL_5:
        v11 = (int)&unk_104910;
        v1 = (int)&dword_105180;
        dword_105180 = 0;
        goto LABEL_6;
      }
    }
    v30 = *(Elf32_Dyn ***)(a1 + 1448);
    v11 = (int)&v30[373 * v10];
    v31 = *(unsigned __int8 *)(v11 + *(unsigned __int8 *)(v5 + 665) + 864);
    if ( v31 > 0xF )
      v30 = &GLOBAL_OFFSET_TABLE_;
    else
      v1 = 52;
    if ( v31 > 0xF )
      v9 = (Elf32_Dyn **)(elf_hash_bucket + 1900);
    else
      v1 *= v31;
    if ( v31 > 0xF )
      v1 = *(int *)((char *)v9 + (_DWORD)v30);
    else
      v1 += 32;
    if ( v31 <= 0xF )
      v1 += v11;
LABEL_6:
    v12 = v4[4];
    v13 = v79;
    v74 = v4[3];
    v79[135] = 0;
    *((_BYTE *)v13 + 524) = 0;
    v13[136] = 0;
    v76 = v12 & 0xF;
    v75 = v12 >> 4;
    if ( (*(_BYTE *)(v11 + 960) & 1) != 0 )
    {
      v14 = v79;
      if ( *((_BYTE *)v79 + 584) )
      {
LABEL_8:
        if ( (*(_BYTE *)(v11 + 1047) & 1) != 0 && !*((_BYTE *)v14 + 608) )
        {
          sub_73938(
            a1,
            v14 + 147,
            (int)v14,
            *(unsigned __int8 *)(v11 + 1048),
            v11 + 1050,
            *(_BYTE *)(v11 + 1047),
            *(unsigned __int8 *)(v11 + 1131),
            *(unsigned __int8 *)(v11 + 1132),
            *(_BYTE *)(v11 + 1130),
            4);
          v14 = v79;
        }
        if ( *((_BYTE *)v14 + 652) )
        {
          v15 = v14[160] - *(unsigned __int16 *)(v11 + 1228);
          v14[160] = v15;
          if ( v15 < 0 )
            v14[160] = 0;
          *((_BYTE *)v14 + 524) |= 2u;
        }
        v16 = v4[2];
        switch ( v16 >> 4 )
        {
          case 6:
            v24 = v79;
            v25 = v79[133] - (v16 & 0xF);
            v79[133] = v25;
            if ( v25 < 0 )
              v24[133] = 0;
            *((_BYTE *)v24 + 524) |= 2u;
            break;
          case 7:
            v22 = v79;
            v23 = v79[133] + (v16 & 0xF);
            if ( v23 >= 65 )
              v23 = 64;
            *((_BYTE *)v79 + 524) |= 2u;
            v22[133] = v23;
            break;
          case 11:
            *(_BYTE *)(v5 + 720) = v16 & 0xF;
            sub_7374C((int *)v5);
            v21 = *(_BYTE *)(v5 + 718) + *(_BYTE *)(v5 + 719);
            *(_BYTE *)(v5 + 718) = v21;
            if ( v21 > 31 )
              *(_BYTE *)(v5 + 718) = v21 - 64;
            break;
          case 13:
            v19 = v79;
            v20 = *((_BYTE *)v79 + 524);
            v79[134] -= v16 & 0xF;
            *((_BYTE *)v19 + 524) = v20 | 4;
            break;
          case 14:
            v17 = v79;
            v18 = *((_BYTE *)v79 + 524);
            v79[134] += v16 & 0xF;
            *((_BYTE *)v17 + 524) = v18 | 4;
            break;
          case 15:
            sub_736EC((int *)v5);
            break;
          default:
            break;
        }
        switch ( v74 )
        {
          case 0:
            if ( v4[4] )
            {
              v26 = *(_DWORD *)(a1 + 2188) % 3;
              if ( v26 == 1 )
              {
                if ( (*(_WORD *)(a1 + 2182) & 1) != 0 )
                {
                  v27 = v79;
                  v79[136] = -64 * v75;
                }
                else
                {
                  sub_73D64(a1, v75 + *(unsigned __int8 *)(v5 + 667), *(_DWORD *)(v1 + 24), &v77);
                  sub_73D64(a1, *(unsigned __int8 *)(v5 + 667), *(_DWORD *)(v1 + 24), &v78);
                  v27 = v79;
                  v79[136] = v77 - v78;
                }
              }
              else if ( v26 == 2 )
              {
                if ( (*(_WORD *)(a1 + 2182) & 1) != 0 )
                {
                  v27 = v79;
                  v79[136] = -64 * v76;
                }
                else
                {
                  sub_73D64(a1, v76 + *(unsigned __int8 *)(v5 + 667), *(_DWORD *)(v1 + 24), &v78);
                  sub_73D64(a1, *(unsigned __int8 *)(v5 + 667), *(_DWORD *)(v1 + 24), &v77);
                  v27 = v79;
                  v79[136] = v78 - v77;
                }
              }
              else
              {
                v27 = v79;
              }
              *((_BYTE *)v27 + 524) |= 1u;
            }
            goto LABEL_35;
          case 1:
            v39 = v79;
            v40 = v79[132];
            v79[136] = 0;
            v41 = v40 - 4 * *(unsigned __int8 *)(v5 + 702);
            v39[132] = v41;
            if ( v41 <= 55 )
              v39[132] = 56;
            goto LABEL_61;
          case 2:
            v37 = v79;
            v79[136] = 0;
            v38 = *((_BYTE *)v37 + 524);
            v37[132] += 4 * *(unsigned __int8 *)(v5 + 701);
            *((_BYTE *)v37 + 524) = v38 | 1;
            goto LABEL_35;
          case 3:
            v79[136] = 0;
            sub_736EC((int *)v5);
            goto LABEL_35;
          case 4:
            sub_7374C((int *)v5);
            v49 = *(_BYTE *)(v5 + 718) + *(_BYTE *)(v5 + 719);
            *(_BYTE *)(v5 + 718) = v49;
            if ( v49 > 31 )
              *(_BYTE *)(v5 + 718) = v49 - 64;
            goto LABEL_35;
          case 5:
            v79[136] = 0;
            sub_736EC((int *)v5);
            v42 = *(unsigned __int8 *)(v5 + 705);
            v44 = v42 >> 4;
            if ( !(v42 >> 4) )
              goto LABEL_102;
            v47 = v79;
            v36 = v79;
            v48 = v79[133] + v44;
            v79[133] = v48;
            if ( v48 > 64 )
              v47[133] = 64;
            goto LABEL_57;
          case 6:
            sub_7374C((int *)v5);
            v42 = *(unsigned __int8 *)(v5 + 705);
            v43 = *(_BYTE *)(v5 + 718) + *(_BYTE *)(v5 + 719);
            *(_BYTE *)(v5 + 718) = v43;
            if ( v43 > 31 )
              *(_BYTE *)(v5 + 718) = v43 - 64;
            v44 = v42 >> 4;
            if ( !(v42 >> 4) )
              goto LABEL_102;
            v45 = v79;
            v36 = v79;
            v46 = v79[133] + v44;
            v79[133] = v46;
            if ( v46 > 64 )
              v45[133] = 64;
            goto LABEL_57;
          case 7:
            sub_73820((int *)v5);
            goto LABEL_35;
          case 10:
            v42 = *(unsigned __int8 *)(v5 + 705);
            v44 = v42 >> 4;
            if ( v42 >> 4 )
            {
              v57 = v79;
              v36 = v79;
              v58 = v79[133] + v44;
              v79[133] = v58;
              if ( v58 > 64 )
                v57[133] = 64;
            }
            else
            {
LABEL_102:
              v59 = v42 & 0xF;
              if ( v59 )
              {
                v60 = v79;
                v36 = v79;
                v61 = v79[133] - v59;
                v79[133] = v61;
                if ( v61 < 0 )
                  v60[133] = v44;
              }
              else
              {
LABEL_56:
                v36 = v79;
              }
            }
LABEL_57:
            *((_BYTE *)v36 + 524) |= 2u;
LABEL_35:
            sub_73B00((int *)v5, (_BYTE *)v11);
            ++v8;
            v9 = (Elf32_Dyn **)sub_744B0(a1, v5, *(_DWORD *)v5, (_DWORD **)v1);
            if ( *(_DWORD *)(a1 + 804) <= v8 )
              return 0;
            v28 = *(int ***)(v6 + 4);
            v6 += 4;
            v5 = (int)v28;
            v79 = 0;
            v4 += 5;
            v7 = *v28;
            if ( v28 == (int **)*v28 )
              goto LABEL_37;
            goto LABEL_4;
          case 14:
            if ( v75 == 12 )
            {
              if ( *(_DWORD *)(a1 + 2188) == v76 )
              {
                v70 = v79;
                v71 = *((_BYTE *)v79 + 524);
                v79[133] = 0;
                *((_BYTE *)v70 + 524) = v71 | 2;
              }
            }
            else if ( v75 == 13 )
            {
              if ( *(_DWORD *)(a1 + 2188) == v76 )
              {
                sub_746A4(a1, (int *)v5, v79, v1, &v79);
                v72 = v79;
                v73 = *((_BYTE *)v79 + 524);
                v79[132] = *(_DWORD *)(v5 + 668);
                *((_BYTE *)v72 + 524) = v73 | 1;
                *((_BYTE *)v79 + 524) |= 8u;
                sub_73DE4(a1, v4, v5, (int)v79, v11, v1);
              }
              else
              {
                *((_BYTE *)v79 + 524) &= ~2u;
                *((_BYTE *)v79 + 524) &= ~1u;
                *((_BYTE *)v79 + 524) &= ~4u;
                *((_BYTE *)v79 + 524) &= ~8u;
              }
            }
            else if ( v75 == 9 && v76 && !(*(_DWORD *)(a1 + 2188) % v76) )
            {
              *((_BYTE *)v79 + 524) |= 8u;
              *((_BYTE *)v79 + 524) |= 2u;
              v39 = v79;
LABEL_61:
              *((_BYTE *)v39 + 524) |= 1u;
            }
            goto LABEL_35;
          case 17:
            v55 = *(unsigned __int8 *)(a1 + 2180);
            if ( v55 >> 4 )
            {
              v56 = (v55 >> 4) + *(_DWORD *)(a1 + 2176);
              if ( v56 >= 65 )
                v56 = 64;
              *(_DWORD *)(a1 + 2176) = v56;
            }
            else
            {
              v65 = v55 & 0xF;
              if ( v65 )
              {
                v66 = *(_DWORD *)(a1 + 2176) - v65;
                if ( v66 < 0 )
                  v66 = 0;
                *(_DWORD *)(a1 + 2176) = v66;
              }
            }
            goto LABEL_35;
          case 25:
            v51 = *(unsigned __int8 *)(v5 + 706);
            if ( v51 >> 4 )
            {
              v52 = v79;
              v53 = v79;
              v54 = v79[134] + (v51 >> 4);
              v79[134] = v54;
              if ( v54 > 255 )
                v52[134] = 255;
            }
            else
            {
              v62 = v51 & 0xF;
              if ( v62 )
              {
                v63 = v79;
                v53 = v79;
                v64 = v79[134] - v62;
                v79[134] = v64;
                if ( v64 < 0 )
                  v63[134] = 0;
              }
              else
              {
                v53 = v79;
              }
            }
            *((_BYTE *)v53 + 524) |= 4u;
            goto LABEL_35;
          case 27:
            if ( *(_BYTE *)(v5 + 708) && !(*(_DWORD *)(a1 + 2188) % (int)*(unsigned __int8 *)(v5 + 708)) )
            {
              if ( *(_BYTE *)(v5 + 707) )
              {
                switch ( *(_BYTE *)(v5 + 707) )
                {
                  case 1:
                    v68 = v79;
                    --v79[133];
                    break;
                  case 2:
                    v68 = v79;
                    v79[133] -= 2;
                    break;
                  case 3:
                    v68 = v79;
                    v79[133] -= 4;
                    break;
                  case 4:
                    v68 = v79;
                    v79[133] -= 8;
                    break;
                  case 5:
                    v68 = v79;
                    v79[133] -= 16;
                    break;
                  case 6:
                    v68 = v79;
                    v79[133] = 2 * v79[133] / 3;
                    break;
                  case 7:
                    v68 = v79;
                    v79[133] >>= 1;
                    break;
                  case 9:
                    v68 = v79;
                    ++v79[133];
                    break;
                  case 0xA:
                    v68 = v79;
                    v79[133] += 2;
                    break;
                  case 0xB:
                    v68 = v79;
                    v79[133] += 4;
                    break;
                  case 0xC:
                    v68 = v79;
                    v79[133] += 8;
                    break;
                  case 0xD:
                    v68 = v79;
                    v79[133] += 16;
                    break;
                  case 0xE:
                    v68 = v79;
                    v79[133] = 3 * v79[133] / 2;
                    break;
                  case 0xF:
                    v68 = v79;
                    v79[133] *= 2;
                    break;
                  default:
                    v68 = v79;
                    break;
                }
                v69 = v68[133];
                v50 = v68;
                if ( v69 <= 64 )
                {
                  if ( v69 < 0 )
                    v68[133] = 0;
                }
                else
                {
                  v68[133] = 64;
                }
              }
              else
              {
                v50 = v79;
              }
              *((_BYTE *)v50 + 524) |= 2u;
              *((_BYTE *)v79 + 524) |= 8u;
            }
            goto LABEL_35;
          case 29:
            v32 = *(unsigned __int8 *)(v5 + 734);
            v33 = *(unsigned __int8 *)(v5 + 735);
            if ( v33 <= v32 )
            {
              v79[135] = -v79[133];
              LOBYTE(v32) = *(_BYTE *)(v5 + 734);
              v33 = *(unsigned __int8 *)(v5 + 735);
            }
            v34 = (unsigned __int8)(v32 + 1);
            v35 = *(unsigned __int8 *)(v5 + 736) + v33;
            *(_BYTE *)(v5 + 734) = v34;
            if ( v34 >= v35 )
              *(_BYTE *)(v5 + 734) = 0;
            goto LABEL_56;
          default:
            goto LABEL_35;
        }
      }
      sub_73938(
        a1,
        v79 + 141,
        (int)v79,
        *(unsigned __int8 *)(v11 + 961),
        v11 + 962,
        *(_BYTE *)(v11 + 960),
        *(unsigned __int8 *)(v11 + 1043),
        *(unsigned __int8 *)(v11 + 1044),
        *(_BYTE *)(v11 + 1042),
        2);
    }
    v14 = v79;
    goto LABEL_8;
  }
  return 0;
}
