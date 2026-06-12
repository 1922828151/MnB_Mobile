/*
 * func-name: _ZN5Party19get_visible_partiesEPiRKiRi
 * func-address: 0x1c1e78
 * export-type: decompile
 * callers: 0x1c3d70
 * callees: 0x512b0, 0x516b8, 0x51de4, 0x1ad754, 0x1c1258, 0x20e318
 */

int __fastcall Party::get_visible_parties(Party *this, int *a2, const int *a3, int *a4)
{
  float v4; // s18
  float v5; // r0
  int result; // r0
  int v7; // r2
  int i; // r1
  unsigned int *v9; // r2
  unsigned int *v10; // r1
  unsigned int v11; // r2
  unsigned int v12; // r8
  unsigned int v13; // r1
  int v14; // r7
  unsigned int v15; // r1
  int v16; // r3
  int v17; // r7
  int v18; // r11
  int v19; // r7
  _BOOL4 v20; // r4
  int v21; // r1
  unsigned int v22; // r4
  unsigned int v23; // r2
  int v24; // r1
  int v25; // r6
  unsigned int v26; // r1
  int v27; // r6
  unsigned int v28; // r2
  int v29; // r1
  int v30; // r3
  float v31; // s0
  float v32; // s2
  int v33; // r0
  int v34; // r1
  int v35; // r2
  int v36; // r3
  int v37; // r4
  int v38; // r6
  int v39; // r4
  int v40; // r7
  int v41; // r1
  int v42; // r3
  int v43; // r3
  unsigned int v44; // r1
  int v45; // r2
  signed __int32 v46; // r3
  int v47; // r4
  __int16 v48; // r6
  int v49; // r7
  unsigned int *v50; // r3
  unsigned int *v51; // r1
  _DWORD *v52; // [sp+10h] [bp-E0h]
  int v55; // [sp+1Ch] [bp-D4h]
  int v58; // [sp+2Ch] [bp-C4h] BYREF
  __int64 v59[24]; // [sp+30h] [bp-C0h] BYREF

  *a4 = 0;
  v4 = flt_451304 * (float)((float)((float)Party::get_skill_level(this, 13) * 0.1) + 1.0);
  v5 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
  if ( v5 < 4.0 || v5 >= 20.0 )
    v4 = v4 * 0.5;
  result = cur_game;
  v7 = *(_DWORD *)(cur_game + 82060);
  i = 0;
  if ( v7 >= 1 )
  {
    for ( i = 0; i < v7; ++i )
    {
      if ( *(_DWORD *)(23824 * (i & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                 + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
        break;
    }
  }
  if ( i >= v7 )
  {
    v9 = (unsigned int *)(cur_game + 82088);
    v10 = (unsigned int *)(cur_game + 82088);
  }
  else
  {
    v9 = (unsigned int *)(cur_game + 82088);
    v10 = (unsigned int *)(23824 * (i & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                     + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                         + 8);
  }
  v11 = *v9;
  v12 = *v10;
  if ( *v10 < v11 )
  {
    v52 = (_DWORD *)((char *)this + 21284);
    while ( 1 )
    {
      if ( *a4 >= *a3 )
        return result;
      if ( v12 <= 0x2716 )
      {
        v13 = result + 8 * v12;
        if ( *(_DWORD *)(v13 + 2000) == v12 )
          goto LABEL_21;
      }
      v14 = 1;
      v15 = v12 % 0x2717;
      if ( *(_DWORD *)(result + 8 * (v12 % 0x2717) + 2000) == v12 )
        break;
      do
      {
        v16 = v14;
        v15 = (int)(v15 + 79) % 10007;
        if ( *(_DWORD *)(result + 8 * v15 + 2000) == v12 )
          break;
        ++v14;
      }
      while ( v16 < 1000 );
      v17 = -1;
      if ( v16 < 1000 )
        break;
LABEL_22:
      v55 = *(unsigned __int32 *)((char *)&stru_14098.st_value + result);
      v18 = 23824 * (v17 & 0xF) + *(_DWORD *)(v55 + 4 * (v17 >> 4));
      if ( *(int *)(v18 + 612) < 0 )
      {
        v19 = *(_DWORD *)(v18 + 560);
        if ( (v19 & (unsigned int)&unk_1080100) == 0 && v12 != *((_DWORD *)this + 2) )
        {
          v20 = 1;
          v21 = *(_DWORD *)(v18 + 21284);
          if ( ((1 << (v21 & 7)) & 0x83) != 0 )
            v20 = v21 == 7;
          if ( ((1 << (*(_BYTE *)v52 & 7)) & 0x83) != 0 )
          {
            if ( v20 != (*v52 == 7) )
              goto LABEL_77;
          }
          else if ( !v20 )
          {
            goto LABEL_77;
          }
          if ( (*(_DWORD *)(v18 + 8) != *(_DWORD *)(result + 1736)
             || *(float *)(result + 82736) <= 0.0
             || !*(_DWORD *)(result + 82740))
            && (v19 & 0x400) == 0 )
          {
            if ( *(int *)(v18 + 520) < 0 )
              goto LABEL_93;
            v22 = *(_DWORD *)(280 * (*(_DWORD *)(v18 + 520) & 0xF)
                            + *(_DWORD *)(*(_DWORD *)(result + 1980) + ((*(_DWORD *)(v18 + 520) >> 2) & 0x3FFFFFFC))
                            + 216);
            if ( v11 <= v22 )
              goto LABEL_93;
            if ( v22 > 0x2716
              || (v23 = *(_DWORD *)(280 * (*(_DWORD *)(v18 + 520) & 0xF)
                                  + *(_DWORD *)(*(_DWORD *)(result + 1980) + ((*(_DWORD *)(v18 + 520) >> 2) & 0x3FFFFFFC))
                                  + 216),
                  *(_DWORD *)(result + 8 * v22 + 2000) != v22) )
            {
              v23 = v22 % 0x2717;
              v24 = 1;
              if ( *(_DWORD *)(result + 8 * (v22 % 0x2717) + 2000) != v22 )
              {
                do
                {
                  v25 = v24;
                  v23 = (int)(v23 + 79) % 10007;
                  if ( *(_DWORD *)(result + 8 * v23 + 2000) == v22 )
                    break;
                  ++v24;
                }
                while ( v25 < 1000 );
                if ( v25 >= 1000 )
                  goto LABEL_93;
              }
            }
            if ( *(int *)(result + 8 * v23 + 2004) < 0
              || *(_DWORD *)(23824 * (*(_DWORD *)(result + 8 * v23 + 2004) & 0xF)
                           + *(_DWORD *)(v55 + ((*(_DWORD *)(result + 8 * v23 + 2004) >> 2) & 0x3FFFFFFC))
                           + 4) != 1 )
            {
              goto LABEL_93;
            }
            if ( v22 <= 0x2716 && (v26 = result + 8 * v22, *(_DWORD *)(v26 + 2000) == v22) )
            {
              v27 = *(_DWORD *)(v26 + 2004);
            }
            else
            {
              v28 = v22 % 0x2717;
              v29 = 1;
              if ( *(_DWORD *)(result + 8 * (v22 % 0x2717) + 2000) == v22 )
                goto LABEL_52;
              do
              {
                v30 = v29;
                v28 = (int)(v28 + 79) % 10007;
                if ( *(_DWORD *)(result + 8 * v28 + 2000) == v22 )
                  break;
                ++v29;
              }
              while ( v30 < 1000 );
              v27 = -1;
              if ( v30 < 1000 )
LABEL_52:
                v27 = *(_DWORD *)(result + 8 * v28 + 2004);
            }
            if ( (*(_BYTE *)(23824 * (v27 & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + result) + 4 * (v27 >> 4))
                           + 561)
                & 4) == 0 )
            {
LABEL_93:
              if ( *(_DWORD *)(v18 + 704) != 8 )
              {
                v31 = sqrtf(
                        (float)((float)((float)(*(float *)(v18 + 304) - *((float *)this + 76))
                                      * (float)(*(float *)(v18 + 304) - *((float *)this + 76)))
                              + (float)((float)(*(float *)(v18 + 308) - *((float *)this + 77))
                                      * (float)(*(float *)(v18 + 308) - *((float *)this + 77))))
                      + (float)((float)(*(float *)(v18 + 312) - *((float *)this + 78))
                              * (float)(*(float *)(v18 + 312) - *((float *)this + 78))));
                if ( v31 < v4 )
                {
                  v32 = 1.0;
                  if ( *(_DWORD *)(v18 + 520) == -1 )
                  {
                    v33 = *(_DWORD *)(v18 + 580);
                    v34 = 0;
                    v35 = 0;
                    if ( v33 >= 1 )
                    {
                      v36 = -*(_DWORD *)(v18 + 568);
                      v34 = 0;
                      v35 = 0;
                      do
                      {
                        v37 = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(4 - v36) + 584);
                        if ( (v37 & 0x10) != 0 )
                        {
                          ++v34;
                        }
                        else
                        {
                          v38 = *(_DWORD *)-v36;
                          if ( (v37 & 0x400) != 0 )
                            v34 += v38;
                          else
                            v35 += v38;
                        }
                        v36 -= 32;
                        --v33;
                      }
                      while ( v33 );
                    }
                    v32 = (float)((float)((float)v35 + (float)((float)v34 * 3.0)) * 0.02) + 0.4;
                    if ( v32 >= 0.0 )
                    {
                      if ( v32 >= 1.0 )
                        v32 = 1.0;
                    }
                    else
                    {
                      v32 = 0.0;
                    }
                  }
                  if ( v31 < (float)(v4 * v32) )
                  {
                    v39 = -1;
                    qword_7B2078 = 1;
                    v40 = cur_game;
                    LODWORD(v59[0]) = *((_DWORD *)this + 2);
                    v59[0] = SLODWORD(v59[0]);
                    v59[1] = (int)v12;
                    v58 = 2;
                    if ( *(_DWORD *)(cur_game + 102976)
                      && rglString::same_as(
                           (rglString *)(LODWORD(script_manager) + 8936),
                           (const rglString *)(cur_game + 102980)) == 1 )
                    {
                      v39 = *(_DWORD *)(v40 + 103124) | 0x1D0000;
                    }
                    if ( dword_7BAC7C >= 0 )
                      Statement_block::run_aux(
                        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC7C + 152),
                        0x200000,
                        0,
                        &v58,
                        v59,
                        v39);
                    if ( qword_7B2078 )
                      a2[(*a4)++] = v12;
                  }
                }
              }
            }
          }
        }
      }
LABEL_77:
      result = cur_game;
      if ( v12 <= 0x2716 && (v41 = cur_game + 8 * v12, *(_DWORD *)(v41 + 2000) == v12) )
      {
        v42 = *(_DWORD *)(v41 + 2004);
      }
      else
      {
        v43 = 1;
        v44 = v12 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v12 % 0x2717) + 2000) == v12 )
          goto LABEL_84;
        do
        {
          v45 = v43;
          v44 = (int)(v44 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v44 + 2000) == v12 )
            break;
          ++v43;
        }
        while ( v45 < 1000 );
        v42 = -1;
        if ( v45 < 1000 )
LABEL_84:
          v42 = *(_DWORD *)(cur_game + 8 * v44 + 2004);
      }
      v46 = v42 + 1;
      while ( v46 < *(signed __int32 *)((char *)&stru_14088.st_value + cur_game) )
      {
        v47 = ((unsigned int)v46 >> 2) & 0x3FFFFFFC;
        v48 = v46++ & 0xF;
        v49 = 23824 * v48 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + v47);
        if ( *(_DWORD *)(v49 + 4) == 1 )
        {
          v50 = (unsigned int *)(v49 + 8);
          v51 = (unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game);
          goto LABEL_90;
        }
      }
      v51 = (unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game);
      v50 = (unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game);
LABEL_90:
      v11 = *v51;
      v12 = *v50;
      if ( *v50 >= *v51 )
        return result;
    }
    v13 = result + 8 * v15;
LABEL_21:
    v17 = *(_DWORD *)(v13 + 2004);
    goto LABEL_22;
  }
  return result;
}
