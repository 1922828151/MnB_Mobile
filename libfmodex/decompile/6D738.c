/*
 * func-name: sub_6D738
 * func-address: 0x6d738
 * export-type: decompile
 * callers: 0x6e970
 * callees: 0x122fc, 0x12bd8, 0x13010, 0x21724, 0x23034, 0x25bc4, 0x26edc, 0x2b574, 0x2bc10, 0x3b60c, 0x6cf4c, 0x6cfa8, 0x6d010, 0x6d108, 0x6d23c
 */

int __fastcall sub_6D738(int a1)
{
  int v2; // r1
  int v3; // r7
  int v4; // r11
  int v5; // r9
  int v6; // r8
  int v7; // r4
  int v8; // t1
  int v9; // r2
  int v10; // r3
  bool v11; // cc
  Elf32_Dyn **v12; // r2
  Elf32_Dyn **v13; // r2
  int *v14; // r5
  int v15; // r10
  unsigned int v16; // r0
  int v17; // r1
  unsigned int v18; // r1
  int v19; // r3
  int *v20; // r5
  Elf32_Dyn *v21; // r3
  bool v22; // zf
  char v23; // r3
  int v24; // r1
  float v25; // s15
  unsigned int v27; // r3
  int v28; // r0
  int v29; // r1
  char v30; // r3
  int v31; // r0
  unsigned int v32; // r1
  unsigned int v33; // r3
  int v34; // r3
  int v35; // r1
  unsigned int v36; // r3
  int v37; // r3
  unsigned int v38; // r3
  int v39; // r3
  char v40; // r3
  int v41; // r1
  unsigned int v42; // r3
  unsigned int v43; // r10
  int v44; // r0
  int v45; // r1
  Elf32_Dyn *v46; // r3
  int v47; // [sp+14h] [bp-64h]
  int v48; // [sp+18h] [bp-60h]
  int *v49; // [sp+3Ch] [bp-3Ch] BYREF

  v2 = *(_DWORD *)(a1 + 804);
  v48 = *(_DWORD *)(*(_DWORD *)(a1 + 536) + 8 * *(unsigned __int8 *)(a1 + *(_DWORD *)(a1 + 2204) + 548) + 4)
      + 5 * *(_DWORD *)(a1 + 2200) * v2;
  if ( v48 && v2 > 0 )
  {
    v3 = 0;
    v4 = a1 + 804;
    v5 = a1;
    v6 = 0;
    while ( 2 )
    {
      v8 = *(_DWORD *)(v4 + 4);
      v4 += 4;
      v7 = v8;
      v9 = *(_DWORD *)(a1 + 1444);
      v49 = 0;
      v10 = *(unsigned __int8 *)(v8 + 664);
      v11 = v10 < v9;
      if ( v10 >= v9 )
        v12 = &GLOBAL_OFFSET_TABLE_;
      else
        v12 = (Elf32_Dyn **)&dword_34;
      if ( v11 )
        v10 *= (_DWORD)v12;
      else
        v2 = (int)v12[538];
      if ( v11 )
        v10 += 2224;
      v13 = *(Elf32_Dyn ***)v7;
      if ( v11 )
        v47 = a1 + v10;
      else
        v47 = v2;
      if ( (Elf32_Dyn **)v7 == v13 && v7 == *(_DWORD *)(v7 + 4) )
      {
        v14 = &dword_104EE8;
        v49 = &dword_104EE8;
      }
      else
      {
        v14 = *(int **)v7;
        v49 = *(int **)v7;
      }
      v15 = v48 + v3;
      v16 = *(unsigned __int8 *)(v48 + v3 + 4);
      v17 = *(unsigned __int8 *)(v48 + v3 + 3) - 4;
      *((_BYTE *)v14 + 524) = 0;
      v14[135] = 0;
      v14[136] = 0;
      switch ( v17 )
      {
        case 0:
          goto LABEL_39;
        case 1:
          v38 = *(unsigned __int8 *)(v7 + 700);
          if ( v38 <= 0xDF )
            v14[132] += 4 * v38;
          goto LABEL_21;
        case 2:
          v36 = *(unsigned __int8 *)(v7 + 700);
          if ( v36 > 0xDF )
            goto LABEL_22;
          v37 = v14[132] - 4 * v36;
          v14[132] = v37;
          if ( v37 > 0 )
            goto LABEL_21;
          *((_BYTE *)v14 + 524) = 32;
          goto LABEL_22;
        case 3:
          sub_6CFA8((int *)v7);
          v13 = *(Elf32_Dyn ***)v7;
          goto LABEL_22;
        case 4:
          sub_6D010((int *)v7);
          v13 = *(Elf32_Dyn ***)v7;
          goto LABEL_22;
        case 5:
          v32 = *(unsigned __int8 *)(v7 + 734);
          v33 = *(unsigned __int8 *)(v7 + 735);
          if ( v33 <= v32 )
          {
            v14[135] = -v14[133];
            LOBYTE(v32) = *(_BYTE *)(v7 + 734);
            v33 = *(unsigned __int8 *)(v7 + 735);
          }
          v34 = *(unsigned __int8 *)(v7 + 736) + v33;
          v35 = (unsigned __int8)(v32 + 1);
          *(_BYTE *)(v7 + 734) = v35;
          if ( v35 >= v34 )
            *(_BYTE *)(v7 + 734) = 0;
          *((_BYTE *)v14 + 524) |= 2u;
          goto LABEL_22;
        case 6:
          v18 = *(unsigned __int8 *)(v7 + 737);
          if ( !*(_BYTE *)(v7 + 737) )
            goto LABEL_22;
          v19 = *(_DWORD *)(a1 + 2188) % 3;
          if ( v19 == 1 )
          {
            v42 = v18 >> 4;
            v43 = *(_DWORD *)(v47 + 4);
            if ( v43 )
              goto LABEL_87;
          }
          else
          {
            if ( v19 != 2 )
              goto LABEL_21;
            v42 = v18 & 0xF;
            v43 = *(_DWORD *)(v47 + 4);
            if ( v43 )
            {
LABEL_87:
              v14[136] = 8363 * dword_F4344[v42 + *(unsigned __int8 *)(v7 + 665)] / v43
                       - 8363 * dword_F4344[*(unsigned __int8 *)(v7 + 665)] / v43;
              goto LABEL_21;
            }
          }
          v14[136] = dword_F4344[v42 + *(unsigned __int8 *)(v7 + 665)] - dword_F4344[*(unsigned __int8 *)(v7 + 665)];
LABEL_21:
          *((_BYTE *)v14 + 524) = 1;
LABEL_22:
          v2 = (int)v13[136];
          v20 = (int *)v13;
          v21 = v13[132];
          v49 = (int *)v13;
          v22 = (Elf32_Dyn *)((char *)v21 + v2) == 0;
          v23 = *((_BYTE *)v13 + 524);
          if ( v22 )
          {
            v23 &= ~1u;
            *((_BYTE *)v13 + 524) = v23;
          }
          if ( (v23 & 8) != 0 )
          {
            sub_2BC10((_DWORD *)a1, (_DWORD **)v47, (int)v13, 0, 0);
            v20 = v49;
            v23 = *((_BYTE *)v49 + 524);
          }
          if ( (v23 & 2) != 0 )
          {
            sub_25BC4(
              (int)(v20 + 6),
              (float)(*(float *)(v7 + 696) * 0.00012207) * (float)(*(_DWORD *)(a1 + 2176) * (v20[135] + v20[133])),
              0);
            v20 = v49;
            v23 = *((_BYTE *)v49 + 524);
          }
          if ( (v23 & 4) != 0 )
          {
            sub_21724(v20 + 6, (float)(*(float *)(a1 + 2168) * 0.0078125) * (float)((float)v20[134] + -128.0), 1);
            v20 = v49;
            v23 = *((_BYTE *)v49 + 524);
          }
          if ( (v23 & 1) != 0 )
          {
            v24 = v20[136] + v20[132];
            if ( v24 <= 0 )
              v25 = 14317000.0;
            else
              v25 = (float)(14317056 / v24);
            sub_23034((int)(v20 + 6), v25);
            v20 = v49;
            v23 = *((_BYTE *)v49 + 524);
          }
          if ( (v23 & 0x20) != 0 )
          {
            sub_26EDC(v20 + 6, 4);
            sub_3B60C(*(_DWORD *)(a1 + 20), 1, 0);
            v49[138] = 0;
          }
          ++v6;
          v3 += 5;
          ++v5;
          if ( *(_DWORD *)(a1 + 804) <= v6 )
            return 0;
          continue;
        case 7:
          sub_6D010((int *)v7);
LABEL_39:
          sub_6CF4C((unsigned __int8 *)v7);
          v13 = *(Elf32_Dyn ***)v7;
          goto LABEL_22;
        case 8:
          sub_6CFA8((int *)v7);
          sub_6CF4C((unsigned __int8 *)v7);
          v13 = *(Elf32_Dyn ***)v7;
          goto LABEL_22;
        case 13:
          if ( *(_BYTE *)(v7 + 708) && !(*(_DWORD *)(a1 + 2188) % (int)*(unsigned __int8 *)(v7 + 708)) )
          {
            if ( *(_BYTE *)(v7 + 707) )
            {
              switch ( *(_BYTE *)(v7 + 707) )
              {
                case 1:
                  --v14[133];
                  goto LABEL_81;
                case 2:
                  v14[133] -= 2;
                  goto LABEL_81;
                case 3:
                  v14[133] -= 4;
                  goto LABEL_81;
                case 4:
                  v14[133] -= 8;
                  goto LABEL_81;
                case 5:
                  v14[133] -= 16;
                  goto LABEL_81;
                case 6:
                  goto LABEL_84;
                case 7:
                  v14[133] >>= 1;
                  goto LABEL_81;
                case 9:
                  ++v14[133];
                  goto LABEL_81;
                case 0xA:
                  v14[133] += 2;
                  goto LABEL_81;
                case 0xB:
                  v14[133] += 4;
                  goto LABEL_81;
                case 0xC:
                  v14[133] += 8;
                  goto LABEL_81;
                case 0xD:
                  v14[133] += 16;
                  goto LABEL_81;
                case 0xF:
                  v14[133] *= 2;
                  goto LABEL_81;
                default:
LABEL_81:
                  v39 = v14[133];
                  if ( v39 <= 64 )
                  {
                    if ( v39 < 0 )
LABEL_84:
                      v14[133] = 0;
                  }
                  else
                  {
                    v14[133] = 64;
                  }
                  break;
              }
            }
            v40 = *((_BYTE *)v14 + 524);
            v14[134] = *(unsigned __int8 *)(v5 + 1296);
            v41 = *(_DWORD *)(v7 + 668);
            *((_BYTE *)v14 + 524) = v40 | 0xF;
            v14[136] = 0;
            v14[132] = v41;
          }
          goto LABEL_22;
        case 14:
          sub_6D108((int *)v7);
          v13 = *(Elf32_Dyn ***)v7;
          goto LABEL_22;
        case 15:
          v27 = v16 >> 4;
          v28 = v16 & 0xF;
          if ( v27 == 12 )
          {
            if ( *(_DWORD *)(a1 + 2188) == v28 )
            {
              v14[133] = 0;
              *((_BYTE *)v14 + 524) = 2;
            }
          }
          else if ( v27 == 13 && *(_DWORD *)(a1 + 2188) == v28 )
          {
            if ( v14 == &dword_104EE8 )
            {
              v44 = sub_2B574(a1, (int *)v7, v47, &v49);
              if ( v44 )
              {
                v49 = v14;
                v13 = &GLOBAL_OFFSET_TABLE_;
                v45 = 538;
              }
              else
              {
                v14 = v49;
                v13 = *(Elf32_Dyn ***)v7;
              }
              if ( v44 )
              {
                v46 = v13[v45];
                v13 = *(Elf32_Dyn ***)v7;
                v14[128] = (int)v46;
              }
            }
            if ( *(_BYTE *)(v15 + 1) )
            {
              v14[133] = *(unsigned __int8 *)(v47 + 8);
              v29 = *(unsigned __int8 *)(v7 + 750);
              if ( (v29 & 0xFu) <= 3 )
                *(_BYTE *)(v7 + 718) = 0;
              if ( v29 >> 4 <= 3 )
                *(_BYTE *)(v7 + 722) = 0;
              *(_BYTE *)(v7 + 734) = 0;
              *((_BYTE *)v14 + 524) |= 2u;
            }
            v30 = *((_BYTE *)v14 + 524);
            v14[134] = *(unsigned __int8 *)(v5 + 1296);
            v31 = *(_DWORD *)(v7 + 668);
            *((_BYTE *)v14 + 524) = v30 | 5;
            v14[136] = 0;
            v14[132] = v31;
            if ( *(_BYTE *)(v15 + 2) )
            {
              v14[133] = *(unsigned __int8 *)(v15 + 2) - 1;
              *((_BYTE *)v14 + 524) = v30 | 7;
            }
            *((_BYTE *)v14 + 524) |= 8u;
          }
          goto LABEL_22;
        case 17:
          sub_6D23C((int *)v7);
          v13 = *(Elf32_Dyn ***)v7;
          goto LABEL_22;
        default:
          goto LABEL_22;
      }
    }
  }
  return 0;
}
