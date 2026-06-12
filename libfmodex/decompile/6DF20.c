/*
 * func-name: sub_6DF20
 * func-address: 0x6df20
 * export-type: decompile
 * callers: 0x6e970
 * callees: 0x122fc, 0x13010, 0x21724, 0x23034, 0x25bc4, 0x26edc, 0x2b574, 0x2b664, 0x2b6d4, 0x2bc10, 0x3b60c
 */

int __fastcall sub_6DF20(int a1, _DWORD *a2)
{
  int v3; // r2
  int v4; // r1
  int v5; // r0
  int v6; // r12
  int v7; // r9
  int v8; // r3
  int v9; // r2
  int v10; // r8
  int v11; // r11
  _DWORD *v12; // r1
  _BYTE *v13; // r6
  int v14; // r5
  int *v15; // r4
  unsigned int v16; // r3
  unsigned int v17; // r3
  int v18; // r3
  Elf32_Dyn **v19; // r2
  unsigned int v20; // r0
  bool v21; // cc
  unsigned int v22; // r1
  int v23; // r3
  unsigned int v24; // r3
  unsigned int v25; // r1
  int v26; // r3
  bool v27; // zf
  int v28; // r3
  int v29; // r3
  char v30; // r3
  int v31; // r2
  int v32; // r3
  int v33; // r4
  int v34; // r2
  int v35; // r3
  char v36; // r3
  int v37; // r1
  float v38; // s15
  int v40; // r3
  unsigned int v41; // r1
  unsigned int v42; // r3
  char v43; // r2
  unsigned int v44; // r2
  unsigned int v45; // r2
  int v46; // r3
  int v47; // r2
  int v48; // r2
  int v49; // r3
  int v50; // r2
  int v51; // r3
  int v52; // r3
  int v53; // r3
  int v54; // r2
  int v55; // r3
  int v56; // r2
  bool v57; // cc
  Elf32_Dyn **v58; // r0
  int v59; // r2
  char v60; // r3
  bool v61; // zf
  unsigned int v62; // r2
  int v63; // r3
  int v64; // r3
  int v65; // r1
  int v66; // r0
  int v67; // r2
  int v68; // r4
  char v69; // r2
  char v70; // r2
  char v71; // r3
  int v72; // r3
  int v73; // [sp+8h] [bp-78h]
  int v74; // [sp+8h] [bp-78h]
  int v75; // [sp+8h] [bp-78h]
  int v76; // [sp+Ch] [bp-74h]
  int v77; // [sp+10h] [bp-70h]
  unsigned int v78; // [sp+18h] [bp-68h]
  unsigned int v79; // [sp+1Ch] [bp-64h]
  int v80; // [sp+20h] [bp-60h]
  int v82; // [sp+28h] [bp-58h]
  int v83; // [sp+38h] [bp-48h]
  _DWORD v84[15]; // [sp+44h] [bp-3Ch] BYREF

  v3 = *(_DWORD *)(a1 + 2200);
  v4 = *(_DWORD *)(a1 + 2204);
  v5 = *(_DWORD *)(a1 + 804);
  v6 = *(_DWORD *)(a1 + 536) + 8 * *(unsigned __int8 *)(a1 + v4 + 548);
  v7 = *(_DWORD *)(v6 + 4) + 5 * v3 * v5;
  if ( v7 )
  {
    v8 = *(_DWORD *)(a1 + 544);
    if ( v8 )
    {
      v9 = v3 + (v4 << 8);
      if ( *(_BYTE *)(v8 + v9) )
      {
        *(_BYTE *)(a1 + 2185) = 1;
        return 0;
      }
      *(_BYTE *)(v8 + v9) = 1;
    }
    if ( v5 <= 0 )
      return 0;
    v10 = 0;
    v11 = 0;
    v12 = v84;
    v77 = a1 + 804;
    v76 = a1;
    v83 = 0;
    while ( 2 )
    {
      v13 = (_BYTE *)(v7 + v10);
      v84[0] = 0;
      v14 = *(_DWORD *)(v77 + 4);
      v15 = *(int **)v14;
      v77 += 4;
      v16 = *(unsigned __int8 *)(v7 + v10 + 4);
      v79 = v16 & 0xF;
      v78 = v16 >> 4;
      if ( v14 == *(_DWORD *)v14 && v14 == *(_DWORD *)(v14 + 4) )
      {
        v12 = elf_hash_bucket + 1768;
        v84[0] = &dword_104EE8;
        v15 = &dword_104EE8;
        dword_1050E8 = (int)&dword_105180;
      }
      else
      {
        v84[0] = *(_DWORD *)v14;
      }
      if ( v13[1] )
        *(_BYTE *)(v14 + 664) = v13[1] - 1;
      v17 = (unsigned __int8)(*(_BYTE *)(v7 + v10) - 1);
      if ( v17 <= 0xFD )
        *(_BYTE *)(v14 + 665) = v17;
      v18 = *(unsigned __int8 *)(v14 + 664);
      v19 = *(Elf32_Dyn ***)(a1 + 1444);
      v20 = v15[133];
      v21 = v18 < (int)v19;
      if ( v18 >= (int)v19 )
        v12 = elf_hash_bucket + 1900;
      else
        v6 = 52;
      if ( v18 >= (int)v19 )
        v19 = &GLOBAL_OFFSET_TABLE_;
      else
        v6 *= v18;
      v80 = v15[133];
      if ( v21 )
        v6 += 2224;
      else
        v6 = *(_DWORD *)((char *)v12 + (_DWORD)v19);
      v22 = v15[132];
      if ( v21 )
        v6 += a1;
      v82 = v15[132];
      if ( *(_BYTE *)(v14 + 672) == 18 )
      {
        v23 = (unsigned __int8)v13[3];
        if ( v23 == 18 )
        {
LABEL_27:
          *(_BYTE *)(v14 + 672) = v23;
          v15[135] = 0;
          *((_BYTE *)v15 + 524) = 0;
          v24 = (unsigned __int8)(*(_BYTE *)(v7 + v10) - 1);
          if ( v24 <= 0xFD )
          {
            if ( v15 == &dword_104EE8 )
            {
              v74 = v6;
              v58 = (Elf32_Dyn **)sub_2B574(a1, (int *)v14, v6, v84);
              v6 = v74;
              v61 = v58 == 0;
              if ( v58 )
              {
                v84[0] = v15;
                v58 = &GLOBAL_OFFSET_TABLE_;
                v59 = 538;
              }
              else
              {
                v60 = *(_BYTE *)(v7 + v10);
                v15 = (int *)v84[0];
              }
              if ( !v61 )
              {
                v15[128] = (int)v58[v59];
                v60 = *(_BYTE *)(v7 + v10);
              }
              v24 = (unsigned __int8)(v60 - 1);
            }
            *(_BYTE *)(v14 + 665) = v24;
            v25 = *(_DWORD *)(v6 + 4);
            if ( v25 )
            {
              v19 = (Elf32_Dyn **)dword_F4344;
              v20 = 8363 * dword_F4344[v24] / v25;
              *(_DWORD *)(v14 + 668) = v20;
            }
            else
            {
              v20 = (unsigned int)&GLOBAL_OFFSET_TABLE_;
              v19 = (Elf32_Dyn **)dword_F4344;
              *(_DWORD *)(v14 + 668) = dword_F4344[v24];
            }
            v22 = v76;
            v15[134] = *(unsigned __int8 *)(v76 + 1296);
            v26 = (unsigned __int8)v13[3];
            v27 = v26 == 12;
            if ( v26 != 12 )
              v27 = v26 == 7;
            if ( !v27 )
              v15[132] = *(_DWORD *)(v14 + 668);
            *((_BYTE *)v15 + 524) = 8;
          }
          if ( v13[1] )
          {
            v15[133] = *(unsigned __int8 *)(v6 + 8);
            v28 = *(unsigned __int8 *)(v14 + 750);
            *(_BYTE *)(v14 + 734) = 0;
            v19 = (Elf32_Dyn **)(v28 & 0xF);
            v29 = v28 >> 4;
            if ( (int)v19 <= 3 )
              *(_BYTE *)(v14 + 718) = 0;
            if ( v29 <= 3 )
              *(_BYTE *)(v14 + 722) = 0;
          }
          v30 = *((_BYTE *)v15 + 524);
          v15[136] = 0;
          *((_BYTE *)v15 + 524) = v30 | 7;
          if ( v13[2] )
            v15[133] = (unsigned __int8)v13[2] - 1;
          if ( *(unsigned __int8 *)(v7 + v10) == 255 )
            v15[133] = 0;
          switch ( v13[3] )
          {
            case 1:
              if ( v13[4] )
                *(_DWORD *)(a1 + 2192) = (unsigned __int8)v13[4];
              goto LABEL_57;
            case 2:
              v55 = (unsigned __int8)v13[4];
              v56 = *(_DWORD *)(a1 + 1428);
              *(_DWORD *)(a1 + 2216) = 0;
              v57 = v55 < v56;
              *(_DWORD *)(a1 + 2220) = v55;
              if ( v55 >= v56 )
                v55 = 1;
              else
                v56 = 1;
              if ( v57 )
              {
                v83 = v56;
              }
              else
              {
                *(_DWORD *)(a1 + 2220) = 0;
                v83 = v55;
              }
              goto LABEL_57;
            case 3:
              v52 = v79 + 10 * v78;
              if ( v52 >= 64 )
                v52 = 0;
              *(_DWORD *)(a1 + 2216) = v52;
              if ( v83 )
                v53 = *(_DWORD *)(a1 + 2220);
              else
                v53 = *(_DWORD *)(a1 + 2204);
              v54 = *(_DWORD *)(a1 + 1428);
              if ( !v83 )
                *(_DWORD *)(a1 + 2220) = ++v53;
              if ( v54 <= v53 )
                *(_DWORD *)(a1 + 2220) = 0;
              goto LABEL_57;
            case 4:
              v31 = (unsigned __int8)v13[4];
              if ( v13[4] )
                *(_BYTE *)(v14 + 705) = v31;
              else
                v31 = *(unsigned __int8 *)(v14 + 705);
              if ( (v31 & 0xF) == 0xF )
              {
                v15[133] += (unsigned int)v31 >> 4;
              }
              else if ( v31 >> 4 == 15 )
              {
                v15[133] -= v31 & 0xF;
              }
              if ( *(_WORD *)(a1 + 2182) == 1 )
              {
                v62 = *(unsigned __int8 *)(v14 + 705);
                if ( (v62 & 0xF) == 0 )
                {
                  v15[133] += v62 >> 4;
                  v62 = *(unsigned __int8 *)(v14 + 705);
                }
                if ( !(v62 >> 4) )
                  v15[133] -= v62 & 0xF;
              }
              v32 = v15[133];
              if ( v32 <= 64 )
              {
                if ( v32 < 0 )
                  v15[133] = 0;
              }
              else
              {
                v15[133] = 64;
              }
              goto LABEL_57;
            case 5:
              v50 = (unsigned __int8)v13[4];
              if ( v13[4] )
                *(_BYTE *)(v14 + 700) = v50;
              else
                v50 = *(unsigned __int8 *)(v14 + 700);
              v51 = v50 >> 4;
              if ( v50 >> 4 == 15 )
              {
                v15[132] += 4 * (v50 & 0xF);
                v50 = *(unsigned __int8 *)(v14 + 700);
                v51 = v50 >> 4;
              }
              if ( v51 == 14 )
                v15[132] += v50 & 0xF;
              goto LABEL_57;
            case 6:
              v48 = (unsigned __int8)v13[4];
              if ( v13[4] )
                *(_BYTE *)(v14 + 700) = v48;
              else
                v48 = *(unsigned __int8 *)(v14 + 700);
              v49 = v48 >> 4;
              if ( v48 >> 4 == 15 )
              {
                v15[132] -= 4 * (v48 & 0xF);
                v48 = *(unsigned __int8 *)(v14 + 700);
                v49 = v48 >> 4;
              }
              if ( v49 == 14 )
                v15[132] -= v48 & 0xF;
              goto LABEL_57;
            case 7:
              if ( v13[4] )
                *(_BYTE *)(v14 + 716) = v13[4];
              goto LABEL_103;
            case 8:
              if ( v78 )
                *(_BYTE *)(v14 + 719) = v78;
              if ( v79 )
                *(_BYTE *)(v14 + 720) = v79;
              goto LABEL_57;
            case 9:
              if ( v13[4] )
              {
                v19 = (Elf32_Dyn **)v78;
                LOBYTE(v20) = v79;
              }
              else
              {
                v22 = *(unsigned __int8 *)(v14 + 735);
              }
              if ( v13[4] )
                v22 = (unsigned int)v19 + 1;
              v45 = *(unsigned __int8 *)(v14 + 734);
              if ( v13[4] )
              {
                *(_BYTE *)(v14 + 735) = v22;
                *(_BYTE *)(v14 + 736) = v20 + 1;
              }
              if ( v22 <= v45 )
              {
                v15[135] = -v15[133];
                LOBYTE(v45) = *(_BYTE *)(v14 + 734);
              }
              v46 = *(unsigned __int8 *)(v14 + 736) + *(unsigned __int8 *)(v14 + 735);
              v47 = (unsigned __int8)(v45 + 1);
              *(_BYTE *)(v14 + 734) = v47;
              if ( v47 >= v46 )
                *(_BYTE *)(v14 + 734) = 0;
              *((_BYTE *)v15 + 524) |= 2u;
              goto LABEL_57;
            case 0xA:
              if ( v13[4] )
                *(_BYTE *)(v14 + 737) = v13[4];
              goto LABEL_57;
            case 0xB:
              if ( v13[4] )
                *(_BYTE *)(v14 + 705) = v13[4];
              goto LABEL_57;
            case 0xC:
              if ( v13[4] )
                *(_BYTE *)(v14 + 705) = v13[4];
LABEL_103:
              *(_DWORD *)(v14 + 712) = *(_DWORD *)(v14 + 668);
              *((_BYTE *)v15 + 524) &= 0xF6u;
              goto LABEL_57;
            case 0xF:
              v44 = (unsigned __int8)v13[4] << 8;
              if ( v44 >= *(_DWORD *)(v6 + 16) + *(_DWORD *)(v6 + 12) )
                *((_BYTE *)v15 + 524) = v15[131] & 0xD7 | 0x20;
              else
                v15[138] = v44;
              goto LABEL_57;
            case 0x11:
              if ( v13[4] )
              {
                *(_BYTE *)(v14 + 707) = v78;
                *(_BYTE *)(v14 + 708) = v79;
              }
              goto LABEL_57;
            case 0x12:
              if ( v78 )
                *(_BYTE *)(v14 + 724) = v78;
              if ( v79 )
                *(_BYTE *)(v14 + 724) = v79;
              goto LABEL_57;
            case 0x13:
              v42 = v78 - 2;
              switch ( v78 )
              {
                case 2u:
                  v75 = v6;
                  sub_2B6D4(a1, v79, (_DWORD *)(v6 + 4));
                  v6 = v75;
                  goto LABEL_57;
                case 3u:
                  *(_BYTE *)(v14 + 750) = v79 | *(_BYTE *)(v14 + 750) & 0xF0;
                  goto LABEL_57;
                case 4u:
                  *(_BYTE *)(v14 + 750) = *(_BYTE *)(v14 + 750) & 0xF | (16 * v79);
                  goto LABEL_57;
                case 8u:
                  v70 = *((_BYTE *)v15 + 524);
                  v15[134] = 16 * v79;
                  *((_BYTE *)v15 + 524) = v70 | 4;
                  goto LABEL_57;
                case 0xAu:
                  if ( v79 > 7 )
                    v42 = v79 - 8;
                  v69 = *((_BYTE *)v15 + 524);
                  if ( v79 > 7 )
                    v42 = (unsigned __int8)v42;
                  else
                    v20 = v79;
                  if ( v79 <= 7 )
                    v42 = v20 + 8;
                  v15[134] = 16 * v42;
                  *((_BYTE *)v15 + 524) = v69 | 4;
                  goto LABEL_57;
                case 0xBu:
                  if ( !v79 )
                  {
                    *(_DWORD *)(v14 + 740) = *(_DWORD *)(a1 + 2200);
                    goto LABEL_57;
                  }
                  v63 = *(_DWORD *)(v14 + 744);
                  if ( v63 )
                  {
                    v72 = v63 - 1;
                    *(_DWORD *)(v14 + 744) = v72;
                    if ( !v72 )
                      goto LABEL_57;
                  }
                  else
                  {
                    *(_DWORD *)(v14 + 744) = v79;
                  }
                  v64 = *(_DWORD *)(a1 + 544);
                  v65 = *(_DWORD *)(v14 + 740);
                  *(_DWORD *)(a1 + 2216) = v65;
                  if ( v64 )
                  {
                    v66 = *(_DWORD *)(a1 + 2200);
                    if ( v66 >= v65 )
                    {
                      v67 = 0;
                      v68 = v64 + (*(_DWORD *)(a1 + 2204) << 8) + v65;
                      do
                        *(_BYTE *)(v68 + v67++) = 0;
                      while ( v66 >= v65 + v67 );
                    }
                  }
LABEL_57:
                  v12 = a2;
                  if ( a2 )
                  {
                    v33 = *(_DWORD *)v14;
                    v34 = *(_DWORD *)(*(_DWORD *)v14 + 544);
                    v35 = *(_DWORD *)(*(_DWORD *)v14 + 528);
                    v84[0] = v33;
                    v27 = v34 + v35 == 0;
                    v36 = *(_BYTE *)(v33 + 524);
                    if ( v27 )
                    {
                      v36 &= ~1u;
                      *(_BYTE *)(v33 + 524) = v36;
                    }
                    if ( (v36 & 8) != 0 )
                    {
                      sub_2BC10((_DWORD *)a1, (_DWORD **)v6, v33, 0, 0);
                      v33 = v84[0];
                      v36 = *(_BYTE *)(v84[0] + 524);
                    }
                    if ( (v36 & 2) != 0 )
                    {
                      sub_25BC4(
                        v33 + 24,
                        (float)(*(float *)(v14 + 696) * 0.00012207)
                      * (float)(*(_DWORD *)(a1 + 2176) * (*(_DWORD *)(v33 + 540) + *(_DWORD *)(v33 + 532))),
                        0);
                      v33 = v84[0];
                      v36 = *(_BYTE *)(v84[0] + 524);
                    }
                    if ( (v36 & 4) != 0 )
                    {
                      sub_21724(
                        (int *)(v33 + 24),
                        (float)(*(float *)(a1 + 2168) * 0.0078125) * (float)((float)*(int *)(v33 + 536) + -128.0),
                        1);
                      v33 = v84[0];
                      v36 = *(_BYTE *)(v84[0] + 524);
                    }
                    if ( (v36 & 1) != 0 )
                    {
                      v37 = *(_DWORD *)(v33 + 544) + *(_DWORD *)(v33 + 528);
                      if ( v37 <= 0 )
                        v38 = 14317000.0;
                      else
                        v38 = (float)(14317056 / v37);
                      sub_23034(v33 + 24, v38);
                      v33 = v84[0];
                      v36 = *(_BYTE *)(v84[0] + 524);
                    }
                    if ( (v36 & 0x20) != 0 )
                    {
                      sub_26EDC((_DWORD *)(v33 + 24), 4);
                      sub_3B60C(*(_DWORD *)(a1 + 20), 1, 0);
                      *(_DWORD *)(v84[0] + 552) = 0;
                    }
                  }
                  ++v11;
                  v10 += 5;
                  ++v76;
                  if ( *(_DWORD *)(a1 + 804) <= v11 )
                    return 0;
                  continue;
                case 0xDu:
                  v71 = *((_BYTE *)v15 + 524);
                  v15[133] = v80;
                  v15[132] = v82;
                  *((_BYTE *)v15 + 524) = v71 & 0xF0;
                  goto LABEL_57;
                case 0xEu:
                  *(_DWORD *)(a1 + 2208) = *(_DWORD *)(a1 + 2192) * v79;
                  goto LABEL_57;
                default:
                  goto LABEL_57;
              }
            case 0x14:
              v41 = (unsigned __int8)v13[4];
              if ( v41 > 0x1F )
              {
                v73 = v6;
                sub_2B664(a1, v41);
                v6 = v73;
              }
              goto LABEL_57;
            case 0x15:
              if ( v78 )
                *(_BYTE *)(v14 + 719) = v78;
              if ( v79 )
                *(_BYTE *)(v14 + 720) = v79;
              goto LABEL_57;
            case 0x16:
              v40 = (unsigned __int8)v13[4];
              *(_DWORD *)(a1 + 2176) = v40;
              if ( v40 > 64 )
                *(_DWORD *)(a1 + 2176) = 64;
              goto LABEL_57;
            case 0x18:
              v43 = *((_BYTE *)v15 + 524);
              v15[134] = 2 * (unsigned __int8)v13[4];
              *((_BYTE *)v15 + 524) = v43 | 4;
              goto LABEL_57;
            default:
              goto LABEL_57;
          }
        }
        v19 = (Elf32_Dyn **)v15[133];
        v15[133] = v15[135] + v80;
      }
      break;
    }
    LOBYTE(v23) = v13[3];
    goto LABEL_27;
  }
  return 0;
}
