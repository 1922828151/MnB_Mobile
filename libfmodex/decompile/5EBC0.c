/*
 * func-name: sub_5EBC0
 * func-address: 0x5ebc0
 * export-type: decompile
 * callers: 0x5fa24
 * callees: 0x122fc, 0x13010, 0x21724, 0x23034, 0x25bc4, 0x26edc, 0x2b574, 0x2b664, 0x2b6d4, 0x2bc10, 0x3b60c
 */

int __fastcall sub_5EBC0(int a1, int a2)
{
  int v3; // r12
  int v4; // r0
  int v5; // r1
  int v6; // r3
  int v7; // r1
  int v8; // r10
  int v9; // r9
  Elf32_Dyn **v10; // r0
  int v11; // r5
  unsigned __int8 *v12; // r8
  int *v13; // r4
  unsigned int v14; // r3
  int v15; // r1
  int v16; // r3
  int v17; // r12
  int v18; // r2
  bool v19; // cc
  int v20; // r12
  int v21; // r11
  unsigned int v22; // r0
  int v23; // r2
  int v24; // r3
  int v25; // r2
  int v26; // r3
  bool v27; // zf
  bool v28; // zf
  int v29; // r11
  char v30; // r3
  unsigned int v31; // r1
  int v32; // r4
  int v33; // r2
  int v34; // r3
  char v35; // r3
  int v36; // r1
  int v38; // r2
  int v39; // r2
  int v40; // r3
  int v41; // r2
  int v42; // r3
  int v43; // r2
  bool v44; // cc
  int v45; // r2
  unsigned int v46; // r2
  unsigned int v47; // r3
  float v48; // s15
  Elf32_Dyn **v49; // r0
  int v50; // r1
  int v51; // r3
  bool v52; // zf
  int v53; // r3
  int v54; // r3
  int v55; // r3
  int v56; // r3
  int v57; // r1
  int v58; // r0
  int v59; // r2
  int v60; // r4
  int v61; // r3
  int v62; // [sp+Ch] [bp-74h]
  int v63; // [sp+Ch] [bp-74h]
  int v64; // [sp+Ch] [bp-74h]
  int v65; // [sp+10h] [bp-70h]
  int v66; // [sp+14h] [bp-6Ch]
  int v67; // [sp+18h] [bp-68h]
  unsigned int v68; // [sp+20h] [bp-60h]
  int v69; // [sp+24h] [bp-5Ch]
  int v70; // [sp+28h] [bp-58h]
  int v72; // [sp+30h] [bp-50h]
  unsigned int v73; // [sp+40h] [bp-40h]
  int *v74; // [sp+4Ch] [bp-34h] BYREF

  v3 = *(_DWORD *)(a1 + 804);
  v4 = *(_DWORD *)(a1 + 2204);
  v5 = *(_DWORD *)(a1 + 2200);
  v66 = *(_DWORD *)(*(_DWORD *)(a1 + 536) + 8 * *(unsigned __int8 *)(a1 + v4 + 548) + 4) + 5 * v5 * v3;
  if ( v66 )
  {
    v6 = *(_DWORD *)(a1 + 544);
    if ( v6 )
    {
      v7 = v5 + (v4 << 8);
      if ( *(_BYTE *)(v6 + v7) )
      {
        *(_BYTE *)(a1 + 2185) = 1;
        return 0;
      }
      *(_BYTE *)(v6 + v7) = 1;
    }
    if ( v3 > 0 )
    {
      v8 = 0;
      v9 = 0;
      v67 = a1 + 804;
      v65 = a1;
      v73 = 0;
      while ( 2 )
      {
        v10 = (Elf32_Dyn **)v66;
        v74 = 0;
        v11 = *(_DWORD *)(v67 + 4);
        v12 = (unsigned __int8 *)(v66 + v8);
        v13 = *(int **)v11;
        v67 += 4;
        v14 = *(unsigned __int8 *)(v66 + v8 + 4);
        v15 = v14 & 0xF;
        v69 = v15;
        v68 = v14 >> 4;
        if ( v11 == *(_DWORD *)v11 && v11 == *(_DWORD *)(v11 + 4) )
        {
          v10 = &GLOBAL_OFFSET_TABLE_;
          v15 = 2152;
          v74 = &dword_104EE8;
          v13 = &dword_104EE8;
          dword_1050E8 = (int)&dword_105180;
        }
        else
        {
          v74 = *(int **)v11;
        }
        v16 = v12[1];
        if ( v12[1] )
          v17 = v16 - 1;
        else
          v17 = *(unsigned __int8 *)(v11 + 664);
        if ( v12[1] )
        {
          v17 = (unsigned __int8)v17;
          *(_BYTE *)(v11 + 664) = v17;
        }
        v18 = *(_DWORD *)(a1 + 1444);
        v19 = v17 < v18;
        if ( v17 >= v18 )
          v10 = &GLOBAL_OFFSET_TABLE_;
        else
          v15 = 52;
        if ( v17 >= v18 )
          v18 = 2152;
        else
          v17 *= v15;
        if ( v19 )
          v20 = v17 + 2224;
        else
          v20 = *(int *)((char *)v10 + v18);
        if ( v19 )
          v20 += a1;
        v72 = v13[132];
        v70 = v13[133];
        if ( *(_BYTE *)(v11 + 672) == 7 )
        {
          v21 = v12[3];
          if ( v21 != 7 )
            v13[133] = v13[135] + v70;
        }
        else
        {
          v21 = v12[3];
        }
        *(_BYTE *)(v11 + 672) = v21;
        *((_BYTE *)v13 + 524) = 0;
        v22 = v66;
        v13[135] = 0;
        v23 = *(unsigned __int8 *)(v66 + v8);
        if ( *(_BYTE *)(v66 + v8) )
        {
          *((_BYTE *)v13 + 524) = 32;
          if ( v13 == &dword_104EE8 )
          {
            v62 = v20;
            v49 = (Elf32_Dyn **)sub_2B574(a1, (int *)v11, v20, &v74);
            v20 = v62;
            v52 = v49 == 0;
            if ( v49 )
            {
              v74 = v13;
              v23 = 2152;
              v49 = &GLOBAL_OFFSET_TABLE_;
            }
            else
            {
              v50 = v66;
            }
            if ( v52 )
            {
              v23 = *(unsigned __int8 *)(v50 + v8);
              v13 = v74;
            }
            else
            {
              v50 = v66;
              v51 = *(int *)((char *)v49 + v23);
            }
            if ( !v52 )
            {
              v13[128] = v51;
              v23 = *(unsigned __int8 *)(v50 + v8);
            }
            v21 = v12[3];
          }
          *(_BYTE *)(v11 + 665) = v23;
          v22 = (unsigned int)(8363 * dword_F4344[v23 - 1]) / *(_DWORD *)(v20 + 4);
          *(_DWORD *)(v11 + 668) = v22;
          v13[134] = *(unsigned __int8 *)(v65 + 1296);
          v24 = *(unsigned __int8 *)(v11 + 750);
          v25 = v24 & 0xF;
          v26 = v24 >> 4;
          if ( v25 <= 3 )
            *(_BYTE *)(v11 + 718) = 0;
          if ( v26 <= 3 )
            *(_BYTE *)(v11 + 722) = 0;
          v27 = v21 == 5;
          if ( v21 != 5 )
            v27 = v21 == 3;
          if ( !v27 )
            v13[132] = *(_DWORD *)(v11 + 668);
          *((_BYTE *)v13 + 524) = 8;
          v16 = v12[1];
        }
        v28 = v16 == 0;
        v29 = v21 - 3;
        if ( v16 )
          v16 = *(unsigned __int8 *)(v20 + 8);
        v13[136] = 0;
        if ( !v28 )
          v13[133] = v16;
        v30 = *((_BYTE *)v13 + 524) | 7;
        *((_BYTE *)v13 + 524) = v30;
        switch ( v29 )
        {
          case 0:
            if ( v12[4] )
              *(_BYTE *)(v11 + 716) = v12[4];
            goto LABEL_70;
          case 1:
            if ( v68 )
              *(_BYTE *)(v11 + 719) = v68;
            if ( v69 )
              *(_BYTE *)(v11 + 720) = v69;
            goto LABEL_48;
          case 2:
LABEL_70:
            *(_DWORD *)(v11 + 712) = *(_DWORD *)(v11 + 668);
            *((_BYTE *)v13 + 524) &= 0xF6u;
            goto LABEL_48;
          case 4:
            if ( v68 )
              *(_BYTE *)(v11 + 723) = v68;
            if ( v69 )
              *(_BYTE *)(v11 + 724) = v69;
            *((_BYTE *)v13 + 524) &= ~2u;
            goto LABEL_48;
          case 5:
            v38 = v12[4];
            *((_BYTE *)v13 + 524) = v30 | 4;
            v13[134] = 2 * v38;
            goto LABEL_48;
          case 6:
            v45 = v12[4];
            if ( v12[4] )
              *(_DWORD *)(v11 + 688) = v45;
            else
              v45 = *(_DWORD *)(v11 + 688);
            v46 = v45 << 8;
            v47 = *(_DWORD *)(v20 + 16) + *(_DWORD *)(v20 + 12);
            if ( v46 >= v47 )
              v13[138] = v47 - 1;
            else
              v13[138] = v46;
            goto LABEL_48;
          case 8:
            v42 = v12[4];
            v43 = *(_DWORD *)(a1 + 1428);
            *(_DWORD *)(a1 + 2216) = 0;
            v44 = v42 < v43;
            *(_DWORD *)(a1 + 2220) = v42;
            if ( v42 < v43 )
              v42 = 1;
            else
              v22 = 1;
            if ( v44 )
              v73 = v42;
            else
              *(_DWORD *)(a1 + 2220) = 0;
            if ( !v44 )
              v73 = v22;
            goto LABEL_48;
          case 9:
            v13[133] = v12[4];
            goto LABEL_48;
          case 10:
            v39 = v69 + 10 * v68;
            if ( v39 >= 64 )
              v39 = 0;
            *(_DWORD *)(a1 + 2216) = v39;
            if ( v73 )
              v40 = *(_DWORD *)(a1 + 2220);
            else
              v40 = *(_DWORD *)(a1 + 2204);
            v41 = *(_DWORD *)(a1 + 1428);
            if ( !v73 )
              *(_DWORD *)(a1 + 2220) = ++v40;
            if ( v40 >= v41 )
              *(_DWORD *)(a1 + 2220) = 0;
            goto LABEL_48;
          case 11:
            switch ( v68 )
            {
              case 1u:
                v13[132] -= 4 * v69;
                goto LABEL_48;
              case 2u:
                v13[132] += 4 * v69;
                goto LABEL_48;
              case 4u:
                *(_BYTE *)(v11 + 750) = v69 | *(_BYTE *)(v11 + 750) & 0xF0;
                goto LABEL_48;
              case 5u:
                v64 = v20;
                sub_2B6D4(a1, v69, (_DWORD *)(v20 + 4));
                v20 = v64;
                goto LABEL_48;
              case 6u:
                if ( !v69 )
                {
                  *(_DWORD *)(v11 + 740) = *(_DWORD *)(a1 + 2200);
                  goto LABEL_48;
                }
                v55 = *(_DWORD *)(v11 + 744);
                if ( v55 )
                {
                  v61 = v55 - 1;
                  *(_DWORD *)(v11 + 744) = v61;
                  if ( !v61 )
                    goto LABEL_48;
                }
                else
                {
                  *(_DWORD *)(v11 + 744) = v69;
                }
                v56 = *(_DWORD *)(a1 + 544);
                v57 = *(_DWORD *)(v11 + 740);
                *(_DWORD *)(a1 + 2216) = v57;
                if ( v56 )
                {
                  v58 = *(_DWORD *)(a1 + 2200);
                  if ( v57 <= v58 )
                  {
                    v59 = 0;
                    v60 = v56 + (*(_DWORD *)(a1 + 2204) << 8) + v57;
                    do
                      *(_BYTE *)(v60 + v59++) = 0;
                    while ( v58 >= v57 + v59 );
                  }
                }
LABEL_48:
                if ( a2 )
                {
                  v32 = *(_DWORD *)v11;
                  v33 = *(_DWORD *)(*(_DWORD *)v11 + 544);
                  v34 = *(_DWORD *)(*(_DWORD *)v11 + 528);
                  v74 = (int *)v32;
                  v27 = v33 + v34 == 0;
                  v35 = *(_BYTE *)(v32 + 524);
                  if ( v27 )
                  {
                    v35 &= ~1u;
                    *(_BYTE *)(v32 + 524) = v35;
                  }
                  if ( (v35 & 8) != 0 )
                  {
                    sub_2BC10((_DWORD *)a1, (_DWORD **)v20, v32, 0, 0);
                    v32 = (int)v74;
                    v35 = *((_BYTE *)v74 + 524);
                  }
                  if ( (v35 & 2) != 0 )
                  {
                    sub_25BC4(
                      v32 + 24,
                      (float)(*(float *)(v11 + 696) * 0.0078125)
                    * (float)(*(_DWORD *)(v32 + 540) + *(_DWORD *)(v32 + 532)),
                      0);
                    v32 = (int)v74;
                    v35 = *((_BYTE *)v74 + 524);
                  }
                  if ( (v35 & 4) != 0 )
                  {
                    sub_21724(
                      (int *)(v32 + 24),
                      (float)(*(float *)(a1 + 2168) * 0.0078125) * (float)((float)*(int *)(v32 + 536) + -128.0),
                      1);
                    v32 = (int)v74;
                    v35 = *((_BYTE *)v74 + 524);
                  }
                  if ( (v35 & 1) != 0 )
                  {
                    v36 = *(_DWORD *)(v32 + 544) + *(_DWORD *)(v32 + 528);
                    if ( v36 > 0 )
                      v48 = (float)(14317056 / v36);
                    else
                      v48 = 14317000.0;
                    sub_23034(v32 + 24, v48);
                    v32 = (int)v74;
                    v35 = *((_BYTE *)v74 + 524);
                  }
                  if ( (v35 & 0x20) != 0 )
                  {
                    sub_26EDC((_DWORD *)(v32 + 24), 4);
                    sub_3B60C(*(_DWORD *)(a1 + 20), 1, 0);
                    v74[138] = 0;
                  }
                }
                ++v9;
                v8 += 5;
                ++v65;
                if ( *(_DWORD *)(a1 + 804) <= v9 )
                  return 0;
                continue;
              case 7u:
                *(_BYTE *)(v11 + 750) = *(_BYTE *)(v11 + 750) & 0xF | (16 * v69);
                goto LABEL_48;
              case 8u:
                *((_BYTE *)v13 + 524) = v30 | 4;
                v13[134] = 16 * v69;
                goto LABEL_48;
              case 0xAu:
                v54 = v69 + v13[133];
                v13[133] = v54;
                if ( v54 > 64 )
                  v13[133] = 64;
                goto LABEL_48;
              case 0xBu:
                v53 = v13[133] - v69;
                if ( v53 < 0 )
                  v53 = 0;
                v13[133] = v53;
                goto LABEL_48;
              case 0xDu:
                *((_BYTE *)v13 + 524) = 0;
                v13[133] = v70;
                v13[132] = v72;
                goto LABEL_48;
              case 0xEu:
                *(_DWORD *)(a1 + 2208) = *(_DWORD *)(a1 + 2192) * v69;
                goto LABEL_48;
              default:
                goto LABEL_48;
            }
          case 12:
            v31 = v12[4];
            if ( v31 > 0x1F )
            {
              v63 = v20;
              sub_2B664(a1, v31);
              v20 = v63;
            }
            else if ( v12[4] )
            {
              *(_DWORD *)(a1 + 2192) = v31;
            }
            goto LABEL_48;
          default:
            goto LABEL_48;
        }
      }
    }
  }
  return 0;
}
