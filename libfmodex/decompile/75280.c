/*
 * func-name: sub_75280
 * func-address: 0x75280
 * export-type: decompile
 * callers: 0x75e0c
 * callees: 0x13010, 0x2b664, 0x7374c, 0x73b00, 0x73d64, 0x73de4, 0x744b0, 0x746a4
 */

int __fastcall sub_75280(int a1)
{
  int v2; // r12
  int v3; // r0
  int v4; // r1
  int v5; // r3
  int v6; // r1
  int v7; // r7
  int v8; // r4
  unsigned __int8 *v9; // r5
  unsigned int v10; // r2
  int v11; // r3
  bool v12; // zf
  int v13; // r0
  unsigned int v14; // r2
  int v15; // r2
  int *v16; // r11
  int v17; // r9
  int *v18; // r8
  int *v19; // r3
  int *v20; // r2
  int v21; // r1
  int v22; // r3
  int *v23; // r11
  bool v24; // zf
  int *v25; // r12
  char v26; // r3
  char v27; // r0
  int v28; // r1
  unsigned int v29; // r2
  unsigned int v30; // r12
  int v31; // r3
  bool v33; // zf
  unsigned int v34; // r3
  int v35; // r3
  int v36; // r2
  int i; // r1
  int *v38; // r11
  int v39; // r2
  int v40; // r0
  int v41; // r3
  int v42; // r12
  int v43; // r5
  int v44; // r3
  int v45; // r1
  int v46; // r0
  int v47; // r3
  int v48; // r2
  int v49; // r3
  unsigned int v50; // r1
  char v51; // r3
  int v52; // r3
  unsigned int v53; // r3
  bool v54; // cf
  int *v55; // r2
  int *v56; // r3
  char v57; // r2
  int *v58; // r3
  char v59; // r2
  int v60; // r3
  int v61; // r2
  bool v62; // cc
  int v63; // r3
  int v64; // r3
  int v65; // r2
  Elf32_Dyn **v66; // r1
  unsigned int v67; // r8
  bool v68; // cc
  int *v69; // r2
  int v70; // r1
  int v71; // r3
  int *v72; // r2
  char v73; // r3
  int *v74; // r1
  char v75; // r3
  int *v76; // r2
  char v77; // r3
  int *v78; // r2
  int v79; // r3
  int v80; // r3
  int v81; // r3
  int v82; // r12
  int v83; // r1
  int v84; // r0
  int v85; // r2
  int v86; // r12
  _BOOL4 v87; // [sp+Ch] [bp-6Ch]
  int v88; // [sp+10h] [bp-68h]
  int v89; // [sp+14h] [bp-64h]
  int v90; // [sp+1Ch] [bp-5Ch]
  unsigned int v91; // [sp+20h] [bp-58h]
  int v92; // [sp+24h] [bp-54h]
  int v93; // [sp+28h] [bp-50h]
  int v94; // [sp+2Ch] [bp-4Ch]
  int v95; // [sp+30h] [bp-48h]
  int v96; // [sp+44h] [bp-34h]
  int *v97; // [sp+4Ch] [bp-2Ch] BYREF

  v2 = *(_DWORD *)(a1 + 804);
  v3 = *(_DWORD *)(a1 + 2204);
  v4 = *(_DWORD *)(a1 + 2200);
  v88 = *(_DWORD *)(*(_DWORD *)(a1 + 536) + 8 * *(unsigned __int8 *)(a1 + v3 + 548) + 4) + 5 * v4 * v2;
  if ( v88 )
  {
    v5 = *(_DWORD *)(a1 + 544);
    if ( v5 )
    {
      v6 = v4 + (v3 << 8);
      if ( *(_BYTE *)(v5 + v6) )
      {
        *(_BYTE *)(a1 + 2185) = 1;
        return 0;
      }
      *(_BYTE *)(v5 + v6) = 1;
    }
    if ( v2 <= 0 )
      return 0;
    v7 = 0;
    v90 = a1 + 804;
    v89 = 0;
    v96 = 0;
    do
    {
      v97 = 0;
      v8 = *(_DWORD *)(v90 + 4);
      v9 = (unsigned __int8 *)(v88 + v7);
      v90 += 4;
      v10 = *(unsigned __int8 *)(v88 + v7 + 4);
      v92 = v10 & 0xF;
      v91 = v10 >> 4;
      if ( v8 == *(_DWORD *)v8 && v8 == *(_DWORD *)(v8 + 4) )
      {
        v97 = &dword_104EE8;
        dword_1050E8 = (int)&dword_105180;
      }
      else
      {
        v97 = *(int **)v8;
      }
      v11 = v9[3];
      v12 = v11 == 3;
      if ( v11 != 3 )
        v12 = v11 == 5;
      v13 = v12;
      v87 = v13;
      if ( v12 )
        v87 = v97 != &dword_104EE8;
      if ( v9[1] )
      {
        v13 = v87;
        if ( !v87 )
          *(_BYTE *)(v8 + 664) = v9[1] - 1;
      }
      v14 = (unsigned __int8)(*(_BYTE *)(v88 + v7) - 1);
      if ( v14 <= 0xFD && !v87 )
        *(_BYTE *)(v8 + 665) = v14;
      v15 = *(unsigned __int8 *)(v8 + 664);
      if ( v15 < *(_DWORD *)(a1 + 1440) )
      {
        v16 = v97;
        v17 = *(_DWORD *)(a1 + 1448) + 1492 * v15;
        v66 = (Elf32_Dyn **)(v17 + *(unsigned __int8 *)(v8 + 665));
        v67 = *((unsigned __int8 *)v66 + 864);
        v68 = v67 > 0xF;
        if ( v67 > 0xF )
          v66 = &GLOBAL_OFFSET_TABLE_;
        else
          v15 = 52;
        if ( v67 > 0xF )
          v13 = 2152;
        else
          v67 *= v15;
        if ( v68 )
          v18 = *(int **)((char *)v66 + v13);
        else
          v18 = (int *)(v67 + 32);
        if ( !v68 )
          v18 = (int *)((char *)v18 + v17);
        if ( !v87 )
        {
          v97[128] = (int)v18;
          v11 = v9[3];
        }
      }
      else
      {
        v16 = v97;
        v17 = (int)&unk_104910;
        v18 = &dword_105180;
        dword_105180 = 0;
        v11 = v9[3];
      }
      v93 = v16[133];
      v95 = v16[132];
      v94 = v16[134];
      if ( *(_BYTE *)(v8 + 672) == 7 && v11 != 7 )
      {
        v16[133] += v16[135];
        LOBYTE(v11) = v9[3];
      }
      *(_BYTE *)(v8 + 672) = v11;
      v19 = v97;
      v16[135] = 0;
      *((_BYTE *)v19 + 524) = 0;
      if ( (unsigned __int8)(*(_BYTE *)(v88 + v7) - 1) > 0xFDu )
        goto LABEL_39;
      if ( v87 )
      {
        v20 = v97;
        if ( v97 != &dword_104EE8 )
        {
          if ( !v97 )
            goto LABEL_165;
          goto LABEL_32;
        }
      }
      else
      {
        v20 = v97;
      }
      sub_746A4(a1, (int *)v8, v20, (int)v18, &v97);
      if ( !v97 )
      {
LABEL_165:
        v97 = &dword_104EE8;
        dword_1050E8 = (int)&dword_105180;
      }
LABEL_32:
      v21 = (unsigned __int8)(*(_BYTE *)(v88 + v7) - 1 + v18[5]);
      *(_BYTE *)(v8 + 667) = v21;
      if ( (*(_WORD *)(a1 + 2182) & 1) != 0 )
        *(_DWORD *)(v8 + 668) = ((120 - v21) << 6) - v18[6] / 2;
      else
        sub_73D64(a1, v21, v18[6], (_DWORD *)(v8 + 668));
      v22 = v9[3];
      v23 = v97;
      v24 = v22 == 5;
      if ( v22 != 5 )
        v24 = v22 == 3;
      if ( !v24 )
        v97[132] = *(_DWORD *)(v8 + 668);
      *((_BYTE *)v23 + 524) = 8;
LABEL_39:
      v25 = v97;
      v26 = *((_BYTE *)v97 + 524);
      v97[136] = 0;
      *((_BYTE *)v25 + 524) = v26 | 1;
      *((_BYTE *)v97 + 524) |= 2u;
      v27 = sub_73DE4(a1, v9, v8, (int)v97, v17, (int)v18);
      v31 = v9[3] - 1;
      switch ( v9[3] )
      {
        case 1u:
          if ( v9[4] )
            *(_BYTE *)(v8 + 702) = v9[4];
          break;
        case 2u:
          if ( v9[4] )
            *(_BYTE *)(v8 + 701) = v9[4];
          break;
        case 3u:
          if ( v9[4] )
            *(_BYTE *)(v8 + 716) = v9[4];
          *(_DWORD *)(v8 + 712) = *(_DWORD *)(v8 + 668);
          if ( !v87 )
            goto LABEL_44;
          goto LABEL_43;
        case 4u:
          if ( v91 )
            *(_BYTE *)(v8 + 719) = v91;
          if ( v92 )
            *(_BYTE *)(v8 + 720) = v92;
          goto LABEL_87;
        case 5u:
          *(_DWORD *)(v8 + 712) = *(_DWORD *)(v8 + 668);
          if ( v9[4] )
            *(_BYTE *)(v8 + 705) = v9[4];
          if ( v87 )
LABEL_43:
            *((_BYTE *)v97 + 524) &= ~8u;
LABEL_44:
          *((_BYTE *)v97 + 524) &= ~1u;
          break;
        case 6u:
          if ( v9[4] )
            *(_BYTE *)(v8 + 705) = v9[4];
LABEL_87:
          sub_7374C((int *)v8);
          break;
        case 7u:
          if ( v91 )
            *(_BYTE *)(v8 + 723) = v91;
          if ( v92 )
            *(_BYTE *)(v8 + 724) = v92;
          break;
        case 8u:
          v56 = v97;
          v57 = *((_BYTE *)v97 + 524);
          v97[134] = v9[4];
          *((_BYTE *)v56 + 524) = v57 | 4;
          break;
        case 9u:
          v52 = v9[4];
          if ( v9[4] )
            *(_DWORD *)(v8 + 688) = v52;
          else
            v52 = *(_DWORD *)(v8 + 688);
          v53 = v52 << 8;
          v54 = v53 >= v18[4] + v18[3];
          v55 = v97;
          if ( v53 < v18[4] + v18[3] )
            v97[138] = v53;
          else
            LOBYTE(v53) = *((_BYTE *)v97 + 524);
          if ( v54 )
          {
            *((_BYTE *)v55 + 524) = v53 & 0xF7;
            *((_BYTE *)v97 + 524) |= 0x20u;
          }
          break;
        case 0xAu:
          if ( v9[4] )
            *(_BYTE *)(v8 + 705) = v9[4];
          break;
        case 0xBu:
          v60 = v9[4];
          v61 = *(_DWORD *)(a1 + 1428);
          *(_DWORD *)(a1 + 2216) = 0;
          v62 = v60 < v61;
          *(_DWORD *)(a1 + 2220) = v60;
          if ( v60 >= v61 )
          {
            v60 = 1;
            LOBYTE(v30) = 1;
          }
          else
          {
            v61 = 1;
          }
          if ( v62 )
          {
            v96 = v61;
          }
          else
          {
            *(_DWORD *)(a1 + 2220) = 0;
            v96 = v60;
            *(_BYTE *)(a1 + 2185) = v30;
          }
          break;
        case 0xCu:
          v58 = v97;
          v59 = *((_BYTE *)v97 + 524);
          v97[133] = v9[4];
          *((_BYTE *)v58 + 524) = v59 | 2;
          break;
        case 0xDu:
          v63 = v92 + 10 * v91;
          if ( v63 >= 64 )
            v63 = 0;
          *(_DWORD *)(a1 + 2216) = v63;
          if ( v96 )
            v64 = *(_DWORD *)(a1 + 2220);
          else
            v64 = *(_DWORD *)(a1 + 2204);
          v65 = *(_DWORD *)(a1 + 1428);
          if ( !v96 )
            *(_DWORD *)(a1 + 2220) = ++v64;
          if ( v65 <= v64 )
            *(_DWORD *)(a1 + 2220) = 0;
          break;
        case 0xEu:
          v51 = v91 - 1;
          switch ( v91 )
          {
            case 1u:
              if ( v92 )
                LOBYTE(v29) = v92;
              else
                v28 = *(unsigned __int8 *)(v8 + 756);
              if ( v92 )
                *(_BYTE *)(v8 + 756) = v29;
              else
                v92 = v28;
              v97[132] -= 4 * v92;
              break;
            case 2u:
              if ( v92 )
                LOBYTE(v29) = v92;
              else
                v28 = *(unsigned __int8 *)(v8 + 757);
              if ( v92 )
                *(_BYTE *)(v8 + 757) = v29;
              else
                v92 = v28;
              v97[132] += 4 * v92;
              break;
            case 4u:
              *(_BYTE *)(v8 + 750) = v92 | *(_BYTE *)(v8 + 750) & 0xF0;
              break;
            case 5u:
              v18[6] = v92;
              break;
            case 6u:
              if ( v92 )
              {
                v80 = *(_DWORD *)(v8 + 744);
                if ( v80 )
                  v81 = v80 - 1;
                else
                  v81 = v92;
                *(_DWORD *)(v8 + 744) = v81;
                if ( *(_DWORD *)(v8 + 744) )
                {
                  v82 = *(_DWORD *)(a1 + 544);
                  v83 = *(_DWORD *)(v8 + 740);
                  *(_DWORD *)(a1 + 2216) = v83;
                  if ( v82 )
                  {
                    v84 = *(_DWORD *)(a1 + 2200);
                    if ( v83 <= v84 )
                    {
                      v85 = 0;
                      v86 = v82 + v83 + (*(_DWORD *)(a1 + 2204) << 8);
                      do
                        *(_BYTE *)(v86 + v85++) = 0;
                      while ( v83 + v85 <= v84 );
                    }
                  }
                }
              }
              else
              {
                *(_DWORD *)(v8 + 740) = *(_DWORD *)(a1 + 2200);
              }
              break;
            case 7u:
              *(_BYTE *)(v8 + 750) = *(_BYTE *)(v8 + 750) & 0xF | (16 * v92);
              break;
            case 8u:
              v76 = v97;
              v77 = *((_BYTE *)v97 + 524);
              v97[134] = 16 * v92;
              *((_BYTE *)v76 + 524) = v77 | 4;
              break;
            case 0xAu:
              if ( v92 )
                v51 = v92;
              else
                v29 = *(unsigned __int8 *)(v8 + 755);
              if ( v92 )
                *(_BYTE *)(v8 + 755) = v51;
              else
                v92 = v29;
              v78 = v97;
              v79 = v97[133] + v92;
              v97[133] = v79;
              if ( v79 > 64 )
                v78[133] = 64;
              *((_BYTE *)v78 + 524) |= 2u;
              break;
            case 0xBu:
              if ( v92 )
                LOBYTE(v29) = v92;
              else
                v28 = *(unsigned __int8 *)(v8 + 755);
              if ( v92 )
                *(_BYTE *)(v8 + 755) = v29;
              v69 = v97;
              if ( !v92 )
                v92 = v28;
              v70 = v97[133] - v92;
              *((_BYTE *)v97 + 524) |= 2u;
              if ( v70 < 0 )
                v71 = 0;
              else
                v71 = v70;
              v69[133] = v71;
              break;
            case 0xDu:
              v72 = v97;
              v73 = *((_BYTE *)v97 + 524);
              v97[133] = v93;
              *((_BYTE *)v72 + 524) = v73 & 0xFE;
              v74 = v97;
              v72[132] = v95;
              v75 = *((_BYTE *)v74 + 524);
              v72[134] = v94;
              *((_BYTE *)v74 + 524) = v75 & 0xFD;
              *((_BYTE *)v97 + 524) &= ~4u;
              *((_BYTE *)v97 + 524) &= ~8u;
              break;
            case 0xEu:
              *(_DWORD *)(a1 + 2208) = *(_DWORD *)(a1 + 2192) * v92;
              break;
            default:
              goto LABEL_45;
          }
          break;
        case 0xFu:
          v50 = v9[4];
          if ( v50 > 0x1F )
          {
            sub_2B664(a1, v50);
          }
          else if ( v9[4] )
          {
            *(_DWORD *)(a1 + 2192) = v50;
          }
          break;
        case 0x10u:
          v49 = v9[4];
          *(_DWORD *)(a1 + 2176) = v49;
          if ( v49 > 64 )
            *(_DWORD *)(a1 + 2176) = 64;
          goto LABEL_60;
        case 0x11u:
          if ( v9[4] )
            *(_BYTE *)(a1 + 2180) = v9[4];
          break;
        case 0x15u:
          if ( (*(_BYTE *)(v17 + 960) & 1) != 0 )
          {
            for ( i = 0;
                  *(unsigned __int16 *)(v17 + 4 * (i + 1) + 962) < (unsigned int)v9[4]
               && i < *(unsigned __int8 *)(v17 + 961);
                  ++i )
            {
              ;
            }
            v38 = v97;
            v97[142] = i;
            v39 = *(unsigned __int8 *)(v17 + 961) - 1;
            if ( i >= v39 )
            {
              *((_BYTE *)v38 + 584) = 1;
              v38[144] = *(unsigned __int16 *)(v17 + 4 * v39 + 962 + 2);
            }
            else
            {
              *((_BYTE *)v38 + 584) = 0;
              v40 = v17 + 2 * (2 * (i + 1) + 480);
              v41 = v17 + 2 * (2 * i + 480);
              v42 = v9[4];
              v43 = *(unsigned __int16 *)(v41 + 2);
              v44 = *(unsigned __int16 *)(v41 + 4);
              v45 = *(unsigned __int16 *)(v40 + 2) - v43;
              v38[141] = v42;
              v46 = *(unsigned __int16 *)(v40 + 4);
              v47 = v44 << 16;
              if ( v45 )
                v38[145] = ((v46 << 16) - v47) / v45;
              else
                v38[145] = 0;
              v48 = v47 + v38[145] * (v38[141] - v43);
              ++v38[142];
              v38[143] = v48;
              v38[144] = v48 >> 16;
            }
          }
          break;
        case 0x19u:
          if ( v9[4] )
          {
            *(_BYTE *)(v8 + 706) = v9[4];
            *((_BYTE *)v97 + 524) |= 4u;
          }
          break;
        case 0x1Bu:
          if ( v9[4] )
          {
            *(_BYTE *)(v8 + 707) = v91;
            *(_BYTE *)(v8 + 708) = v92;
          }
          break;
        case 0x1Du:
          v33 = v9[4] == 0;
          if ( v9[4] )
          {
            v27 = v92;
            v30 = v91;
          }
          else
          {
            v29 = *(unsigned __int8 *)(v8 + 735);
          }
          if ( v9[4] )
          {
            *(_BYTE *)(v8 + 736) = v27 + 1;
            v29 = v30 + 1;
          }
          v34 = *(unsigned __int8 *)(v8 + 734);
          if ( !v33 )
            *(_BYTE *)(v8 + 735) = v29;
          if ( v34 >= v29 )
          {
            v97[135] = -v97[133];
            LOBYTE(v34) = *(_BYTE *)(v8 + 734);
          }
          v35 = (unsigned __int8)(v34 + 1);
          v36 = *(unsigned __int8 *)(v8 + 736) + *(unsigned __int8 *)(v8 + 735);
          *(_BYTE *)(v8 + 734) = v35;
          if ( v35 >= v36 )
            *(_BYTE *)(v8 + 734) = 0;
LABEL_60:
          *((_BYTE *)v97 + 524) |= 2u;
          break;
        case 0x21u:
          if ( v91 == 1 )
          {
            if ( v92 )
              LOBYTE(v30) = v92;
            else
              v31 = *(unsigned __int8 *)(v8 + 704);
            if ( v92 )
              *(_BYTE *)(v8 + 704) = v30;
            else
              v92 = v31;
            v97[132] -= v92;
          }
          else if ( v91 == 2 )
          {
            if ( v92 )
              LOBYTE(v30) = v92;
            else
              v31 = *(unsigned __int8 *)(v8 + 703);
            if ( v92 )
              *(_BYTE *)(v8 + 703) = v30;
            else
              v92 = v31;
            v97[132] += v92;
          }
          break;
        default:
          break;
      }
LABEL_45:
      sub_73B00((int *)v8, (_BYTE *)v17);
      ++v89;
      v7 += 5;
      sub_744B0(a1, v8, *(_DWORD *)v8, (_DWORD **)v18);
    }
    while ( *(_DWORD *)(a1 + 804) > v89 );
  }
  return 0;
}
