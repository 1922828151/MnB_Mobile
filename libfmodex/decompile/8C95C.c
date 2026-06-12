/*
 * func-name: sub_8C95C
 * func-address: 0x8c95c
 * export-type: decompile
 * callers: none
 * callees: 0x127f4, 0x12938, 0x13010, 0x8d778, 0x8f65c, 0x900b0, 0x95658, 0x99ee0, 0xadea0
 */

int __fastcall sub_8C95C(int a1, _DWORD *a2, _DWORD *a3, unsigned int *a4, int a5, int a6, unsigned int a7)
{
  int v7; // r5
  unsigned __int8 *v9; // r2
  int v11; // r1
  int v12; // r3
  int v13; // r1
  int v14; // r5
  int v15; // r7
  unsigned int v16; // r6
  int v17; // r1
  unsigned int v18; // r10
  int v19; // r7
  int v20; // r3
  unsigned int v21; // r2
  int v22; // r0
  int v23; // r12
  int v24; // r11
  int v25; // r3
  int v26; // r12
  int v27; // r0
  int v28; // r9
  unsigned int v29; // r2
  int v30; // r0
  unsigned int v31; // r3
  unsigned __int64 v32; // r6
  unsigned int v33; // r9
  int v34; // r6
  int v35; // r7
  bool v36; // r0
  unsigned int v37; // r3
  unsigned int v38; // r7
  int v39; // r2
  unsigned int v40; // r2
  int v41; // r3
  unsigned int v42; // lr
  unsigned __int64 v43; // r6
  int v44; // r6
  int v45; // r7
  int v46; // r3
  unsigned int v47; // r2
  int v48; // r2
  unsigned int v49; // r3
  int v50; // r0
  unsigned int v51; // r6
  int v52; // r1
  unsigned int v53; // r3
  unsigned __int64 v54; // r0
  int v55; // r3
  int v56; // r2
  unsigned int v57; // r2
  int v58; // r1
  unsigned int v59; // r3
  int v60; // r12
  int v61; // r2
  unsigned int v62; // r3
  int v63; // r12
  unsigned int v64; // r2
  unsigned int v65; // r3
  _BYTE *v66; // r3
  int v67; // r3
  int v68; // r1
  unsigned __int64 v69; // [sp+20h] [bp-78h]
  __int64 v70; // [sp+28h] [bp-70h]
  __int64 v71; // [sp+28h] [bp-70h]
  int v72; // [sp+30h] [bp-68h]
  int v73; // [sp+30h] [bp-68h]
  __int64 v74; // [sp+38h] [bp-60h]
  int v75; // [sp+40h] [bp-58h]
  __int64 v79; // [sp+58h] [bp-40h]
  unsigned __int64 v80; // [sp+58h] [bp-40h]
  unsigned __int64 v81; // [sp+60h] [bp-38h] BYREF
  int v82; // [sp+68h] [bp-30h] BYREF
  _DWORD v83[11]; // [sp+6Ch] [bp-2Ch] BYREF

  v9 = *(unsigned __int8 **)(a1 + 384);
  if ( (v9[36] | (v9[37] << 8) | (v9[38] << 16) | (v9[39] << 24)) > a7 )
  {
    v11 = *(_DWORD *)(a1 + 212);
    v12 = *(_DWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 276) &= 0xFFFFFFE7;
    switch ( v11 )
    {
      case 1:
        v13 = 8;
        goto LABEL_6;
      case 2:
        v13 = 16;
        goto LABEL_6;
      case 3:
        v13 = 24;
        goto LABEL_6;
      case 4:
      case 5:
        v13 = 32;
LABEL_6:
        v14 = v13 >> 3;
LABEL_7:
        v7 = v12 * v14;
        break;
      default:
        switch ( v11 )
        {
          case 0:
            v14 = 0;
            goto LABEL_7;
          case 6:
            v14 = 8;
            goto LABEL_7;
          case 7:
            v14 = 36;
            goto LABEL_7;
          case 8:
          case 9:
            v14 = 16;
            goto LABEL_7;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            v7 = 1;
            break;
          default:
            goto LABEL_8;
        }
        break;
    }
LABEL_8:
    if ( *(_DWORD *)(a1 + 272) == a7 )
      goto LABEL_74;
    v15 = *(_DWORD *)(a1 + 20);
    v16 = *a4;
    v82 = 0;
    v17 = *(_DWORD *)(v15 + 24);
    v18 = v16;
    v83[0] = 0;
    if ( (v17 & 0x20) != 0 )
    {
      sub_ADEA0(v83);
      v9 = *(unsigned __int8 **)(a1 + 384);
    }
    v81 = *(_QWORD *)(a1 + 304);
    if ( v9 )
    {
      v19 = v9[8] | (v9[9] << 8) | (v9[10] << 16) | (v9[11] << 24);
      v20 = v9[12] | (v9[13] << 8) | (v9[14] << 16) | (v9[15] << 24);
      if ( v19 | v20 )
      {
        v72 = *(_DWORD *)(a1 + 20);
        v70 = *(_QWORD *)(v72 + 2016);
        if ( v70 + (int)v16 > __PAIR64__(v20, v19) )
        {
          v21 = v70 - v19 + v16;
          if ( v21 >= v16 )
            v21 = v16;
          v18 = v16 - v21;
          memset(
            (void *)(*(_DWORD *)(a1 + 264) + 4 * *(_DWORD *)(a1 + 144) * (v16 - v21)),
            0,
            4 * *(_DWORD *)(a1 + 144) * v21);
          *(_DWORD *)(*(_DWORD *)(a1 + 384) + 36) = a7;
          v9 = *(unsigned __int8 **)(a1 + 384);
          v72 = *(_DWORD *)(a1 + 20);
          *(_DWORD *)(a1 + 276) |= 8u;
        }
      }
      else
      {
        v72 = *(_DWORD *)(a1 + 20);
      }
      v22 = v9[16] | (v9[17] << 8) | (v9[18] << 16) | (v9[19] << 24);
      v23 = v9[20] | (v9[21] << 8) | (v9[22] << 16) | (v9[23] << 24);
      if ( v22 | v23 )
      {
        v74 = (int)v18;
        v62 = *(_DWORD *)(a1 + 360);
        if ( *(_QWORD *)(v72 + 2016) + (unsigned __int64)v62 + (int)v18 > __PAIR64__(v23, v22) )
        {
          v63 = *(_DWORD *)(a1 + 144);
          v64 = v62 + *(_DWORD *)(v72 + 2016) - v22 + v18;
          if ( v64 >= v18 )
            v64 = v18;
          v65 = v62 + v63 * (v18 - v64);
          v74 = (int)(v18 - v64);
          v18 -= v64;
          memset((void *)(*(_DWORD *)(a1 + 264) + 4 * v65), 0, 4 * v64 * v63);
          v66 = *(_BYTE **)(a1 + 384);
          *(_DWORD *)(a1 + 276) &= ~2u;
          v66[23] = 0;
          v66[16] = 0;
          v66[17] = 0;
          v66[18] = 0;
          v66[19] = 0;
          v66[20] = 0;
          v66[21] = 0;
          v66[22] = 0;
          v9 = *(unsigned __int8 **)(a1 + 384);
          v72 = *(_DWORD *)(a1 + 20);
        }
      }
      else
      {
        v74 = (int)v18;
      }
      v24 = v9[7];
      v25 = v9[4] | (v9[5] << 8);
      v26 = *v9 | (v9[1] << 8) | (v9[2] << 16);
      v27 = v9[6];
      v28 = v9[3];
      v29 = *(_DWORD *)(v72 + 2020);
      v30 = v25 | (v27 << 16);
      v31 = *(_DWORD *)(v72 + 2016);
      HIDWORD(v32) = v30 | (v24 << 24);
      LODWORD(v32) = v26 | (v28 << 24);
      if ( v32 > __PAIR64__(v29, v31) && v74 + v32 > __PAIR64__(v29, v31) )
      {
        v59 = v32 - v31;
        if ( v18 < v59 )
          v59 = v18;
        if ( v59 )
        {
          v18 -= v59;
          v33 = v59;
          v74 = (int)v18;
          memset(*(void **)(a1 + 264), 0, 4 * *(_DWORD *)(a1 + 144) * v59);
LABEL_22:
          if ( v18 )
          {
            v73 = a1 + 320;
            while ( 1 )
            {
              if ( *(_DWORD *)(a1 + 364) )
              {
                do
                {
                  v34 = *(_DWORD *)(a1 + 348);
                  v35 = *(_DWORD *)(a1 + 340);
                  if ( *(_DWORD *)(a1 + 352) == -1 )
                  {
                    v60 = *(_DWORD *)(a1 + 144);
                    v61 = *(_DWORD *)(a1 + 332) + v34 * v7;
                    *(_DWORD *)(a1 + 28) = a1;
                    v36 = (*(int (__fastcall **)(int, _DWORD, int, int, int, int))(a1 + 160))(
                            a1 + 28,
                            0,
                            v61,
                            v35,
                            v60,
                            v60) != 0;
                  }
                  else
                  {
                    memset((void *)(*(_DWORD *)(a1 + 332) + v34 * v7), 0, 2 * *(_DWORD *)(a1 + 144) * v35);
                    v36 = 0;
                  }
                  v37 = *(_DWORD *)(a1 + 344);
                  v38 = v35 + *(_DWORD *)(a1 + 348);
                  v39 = *(_DWORD *)(a1 + 352);
                  *(_DWORD *)(a1 + 348) = v38;
                  if ( v38 >= v37 )
                    *(_DWORD *)(a1 + 348) = 0;
                  if ( v36 && v39 == -1 )
                  {
                    v40 = *(_DWORD *)(a1 + 348);
                    if ( !v40 )
                      v40 = v37;
                    *(_DWORD *)(a1 + 352) = v40;
                  }
                  if ( !v34 && v7 * 2 * *(_DWORD *)(a1 + 356) )
                  {
                    while ( 1 )
                    {
                      *(_BYTE *)(*(_DWORD *)(a1 + 332) + v37 * v7 + v34) = *(_BYTE *)(*(_DWORD *)(a1 + 332) + v34);
                      if ( v7 * 2 * *(_DWORD *)(a1 + 356) <= (unsigned int)++v34 )
                        break;
                      v37 = *(_DWORD *)(a1 + 344);
                    }
                  }
                  v41 = *(_DWORD *)(a1 + 364) - 1;
                  *(_DWORD *)(a1 + 364) = v41;
                }
                while ( v41 );
              }
              if ( (__int64)v81 <= 256 )
                goto LABEL_87;
              LODWORD(v79) = 0;
              v42 = *(_DWORD *)(a1 + 352);
              v71 = *(_QWORD *)(a1 + 320);
              HIDWORD(v79) = *(_DWORD *)(a1 + 340)
                           + (*(_DWORD *)(a1 + 324) - *(_DWORD *)(a1 + 356))
                           / *(_DWORD *)(a1 + 340)
                           * *(_DWORD *)(a1 + 340)
                           + *(_DWORD *)(a1 + 356);
              if ( v42 == -1 || (v69 = __PAIR64__(v42, 0) - v71, __PAIR64__(v42, 0) - v71 > v79 - v71) )
              {
                v69 = v79 - v71;
                v75 = 0;
              }
              else
              {
                v75 = 1;
              }
              v43 = v69 / v81;
              v80 = v69 / v81;
              if ( v69 % v81 )
                LODWORD(v80) = ++v43;
              if ( v43 > v18 )
              {
LABEL_87:
                v44 = v18;
                v18 = 0;
                v45 = 0;
              }
              else
              {
                v44 = v80;
                v45 = v75 ? 2 : 1;
                v18 -= v80;
              }
              if ( v81 == 0x100000000LL )
              {
LABEL_75:
                sub_8F65C(
                  *(_DWORD *)(a1 + 264) + 4 * *(_DWORD *)(a1 + 144) * v33,
                  v44,
                  *(_DWORD *)(a1 + 332),
                  *(_DWORD *)(a1 + 212),
                  v73,
                  &v81,
                  *(_DWORD *)(a1 + 144));
              }
              else
              {
                switch ( *(_DWORD *)(*(_DWORD *)(a1 + 20) + 22288) )
                {
                  case 0:
                    goto LABEL_75;
                  case 2:
                    sub_8D778(
                      *(_DWORD *)(a1 + 264) + 4 * *(_DWORD *)(a1 + 144) * v33,
                      v44,
                      *(_DWORD *)(a1 + 332),
                      *(_DWORD *)(a1 + 212),
                      v73,
                      &v81,
                      *(_DWORD *)(a1 + 144));
                    break;
                  case 3:
                    sub_900B0(
                      *(_DWORD *)(a1 + 264) + 4 * *(_DWORD *)(a1 + 144) * v33,
                      v44,
                      *(_DWORD *)(a1 + 332),
                      *(_DWORD *)(a1 + 212),
                      v73,
                      &v81,
                      *(_DWORD *)(a1 + 144));
                    break;
                  default:
                    sub_99EE0(
                      *(_DWORD *)(a1 + 264) + 4 * *(_DWORD *)(a1 + 144) * v33,
                      v44,
                      *(_DWORD *)(a1 + 332),
                      *(_DWORD *)(a1 + 212),
                      v73,
                      &v81,
                      *(_DWORD *)(a1 + 144));
                    break;
                }
              }
              v46 = *(_DWORD *)(a1 + 344);
              v33 += v44;
              v47 = *(_DWORD *)(a1 + 324);
              if ( v47 >= v46 + *(_DWORD *)(a1 + 356) )
                *(_DWORD *)(a1 + 324) = v47 - v46;
              if ( v45 == 2 )
                break;
              if ( v45 == 1 )
                ++*(_DWORD *)(a1 + 364);
              if ( !v18 )
                goto LABEL_59;
            }
            memset(
              (void *)(*(_DWORD *)(a1 + 264) + 4 * *(_DWORD *)(a1 + 144) * v33),
              0,
              4 * *(_DWORD *)(a1 + 144) * v18);
            *(_DWORD *)(*(_DWORD *)(a1 + 384) + 36) = a7;
            *(_DWORD *)(a1 + 276) |= 8u;
          }
LABEL_59:
          v48 = *(_DWORD *)(a1 + 384);
          v49 = *(_DWORD *)(a1 + 376);
          v50 = *(unsigned __int8 *)(v48 + 28)
              | (*(unsigned __int8 *)(v48 + 29) << 8)
              | (*(unsigned __int8 *)(v48 + 30) << 16)
              | (*(unsigned __int8 *)(v48 + 31) << 24);
          if ( v49 < (*(unsigned __int8 *)(v48 + 32)
                    | (*(unsigned __int8 *)(v48 + 33) << 8)
                    | (*(unsigned __int8 *)(v48 + 34) << 16)
                    | (*(unsigned __int8 *)(v48 + 35) << 24))
                   + v50 )
          {
            *(_DWORD *)(v48 + 32) = v49 - v50;
            v48 = *(_DWORD *)(a1 + 384);
          }
          if ( *(_DWORD *)(a1 + 372) == 1 )
          {
            if ( (*(_BYTE *)(v48 + 24) & 2) != 0 && *(_DWORD *)(a1 + 380) )
              v67 = *(unsigned __int8 *)(v48 + 28)
                  | (*(unsigned __int8 *)(v48 + 29) << 8)
                  | (*(unsigned __int8 *)(v48 + 30) << 16)
                  | (*(unsigned __int8 *)(v48 + 31) << 24);
            else
              v67 = 0;
            *(_QWORD *)(a1 + 296) += v74 * -(__int64)v81;
            v68 = *(_DWORD *)(a1 + 300);
            if ( v68 > v67 )
              goto LABEL_71;
            v55 = *(_BYTE *)(v48 + 24) & 2;
            if ( (*(_BYTE *)(v48 + 24) & 2) != 0 || *(_DWORD *)(a1 + 376) == -1 )
            {
              *(_DWORD *)(a1 + 300) = (*(unsigned __int8 *)(v48 + 32)
                                     | (*(unsigned __int8 *)(v48 + 33) << 8)
                                     | (*(unsigned __int8 *)(v48 + 34) << 16)
                                     | (*(unsigned __int8 *)(v48 + 35) << 24))
                                    + v68;
              goto LABEL_71;
            }
          }
          else
          {
            v51 = *(_DWORD *)(a1 + 376);
            v52 = *(unsigned __int8 *)(v48 + 28)
                | (*(unsigned __int8 *)(v48 + 29) << 8)
                | (*(unsigned __int8 *)(v48 + 30) << 16)
                | (*(unsigned __int8 *)(v48 + 31) << 24);
            if ( v51 < (*(unsigned __int8 *)(v48 + 32)
                      | (*(unsigned __int8 *)(v48 + 33) << 8)
                      | (*(unsigned __int8 *)(v48 + 34) << 16)
                      | (*(unsigned __int8 *)(v48 + 35) << 24))
                     + v52 )
            {
              *(_WORD *)(v48 + 32) = v51 - (*(unsigned __int8 *)(v48 + 28) | (*(unsigned __int8 *)(v48 + 29) << 8));
              *(_BYTE *)(v48 + 35) = (v51 - v52) >> 24;
              *(_BYTE *)(v48 + 34) = (v51 - v52) >> 16;
              v48 = *(_DWORD *)(a1 + 384);
            }
            if ( (*(_BYTE *)(v48 + 24) & 2) != 0 && *(_DWORD *)(a1 + 380) )
              v53 = (*(unsigned __int8 *)(v48 + 28)
                   | (*(unsigned __int8 *)(v48 + 29) << 8)
                   | (*(unsigned __int8 *)(v48 + 30) << 16)
                   | (*(unsigned __int8 *)(v48 + 31) << 24))
                  + (*(unsigned __int8 *)(v48 + 32)
                   | (*(unsigned __int8 *)(v48 + 33) << 8)
                   | (*(unsigned __int8 *)(v48 + 34) << 16)
                   | (*(unsigned __int8 *)(v48 + 35) << 24))
                  - 1;
            else
              v53 = *(_DWORD *)(a1 + 376) - 1;
            v54 = *(_QWORD *)(a1 + 296) + v74 * v81;
            *(_QWORD *)(a1 + 296) = v54;
            if ( HIDWORD(v54) <= v53 )
              goto LABEL_71;
            if ( (*(_BYTE *)(v48 + 24) & 2) != 0 || (v55 = *(_DWORD *)(a1 + 376), v55 == -1) )
            {
              *(_DWORD *)(a1 + 300) -= *(unsigned __int8 *)(v48 + 32)
                                     | (*(unsigned __int8 *)(v48 + 33) << 8)
                                     | (*(unsigned __int8 *)(v48 + 34) << 16)
                                     | (*(unsigned __int8 *)(v48 + 35) << 24);
              goto LABEL_71;
            }
          }
          *(_DWORD *)(a1 + 300) = v55;
LABEL_71:
          if ( (*(_DWORD *)(*(_DWORD *)(a1 + 20) + 24) & 0x20) != 0 )
          {
            sub_ADEA0(&v82);
            v57 = *a4;
            v58 = *(_DWORD *)(a1 + 264);
            *(_WORD *)(a1 + 90) = v82 - LOWORD(v83[0]);
            sub_95658(a1, v58, v57, *(_DWORD *)(a1 + 144), 0);
          }
          v12 = *(_DWORD *)(a1 + 144);
LABEL_74:
          v56 = *(_DWORD *)(a1 + 264);
          *a3 = v12;
          *a2 = v56;
          return 0;
        }
      }
    }
    else
    {
      v74 = (int)v16;
    }
    v33 = 0;
    goto LABEL_22;
  }
  *(_DWORD *)(a1 + 276) |= 8u;
  return 0;
}
