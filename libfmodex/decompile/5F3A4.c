/*
 * func-name: sub_5F3A4
 * func-address: 0x5f3a4
 * export-type: decompile
 * callers: 0x5fa24
 * callees: 0x122fc, 0x12bd8, 0x13010, 0x21724, 0x23034, 0x25bc4, 0x26edc, 0x2b574, 0x2bc10, 0x3b60c, 0x5e558, 0x5e5c0, 0x5e6b8
 */

int __fastcall sub_5F3A4(int a1)
{
  int v2; // r1
  int v3; // r10
  int v4; // r8
  int v5; // r11
  int v6; // r9
  int v7; // r4
  int v8; // r2
  int v9; // r3
  bool v10; // cc
  Elf32_Dyn **v11; // r2
  int v12; // r3
  int *v13; // r5
  unsigned int v14; // r3
  int v15; // r1
  int v16; // r12
  unsigned int v17; // r3
  unsigned int v18; // r3
  int v19; // r12
  int *v20; // r1
  int v21; // r3
  Elf32_Dyn *v22; // r1
  int *v23; // r5
  Elf32_Dyn *v24; // r3
  bool v25; // zf
  char v26; // r3
  int v27; // r1
  float v28; // s15
  int v30; // r3
  int v31; // r3
  int v32; // r3
  int v33; // r0
  int v34; // r1
  int v35; // r0
  int v36; // r3
  char v37; // r3
  char v38; // r3
  int v39; // r1
  int v40; // r8
  unsigned int v41; // r3
  int v42; // r0
  int v43; // r0
  int v44; // r1
  Elf32_Dyn *v45; // r3
  unsigned int v46; // [sp+8h] [bp-70h]
  unsigned int v47; // [sp+8h] [bp-70h]
  int v48; // [sp+Ch] [bp-6Ch]
  int v49; // [sp+Ch] [bp-6Ch]
  unsigned int v50; // [sp+14h] [bp-64h]
  int v51; // [sp+1Ch] [bp-5Ch]
  int v52; // [sp+20h] [bp-58h]
  int v53; // [sp+24h] [bp-54h]
  int *v54; // [sp+44h] [bp-34h] BYREF

  v2 = *(_DWORD *)(a1 + 804);
  v53 = *(_DWORD *)(*(_DWORD *)(a1 + 536) + 8 * *(unsigned __int8 *)(a1 + *(_DWORD *)(a1 + 2204) + 548) + 4)
      + 5 * *(_DWORD *)(a1 + 2200) * v2;
  if ( v53 && v2 > 0 )
  {
    v3 = 0;
    v4 = 2020;
    v5 = a1;
    v6 = 0;
    v51 = a1 + 804;
    while ( 2 )
    {
      v54 = 0;
      v7 = *(_DWORD *)(v51 + 4);
      v51 += 4;
      v8 = *(_DWORD *)(a1 + 1444);
      v9 = *(unsigned __int8 *)(v7 + 664);
      v10 = v9 < v8;
      if ( v9 >= v8 )
        v9 = 2152;
      else
        v8 = 52;
      if ( v10 )
        v9 *= v8;
      else
        v4 = (int)&GLOBAL_OFFSET_TABLE_;
      v11 = *(Elf32_Dyn ***)v7;
      if ( v10 )
        v12 = v9 + 2224;
      else
        v12 = *(_DWORD *)(v4 + v9);
      if ( v10 )
        v12 += a1;
      v52 = v12;
      if ( (Elf32_Dyn **)v7 == v11 && v7 == *(_DWORD *)(v7 + 4) )
      {
        v13 = &dword_104EE8;
        v54 = &dword_104EE8;
      }
      else
      {
        v13 = *(int **)v7;
        v54 = *(int **)v7;
      }
      v4 = v53 + v3;
      v14 = *(unsigned __int8 *)(v53 + v3 + 4);
      v15 = *(unsigned __int8 *)(v53 + v3 + 3);
      v16 = v14 & 0xF;
      v13[135] = 0;
      v13[136] = 0;
      v17 = v14 >> 4;
      *((_BYTE *)v13 + 524) = 0;
      switch ( v15 )
      {
        case 0:
          if ( *(_BYTE *)(v4 + 4) )
          {
            v33 = *(_DWORD *)(a1 + 2188);
            v4 = 1431655766 * v33;
            if ( v33 % 3 == 1 )
            {
              v40 = *(unsigned __int8 *)(v7 + 665) - 1;
              v50 = *(_DWORD *)(v52 + 4);
              v41 = 8363 * dword_F4344[v17 + v40] / v50;
              v42 = dword_F4344[v40];
              v4 = 8363;
              v13[136] = v41 - 8363 * v42 / v50;
            }
            else if ( v33 % 3 == 2 )
            {
              v4 = *(unsigned __int8 *)(v7 + 665) - 1;
              v13[136] = (unsigned int)(8363 * dword_F4344[v4 + v16]) / *(_DWORD *)(v52 + 4)
                       - (unsigned int)(8363 * dword_F4344[v4]) / *(_DWORD *)(v52 + 4);
            }
            goto LABEL_60;
          }
          goto LABEL_22;
        case 1:
          v32 = v13[132] - 4 * *(unsigned __int8 *)(v4 + 4);
          v13[132] = v32;
          if ( v32 <= 55 )
            v13[132] = 56;
LABEL_60:
          *((_BYTE *)v13 + 524) = 1;
          goto LABEL_22;
        case 2:
          v34 = *(unsigned __int8 *)(v4 + 4);
          v35 = v13[132];
          *((_BYTE *)v13 + 524) = 1;
          v13[132] = v35 + 4 * v34;
          goto LABEL_22;
        case 3:
          sub_5E558((int *)v7);
          v11 = *(Elf32_Dyn ***)v7;
          goto LABEL_22;
        case 4:
          sub_5E5C0((int *)v7);
          v11 = *(Elf32_Dyn ***)v7;
          goto LABEL_22;
        case 5:
          v46 = v17;
          v48 = v16;
          sub_5E558((int *)v7);
          v18 = v46;
          v19 = v48;
          if ( !v46 )
            goto LABEL_53;
          goto LABEL_19;
        case 6:
          v47 = v17;
          v49 = v16;
          sub_5E5C0((int *)v7);
          v18 = v47;
          v19 = v49;
          if ( v47 )
          {
LABEL_19:
            v20 = v54;
            v21 = v18 + v54[133];
            v54[133] = v21;
            if ( v21 > 64 )
              v20[133] = 64;
          }
          else
          {
LABEL_53:
            if ( v19 )
            {
              v20 = v54;
              v31 = v54[133] - v19;
              if ( v31 < 0 )
                v31 = 0;
              v54[133] = v31;
            }
            else
            {
              v20 = v54;
            }
          }
          v11 = *(Elf32_Dyn ***)v7;
          *((_BYTE *)v20 + 524) |= 2u;
          goto LABEL_22;
        case 7:
          sub_5E6B8((int *)v7);
          v11 = *(Elf32_Dyn ***)v7;
          goto LABEL_22;
        case 10:
          if ( v17 )
          {
            v30 = v17 + v13[133];
            v13[133] = v30;
            if ( v30 > 64 )
              v13[133] = 64;
          }
          else if ( v16 )
          {
            v36 = v13[133] - v16;
            if ( v36 < 0 )
              v36 = 0;
            v13[133] = v36;
          }
          goto LABEL_50;
        case 14:
          if ( v17 == 12 )
          {
            if ( *(_DWORD *)(a1 + 2188) == v16 )
            {
              v13[133] = 0;
LABEL_50:
              *((_BYTE *)v13 + 524) = 2;
            }
          }
          else if ( v17 == 13 )
          {
            if ( *(_DWORD *)(a1 + 2188) == v16 )
            {
              if ( v13 == &dword_104EE8 )
              {
                v43 = sub_2B574(a1, (int *)v7, v52, &v54);
                if ( v43 )
                {
                  v54 = v13;
                  v11 = &GLOBAL_OFFSET_TABLE_;
                  v44 = 538;
                }
                else
                {
                  v13 = v54;
                  v11 = *(Elf32_Dyn ***)v7;
                }
                if ( v43 )
                {
                  v45 = v11[v44];
                  v11 = *(Elf32_Dyn ***)v7;
                  v13[128] = (int)v45;
                }
              }
              if ( *(_BYTE *)(v4 + 1) )
              {
                v37 = *((_BYTE *)v13 + 524);
                v13[133] = *(unsigned __int8 *)(v52 + 8);
                *((_BYTE *)v13 + 524) = v37 | 2;
              }
              v38 = *((_BYTE *)v13 + 524);
              v13[134] = *(unsigned __int8 *)(v5 + 1296);
              v39 = *(_DWORD *)(v7 + 668);
              *((_BYTE *)v13 + 524) = v38 | 0xD;
              v13[132] = v39;
            }
          }
          else if ( v17 == 9 && v16 && !(*(_DWORD *)(a1 + 2188) % v16) )
          {
            *((_BYTE *)v13 + 524) = 14;
          }
LABEL_22:
          v22 = v11[136];
          v23 = (int *)v11;
          v24 = v11[132];
          v54 = (int *)v11;
          v25 = (Elf32_Dyn *)((char *)v24 + (_DWORD)v22) == 0;
          v26 = *((_BYTE *)v11 + 524);
          if ( v25 )
          {
            v26 &= ~1u;
            *((_BYTE *)v11 + 524) = v26;
          }
          if ( (v26 & 8) != 0 )
          {
            sub_2BC10((_DWORD *)a1, (_DWORD **)v52, (int)v11, 0, 0);
            v23 = v54;
            v26 = *((_BYTE *)v54 + 524);
          }
          if ( (v26 & 2) != 0 )
          {
            sub_25BC4((int)(v23 + 6), (float)(*(float *)(v7 + 696) * 0.0078125) * (float)(v23[135] + v23[133]), 0);
            v23 = v54;
            v26 = *((_BYTE *)v54 + 524);
          }
          if ( (v26 & 4) != 0 )
          {
            sub_21724(v23 + 6, (float)(*(float *)(a1 + 2168) * 0.0078125) * (float)((float)v23[134] + -128.0), 1);
            v23 = v54;
            v26 = *((_BYTE *)v54 + 524);
          }
          if ( (v26 & 1) != 0 )
          {
            v27 = v23[136] + v23[132];
            if ( v27 <= 0 )
              v28 = 14317000.0;
            else
              v28 = (float)(14317056 / v27);
            sub_23034((int)(v23 + 6), v28);
            v23 = v54;
            v26 = *((_BYTE *)v54 + 524);
          }
          if ( (v26 & 0x20) != 0 )
          {
            sub_26EDC(v23 + 6, 4);
            sub_3B60C(*(_DWORD *)(a1 + 20), 1, 0);
            v54[138] = 0;
          }
          ++v6;
          v3 += 5;
          ++v5;
          if ( *(_DWORD *)(a1 + 804) <= v6 )
            return 0;
          continue;
        default:
          goto LABEL_22;
      }
    }
  }
  return 0;
}
