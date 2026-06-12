/*
 * func-name: sub_43A6C
 * func-address: 0x43a6c
 * export-type: decompile
 * callers: 0xa3f88
 * callees: 0x11c9c, 0x122fc, 0x12938, 0x24abc, 0x26ed0, 0x2a344, 0x2ad60, 0x2f684, 0x2f724, 0x2f97c, 0x2fb9c, 0x2fd58, 0x30570, 0x31e18, 0x3a33c, 0x3b508, 0x3c340, 0x3c730, 0x3cd28, 0x3cea4, 0x3d32c, 0x3d368, 0x3e714, 0x40b4c, 0x42d50, 0x7959c, 0x7c7f0, 0xa8b18, 0xa8de8, 0xaa1a8, 0xaa9b4, 0xaaed8, 0xab008, 0xab8f0, 0xac330, 0xadbbc, 0xadc14, 0xade04
 */

int __fastcall sub_43A6C(int a1, int a2, int a3, int a4)
{
  int v8; // r7
  int v10; // r0
  int v11; // r9
  int v12; // r11
  int *v13; // r8
  int *v14; // r6
  int *v15; // r10
  int v16; // r7
  int v17; // r3
  unsigned int v18; // r2
  unsigned int v19; // r0
  int v20; // r7
  int v21; // r2
  _DWORD *v22; // r3
  int v23; // lr
  int v24; // r7
  int *v25; // r7
  int v26; // r8
  int v27; // r3
  int v28; // r2
  int v29; // r0
  int v30; // r0
  int v31; // r12
  int v32; // r2
  int v33; // r3
  int v34; // r1
  int *v35; // r0
  int v36; // r7
  int v37; // r3
  int v38; // lr
  int v39; // r7
  int v40; // r0
  int v41; // r10
  int v42; // r1
  int v43; // r1
  int v44; // r3
  int v45; // r0
  int v46; // r0
  _DWORD *v47; // r2
  int (__fastcall *v48)(_DWORD *); // r3
  int v49; // r0
  int v50; // r0
  int v51; // r0
  int v52; // r2
  int v53; // r2
  int v54; // r3
  int v55; // r1
  int v56; // r12
  int v57; // r2
  _DWORD *v58; // r0
  int v59; // r3
  int v60; // r3
  int v61; // r0
  int v62; // r2
  int v63; // r6
  int v64; // [sp+2Ch] [bp-184h]
  int v65; // [sp+30h] [bp-180h]
  int v66; // [sp+34h] [bp-17Ch]
  int v67; // [sp+38h] [bp-178h]
  int v68; // [sp+38h] [bp-178h]
  int v69; // [sp+38h] [bp-178h]
  int v70; // [sp+3Ch] [bp-174h]
  int v71; // [sp+40h] [bp-170h]
  int v72; // [sp+40h] [bp-170h]
  _DWORD v73[35]; // [sp+4Ch] [bp-164h] BYREF
  _DWORD v74[23]; // [sp+D8h] [bp-D8h] BYREF
  unsigned int dest[20]; // [sp+134h] [bp-7Ch] BYREF
  int v76; // [sp+184h] [bp-2Ch] BYREF

  if ( (a2 >= 4096) | ((unsigned int)a2 >> 31) )
    return 37;
  if ( *(_BYTE *)(a1 + 17) )
    return 32;
  v10 = sub_40B4C(a1, 1);
  v8 = v10;
  if ( !v10 )
  {
    *(_DWORD *)(a1 + 24) = a3;
    v11 = *(_DWORD *)(a1 + 1368);
    v12 = *(_DWORD *)(a1 + 1372);
    v70 = *(_DWORD *)(a1 + 22408);
    sub_ADE04(a1 + 20);
    v8 = sub_3E714(a1, *(_DWORD *)(a1 + 1364));
    if ( v8 )
    {
LABEL_9:
      v13 = 0;
      v67 = 0;
      v14 = 0;
      v15 = 0;
LABEL_10:
      if ( v70 != 10 )
        sub_42D50(a1, v70);
      if ( v11 != 16 )
        *(_DWORD *)(a1 + 1368) = v11;
      if ( v12 )
        *(_DWORD *)(a1 + 1372) = v12;
      if ( v67 && !*(_BYTE *)(a1 + 17) )
        sub_2F684();
      sub_40B4C(a1, 0);
      if ( v15 )
      {
        sub_ADBBC(*v15, 0);
        *v15 = 0;
      }
      if ( v14 )
      {
        sub_ADBBC(*v14, 0);
        *v14 = 0;
      }
      if ( v13 )
      {
        sub_ADBBC(*v13, 0);
        *v13 = 0;
      }
      return v8;
    }
    v16 = *(_DWORD *)(a1 + 1360);
    if ( *(_DWORD *)(v16 + 272) )
    {
      v76 = *(_DWORD *)(a1 + 22408);
      if ( v76 > 9 )
      {
        if ( v76 != 1000 )
        {
LABEL_29:
          v17 = *(_DWORD *)(a1 + 1384);
LABEL_30:
          v18 = *(_DWORD *)(a1 + 1404);
          v19 = *(_DWORD *)(a1 + 1408);
          v71 = *(_DWORD *)(a1 + 1388);
          *(_DWORD *)(v16 + 32) = sub_A18C8;
          v8 = (*(int (__fastcall **)(int, int, int, int, int, int, int *, unsigned int, unsigned int, int, int))(v16 + 272))(
                 v16 + 28,
                 v71,
                 a3,
                 a1 + 1372,
                 v17,
                 a1 + 1368,
                 &v76,
                 v18,
                 v19 / v18,
                 a1 + 22144,
                 a4);
          if ( v8 )
            goto LABEL_9;
          if ( *(_DWORD *)(a1 + 22408) != v76 )
            sub_42D50(a1, v76);
LABEL_33:
          if ( (*(_DWORD *)(a1 + 24) & 4) != 0 )
            goto LABEL_52;
          v73[24] = &v73[23];
          v73[23] = &v73[23];
          v73[25] = 0;
          v20 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 344, "../src/fmod_systemi.cpp", 6591, 0, 0);
          sub_AC330();
          *(_DWORD *)(a1 + 1396) = v20;
          if ( !v20 )
          {
LABEL_124:
            v13 = 0;
            v8 = 43;
            v14 = 0;
            v15 = 0;
            v67 = 0;
            goto LABEL_10;
          }
          *(_DWORD *)(v20 + 48) = a1;
          if ( !*(_DWORD *)(a1 + 1932) )
          {
            v8 = sub_ADC14(a1 + 1932, 0);
            if ( v8 )
              goto LABEL_9;
          }
          if ( !*(_DWORD *)(a1 + 1936) )
          {
            v8 = sub_ADC14(a1 + 1936, 0);
            if ( v8 )
              goto LABEL_9;
          }
          if ( !*(_DWORD *)(a1 + 4632) )
          {
            v8 = sub_ADC14(a1 + 4632, 0);
            if ( v8 )
              goto LABEL_9;
          }
          if ( !*(_DWORD *)(a1 + 1940) )
          {
            v8 = sub_ADC14(a1 + 1940, 0);
            if ( v8 )
              goto LABEL_9;
          }
          v21 = 0;
          *(_DWORD *)(a1 + 21028) = 0;
          *(_DWORD *)(a1 + 21060) = 0;
          *(_DWORD *)(a1 + 21052) = a1 + 21052;
          v22 = (_DWORD *)(a1 + 4644);
          *(_DWORD *)(a1 + 21024) = a1 + 21020;
          *(_DWORD *)(a1 + 21056) = a1 + 21052;
          *(_DWORD *)(a1 + 21020) = a1 + 21020;
          do
          {
            v23 = a1 + 32 * v21++;
            v23 += 4636;
            *(v22 - 1) = v23;
            v24 = *(_DWORD *)(a1 + 21056);
            *(v22 - 2) = a1 + 21052;
            *v22 = 0;
            *(v22 - 1) = v24;
            *(_DWORD *)(a1 + 21056) = v23;
            v25 = (int *)*(v22 - 1);
            v22 += 8;
            *v25 = v23;
          }
          while ( v21 != 512 );
          v26 = *(_DWORD *)(a1 + 1384);
          v27 = *(_DWORD *)(a1 + 1380);
          v68 = *(_DWORD *)(a1 + 1368);
          if ( v27 >= v26 )
          {
            v28 = *(_DWORD *)(a1 + 1404);
            v29 = *(_DWORD *)&byte_4[(_DWORD)_data_start];
            if ( v27 > v26 )
            {
LABEL_44:
              v30 = sub_A8DE8(v29, 4 * (v27 * v28 + 4), "../src/fmod_systemi.cpp", 6659, 0);
              *(_DWORD *)(a1 + 1416) = v30;
              if ( v30 )
              {
                v31 = *(_DWORD *)(a1 + 1380);
                v32 = *(_DWORD *)(a1 + 22140);
                *(_DWORD *)(a1 + 1412) = (v30 + 15) & 0xFFFFFFF0;
                if ( v26 < 2 )
                  v33 = 2;
                else
                  v33 = v26;
                v8 = sub_7C7F0(a1 + 2024, a1, 2 * v32 + 1, v33, v31);
                if ( v8 )
                  goto LABEL_9;
                memset(v73, 0, sizeof(v73));
                sub_AA1A8(v73, "FMOD SoundCard Unit");
                v73[29] = 9;
                v73[14] = 0;
                v73[10] = 0;
                v73[11] = 0;
                v73[13] = 0;
                v73[9] = v26;
                v73[26] = v68;
                v73[8] = &stru_10100;
                v8 = sub_3CEA4(a1, v73, (_DWORD **)(a1 + 1948), 1);
                if ( v8 )
                  goto LABEL_9;
                *(_DWORD *)(*(_DWORD *)(a1 + 1948) + 276) |= 2u;
                memset(v74, 0, sizeof(v74));
                sub_AA1A8(v74, "FMOD ChannelGroup Target Unit");
                v74[14] = 0;
                memset(&v74[9], 0, 12);
                v74[13] = 0;
                v74[8] = &stru_10100;
                v8 = sub_3D368((_DWORD *)a1, v74, (_DWORD **)(a1 + 1952));
                if ( v8 )
                  goto LABEL_9;
                (*(void (__fastcall **)(_DWORD, float, int, int, int))(**(_DWORD **)(a1 + 1952) + 80))(
                  *(_DWORD *)(a1 + 1952),
                  (float)*(int *)(a1 + 1372),
                  -1082130432,
                  -1082130432,
                  -1);
                v34 = *(_DWORD *)(a1 + 1952);
                v35 = *(int **)(a1 + 1948);
                v36 = *v35;
                *(_DWORD *)(v34 + 276) |= 2u;
                v8 = (*(int (__fastcall **)(int *, int, _DWORD))(v36 + 40))(v35, v34, 0);
                if ( v8 )
                  goto LABEL_9;
LABEL_52:
                v8 = sub_3D32C(a1, (int)"FMOD master group", a1 + 22156);
                if ( v8 )
                  goto LABEL_9;
                v13 = &dword_1051B4;
                if ( dword_1051B4 )
                {
                  v13 = 0;
                }
                else
                {
                  v49 = sub_ADC14(&dword_1051B4, 0);
                  v8 = v49;
                  if ( v49 )
                    goto LABEL_9;
                }
                v8 = sub_3CD28(a1, (int)"FMOD master group", (int **)(a1 + 22260));
                if ( v8 )
                {
LABEL_57:
                  v14 = 0;
                  v67 = 0;
                  v15 = 0;
                  goto LABEL_10;
                }
                if ( (*(_DWORD *)(a1 + 24) & 4) == 0 )
                {
                  v8 = (*(int (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 1396) + 8))(
                         *(_DWORD *)(a1 + 1396),
                         *(_DWORD *)(a1 + 22140));
                  if ( v8 )
                    goto LABEL_57;
                  v47 = *(_DWORD **)(a1 + 1360);
                  v48 = (int (__fastcall *)(_DWORD *))v47[69];
                  if ( v48 )
                  {
                    v47[8] = sub_A18C8;
                    v8 = v48(v47 + 7);
                    if ( v8 )
                      goto LABEL_57;
                  }
                  else if ( v47[45] )
                  {
                    v8 = sub_AB8F0(*(_DWORD *)(a1 + 1360));
                    if ( v8 )
                      goto LABEL_57;
                  }
                }
                if ( a2 )
                {
                  v39 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 344, "../src/fmod_systemi.cpp", 6798, 0, 0);
                  sub_AB008();
                  *(_DWORD *)(a1 + 1392) = v39;
                  if ( !v39 )
                    goto LABEL_145;
                  *(_DWORD *)(v39 + 48) = a1;
                  v8 = sub_AAED8(*(_DWORD *)(a1 + 1392), a2);
                  if ( v8 )
                    goto LABEL_57;
                  v40 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 488 * a2, "../src/fmod_systemi.cpp", 6820, 0);
                  *(_DWORD *)(a1 + 364) = v40;
                  if ( !v40 )
                  {
LABEL_145:
                    v14 = 0;
                    v8 = 43;
                    v15 = 0;
                    v67 = 0;
                    goto LABEL_10;
                  }
                  v41 = 0;
                  *(_DWORD *)(a1 + 360) = a2;
                  do
                  {
                    v42 = v41++;
                    sub_24ABC((_DWORD *)(*(_DWORD *)(a1 + 364) + v8), v42, a1);
                    v43 = *(_DWORD *)(a1 + 860);
                    v44 = *(_DWORD *)(a1 + 364) + v8;
                    *(_DWORD *)(v44 + 4) = v43;
                    *(_DWORD *)(v44 + 8) = a1 + 860;
                    *(_DWORD *)(v43 + 4) = v44 + 4;
                    v45 = *(_DWORD *)(a1 + 364);
                    **(_DWORD **)(v44 + 8) = v44 + 4;
                    v46 = v45 + v8;
                    v8 += 488;
                    sub_26ED0(v46, *(_DWORD *)(a1 + 22156));
                  }
                  while ( *(_DWORD *)(a1 + 360) > v41 );
                }
                if ( !*(_DWORD *)(a1 + 22300) )
                {
                  v8 = sub_ADC14(a1 + 22300, 0);
                  if ( v8 )
                    goto LABEL_57;
                }
                if ( !*(_BYTE *)(a1 + 23544) && (*(_DWORD *)(a1 + 24) & 1) == 0 )
                {
                  v8 = sub_ADC14(a1 + 23548, *(_DWORD *)(a1 + 24) & 1);
                  if ( v8 )
                    goto LABEL_57;
                  v72 = *(_DWORD *)(a1 + 23548);
                  v8 = sub_ADC14(a1 + 23552, 0);
                  if ( v8 )
                  {
LABEL_91:
                    if ( v72 )
                    {
                      v14 = 0;
                      v15 = 0;
                      sub_ADBBC(v72, 0);
                      v67 = 0;
                      goto LABEL_10;
                    }
                    goto LABEL_57;
                  }
                  v69 = *(_DWORD *)(a1 + 23552);
                  v8 = sub_ADC14(a1 + 23556, 0);
                  if ( v8 )
                  {
LABEL_147:
                    if ( v69 )
                      sub_ADBBC(v69, 0);
                    goto LABEL_91;
                  }
                  v63 = *(_DWORD *)(a1 + 23556);
                  v8 = sub_AA9B4(
                         a1 + 23248,
                         "FMOD stream thread",
                         sub_3DBD4,
                         a1,
                         2,
                         0,
                         *(_DWORD *)(a1 + 22060),
                         0,
                         10,
                         a1);
                  if ( v8 )
                  {
                    if ( v63 )
                      sub_ADBBC(v63, 0);
                    goto LABEL_147;
                  }
                  *(_BYTE *)(a1 + 23544) = 1;
                }
                if ( *(int *)((char *)&dword_24 + (_DWORD)_data_start) )
                {
                  v14 = 0;
                }
                else
                {
                  v51 = sub_ADC14(_data_start + 9, 0);
                  v8 = v51;
                  if ( v51 )
                    goto LABEL_57;
                  v14 = _data_start + 9;
                }
                v15 = *(int **)((char *)&word_28 + (_DWORD)_data_start);
                if ( v15 )
                {
                  v15 = 0;
                }
                else
                {
                  v50 = sub_ADC14(_data_start + 10, *(_DWORD *)((char *)&word_28 + (_DWORD)_data_start));
                  v8 = v50;
                  if ( v50 )
                  {
                    v67 = 0;
                    goto LABEL_10;
                  }
                  v15 = _data_start + 10;
                }
                if ( (*(_DWORD *)(a1 + 24) & 4) == 0 )
                {
                  if ( *(_DWORD *)(a1 + 21972) )
                  {
                    v8 = sub_7959C(a1 + 23892, 2, 64);
                    if ( v8 )
                      goto LABEL_110;
                    while ( v8 < *(_DWORD *)(a1 + 23900) )
                    {
                      v59 = *(_DWORD *)(*(_DWORD *)(a1 + 23904) + 4 * v8++);
                      v60 = *(_DWORD *)(v59 + 1236);
                      *(_DWORD *)(v60 + 372) = v60 + 332;
                      *(_DWORD *)(v60 + 228) = *(_DWORD *)(a1 + 24164);
                      *(_WORD *)(v60 + 332) = 17;
                    }
                  }
                  if ( *(_DWORD *)(a1 + 21968) )
                  {
                    v8 = sub_7959C(a1 + 23616, 1, 1152);
                    if ( v8 )
                      goto LABEL_110;
                    v54 = 23624;
                    v55 = 23628;
                    v56 = 0;
                    while ( v8 < *(_DWORD *)(a1 + v54) )
                    {
                      v57 = *(_DWORD *)(*(_DWORD *)(a1 + v55) + 4 * v8++);
                      v58 = *(_DWORD **)(v57 + 1236);
                      v58[51] = v56;
                      v58[16] = v56;
                      v66 = v55;
                      v64 = v54;
                      v65 = v56;
                      sub_3B508(v58);
                      v56 = v65;
                      v54 = v64;
                      v55 = v66;
                    }
                  }
                  if ( *(_DWORD *)(a1 + 21984) )
                  {
                    v8 = sub_7959C(a1 + 24168, 6, 1024);
                    if ( v8 )
                    {
                      sub_40B4C(a1, 0);
                      v67 = 0;
                      goto LABEL_10;
                    }
                    while ( v8 < *(_DWORD *)(a1 + 24176) )
                    {
                      v52 = *(_DWORD *)(*(_DWORD *)(a1 + 24180) + 4 * v8++);
                      v53 = *(_DWORD *)(v52 + 1236);
                      *(_DWORD *)(v53 + 64) = 0;
                      *(_DWORD *)(v53 + 204) = 0;
                    }
                  }
                }
                memcpy(dest, &unk_CEB24, sizeof(dest));
                v8 = sub_31E18(a1 + 22796, a1, 0, 1);
                if ( !v8 )
                {
                  v8 = sub_3C730((_DWORD *)a1, dest, 0);
                  if ( !v8 )
                  {
                    v8 = sub_31E18(a1 + 24864, a1, 0, 1);
                    if ( !v8 )
                    {
                      v8 = sub_3C340((_DWORD *)a1, (int)dest, 0);
                      if ( !v8 )
                      {
                        if ( (*(_DWORD *)(a1 + 24) & 0x20) == 0 )
                        {
                          v67 = 0;
                          goto LABEL_153;
                        }
                        v8 = sub_2F724(*(unsigned __int16 *)(a1 + 22040));
                        if ( !v8 )
                        {
                          v8 = sub_30570();
                          if ( v8 || (v8 = sub_2FD58()) != 0 || (v8 = sub_2F97C()) != 0 || (v8 = sub_2FB9C()) != 0 )
                          {
                            v67 = 1;
                            goto LABEL_10;
                          }
                          v67 = 1;
LABEL_153:
                          v61 = sub_3A33C(
                                  a1 + 22356,
                                  *(_DWORD *)(a1 + 360),
                                  *(_DWORD *)(a1 + 1380),
                                  *(_DWORD *)(a1 + 1384));
                          if ( v61 )
                          {
                            v8 = v61;
                          }
                          else
                          {
                            v62 = *(_DWORD *)(a1 + 1380);
                            if ( v62 < *(_DWORD *)(a1 + 1384) )
                              v62 = *(_DWORD *)(a1 + 1384);
                            v8 = sub_2AD60((_DWORD *)(a1 + 22376), *(_DWORD *)(a1 + 22048), v62);
                            if ( !v8 )
                            {
                              *(_BYTE *)(a1 + 17) = 1;
                              sub_2A344();
                              return v8;
                            }
                          }
                          goto LABEL_10;
                        }
                      }
                    }
                  }
                }
LABEL_110:
                v67 = 0;
                goto LABEL_10;
              }
              goto LABEL_124;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 1380) = v26;
            v28 = *(_DWORD *)(a1 + 1404);
            v29 = *(_DWORD *)&byte_4[(_DWORD)_data_start];
          }
          v27 = v26;
          goto LABEL_44;
        }
      }
      else if ( v76 < 7 && v76 != 2 )
      {
        goto LABEL_29;
      }
      v17 = 2;
      goto LABEL_30;
    }
    if ( !*(_DWORD *)(v16 + 196) )
      goto LABEL_33;
    v37 = *(_DWORD *)(a1 + 22408);
    if ( v37 > 9 )
    {
      if ( v37 != 1000 )
      {
LABEL_64:
        v38 = *(_DWORD *)(a1 + 1384);
        goto LABEL_65;
      }
    }
    else if ( v37 < 7 && v37 != 2 )
    {
      goto LABEL_64;
    }
    v38 = 2;
LABEL_65:
    *(_DWORD *)(v16 + 32) = sub_A18C8;
    v8 = (*(int (__fastcall **)(int, _DWORD, int, int, int, int))(*(_DWORD *)(a1 + 1360) + 196))(
           *(_DWORD *)(a1 + 1360) + 28,
           *(_DWORD *)(a1 + 1388),
           a3,
           a1 + 1372,
           v38,
           a1 + 1368);
    if ( v8 )
      goto LABEL_9;
    goto LABEL_33;
  }
  return v8;
}
