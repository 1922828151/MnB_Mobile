/*
 * func-name: sub_1EDAC
 * func-address: 0x1edac
 * export-type: decompile
 * callers: none
 * callees: 0x122fc, 0x127f4, 0x18164, 0x34880, 0x3534c, 0x369cc, 0x394d0, 0xaa8dc, 0xadb74, 0xadb98
 */

int __fastcall sub_1EDAC(_DWORD *a1, unsigned int a2, unsigned int a3, int a4)
{
  int v4; // r8
  unsigned int v6; // r5
  int v7; // r7
  int v8; // r10
  int v9; // r6
  bool v10; // cc
  int v11; // r7
  int v12; // r10
  int v13; // r3
  _DWORD *v14; // r9
  int v15; // r10
  int v16; // t1
  _DWORD *v17; // r5
  int v18; // t1
  bool v20; // cc
  _DWORD *v21; // r7
  int v22; // r6
  int v23; // t1
  int v24; // r2
  _DWORD *v25; // r10
  int v26; // t1
  int v27; // r3
  _DWORD *v28; // r2
  int v29; // r1
  int v30; // r0
  int v31; // r0
  int v32; // r1
  int v33; // r0
  int v34; // r3
  unsigned int v35; // r8
  int v36; // r0
  unsigned int v37; // r5
  int i; // r7
  int v39; // r3
  int v40; // r0
  int v41; // r3
  unsigned __int64 v42; // r0
  int v43; // r12
  int v44; // r7
  _DWORD *v45; // r10
  int v46; // r3
  int v47; // t1
  int v48; // r0
  int v49; // r3
  int v50; // [sp+110h] [bp-40h]
  int v51; // [sp+128h] [bp-28h] BYREF
  unsigned __int8 v52; // [sp+12Fh] [bp-21h] BYREF

  v4 = a4;
  v6 = a2;
  v7 = a3;
  if ( (a1[10] & 0x80) != 0 )
    return 36;
  v9 = a1[7];
  if ( !v9 )
    return 37;
  if ( *(_DWORD *)(v9 + 276) == 7 )
  {
    if ( !a4 )
      return 54;
    v20 = a3 > 4;
    if ( a3 != 4 )
      v20 = a3 - 1 > 1;
    if ( v20 )
      goto LABEL_36;
  }
  else
  {
    v10 = a3 > 4;
    if ( a3 != 4 )
      v10 = a3 - 1 > 1;
    if ( v10 )
      goto LABEL_36;
  }
  if ( a3 == 1 )
  {
    v7 = 2;
    v6 = (unsigned int)(float)((float)(*(float *)(v9 + 76) * 0.001) * (float)a2);
    goto LABEL_13;
  }
  if ( a3 == 4 )
  {
    v11 = *(_DWORD *)(v9 + 68);
    v12 = *(_DWORD *)(v9 + 24);
    v51 = 0;
    if ( v11 )
    {
      sub_18164(v12, &v51);
      if ( !v51 )
      {
        switch ( v12 )
        {
          case 0:
            LODWORD(v42) = 0;
            goto LABEL_73;
          case 6:
            LODWORD(v42) = (14 * v6) >> 3;
            goto LABEL_73;
          case 7:
            LODWORD(v42) = (v6 << 6) / 0x24;
            goto LABEL_73;
          case 8:
          case 9:
            LODWORD(v42) = (28 * v6) >> 4;
            goto LABEL_73;
          default:
            goto LABEL_12;
        }
      }
      v42 = 8 * (unsigned __int64)v6 / v51;
LABEL_73:
      HIDWORD(v42) = v11;
      v7 = 2;
      v6 = (unsigned int)v42 / HIDWORD(v42);
    }
    else
    {
LABEL_12:
      v7 = 2;
    }
LABEL_13:
    v13 = *(_DWORD *)(v9 + 60);
    if ( (v13 & 0x80) == 0 )
      goto LABEL_14;
LABEL_39:
    if ( (int)a1[32] > 0 )
    {
      v21 = a1 + 32;
      v22 = 0;
      do
      {
        v23 = v21[1];
        ++v21;
        ++v22;
        (*(void (__fastcall **)(int, unsigned int, int))(*(_DWORD *)v23 + 96))(v23, v6, 2);
      }
      while ( a1[32] > v22 );
    }
    a1[12] = v6;
    a1[27] = 0;
    v8 = 0;
    a1[25] = v6;
    a1[26] = 0;
    a1[28] = 0;
    return v8;
  }
LABEL_36:
  if ( a3 == 0x80000 )
  {
    v7 = 1;
    v6 = 0;
    *(_DWORD *)(v9 + 152) = *(_DWORD *)(*(_DWORD *)(v9 + 156) + 8 * a2);
  }
  v13 = *(_DWORD *)(v9 + 60);
  if ( (v13 & 0x80) != 0 )
    goto LABEL_39;
LABEL_14:
  if ( v7 == 16 )
  {
    sub_ADB98(*(_DWORD *)(*(_DWORD *)(v9 + 248) + 23548));
    v49 = a1[33];
    if ( v49 )
      (*(void (__fastcall **)(_DWORD, unsigned int, int))(*(_DWORD *)v49 + 96))(a1[33], v6, 16);
    v8 = 0;
    sub_ADB74(*(_DWORD *)(*(_DWORD *)(v9 + 248) + 23548));
    return v8;
  }
  if ( v7 != 2
    || (v32 = *(_DWORD *)(v9 + 152), v32 != *(_DWORD *)(*(_DWORD *)(v9 + 64) + 216))
    || (v13 & 0x10) != 0
    || (a1[10] & 0x40) != 0 && (*(_DWORD *)(a1[5] + 140) & 4) == 0 )
  {
    if ( (*(_DWORD *)(v9 + 28) & 0x10000) != 0 )
    {
      if ( !v4 )
      {
        v24 = a1[32];
        a1[10] |= 0x4000u;
        if ( v24 > 0 )
        {
          v25 = a1 + 32;
          do
          {
            v26 = v25[1];
            ++v25;
            ++v4;
            (*(void (__fastcall **)(int))(*(_DWORD *)v26 + 60))(v26);
          }
          while ( a1[32] > v4 );
        }
        v8 = 0;
        sub_394D0(*(_DWORD *)(v9 + 344), 0, *(_DWORD *)(*(_DWORD *)(v9 + 344) + 40));
        sub_ADB98(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v9 + 272) + 2056) + 324));
        v27 = *(_DWORD *)(v9 + 148);
        *(_DWORD *)(v9 + 276) = 7;
        if ( v27 )
          *(_DWORD *)(v27 + 276) = 7;
        v28 = *(_DWORD **)(v9 + 272);
        v29 = v28[514];
        v28[554] = v6;
        v28[555] = v7;
        v30 = *(_DWORD *)(v29 + 316);
        v28[515] = v29 + 312;
        v28[517] = v9;
        v28[516] = v30;
        *(_DWORD *)(v29 + 316) = v28 + 515;
        v31 = *(_DWORD *)(v29 + 324);
        *(_DWORD *)v28[516] = v28 + 515;
        sub_ADB74(v31);
        sub_AA8DC(*(_DWORD *)(*(_DWORD *)(v9 + 272) + 2056) + 12, 0);
        return v8;
      }
      v52 = 0;
    }
    else
    {
      v52 = 0;
      if ( !v4 )
      {
        sub_ADB98(*(_DWORD *)(a1[2] + 23552));
        v8 = (*(int (__fastcall **)(_DWORD, unsigned __int8 *))(*(_DWORD *)a1[33] + 64))(a1[33], &v52);
        if ( v8 )
          goto LABEL_28;
        if ( (int)a1[32] > 0 )
        {
          v14 = a1 + 32;
          v15 = 0;
          do
          {
            v16 = v14[1];
            ++v14;
            ++v15;
            (*(void (__fastcall **)(int))(*(_DWORD *)v16 + 60))(v16);
          }
          while ( a1[32] > v15 );
        }
      }
    }
    v8 = sub_34880(v9, v6, v7);
    if ( !v8 )
    {
      sub_ADB98(*(_DWORD *)(*(_DWORD *)(v9 + 248) + 23548));
      v43 = a1[32];
      if ( v43 > 0 )
      {
        v44 = 0;
        v45 = a1 + 32;
        do
        {
          v47 = v45[1];
          ++v45;
          v46 = v47;
          ++v44;
          v48 = v47;
          if ( v47 )
          {
            (*(void (__fastcall **)(int))(*(_DWORD *)v46 + 96))(v48);
            v43 = a1[32];
          }
        }
        while ( v43 > v44 );
      }
      sub_ADB74(*(_DWORD *)(*(_DWORD *)(v9 + 248) + 23548));
      a1[12] = v6;
      a1[27] = 0;
      a1[25] = 0;
      a1[26] = 0;
      a1[28] = 0;
      v8 = sub_3534C(v9);
    }
    if ( v4 )
      return v8;
    if ( (int)a1[32] > 0 )
    {
      v17 = a1 + 32;
      do
      {
        v18 = v17[1];
        ++v17;
        ++v4;
        (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v18 + 60))(v18, v52);
      }
      while ( a1[32] > v4 );
    }
LABEL_28:
    sub_ADB74(*(_DWORD *)(a1[2] + 23552));
    return v8;
  }
  if ( *(_DWORD *)(v9 + 156) )
  {
    v33 = *(_DWORD *)(v9 + 136);
    if ( v33 )
    {
      if ( v32 != *(_DWORD *)(v33 + 152) )
        sub_369CC(v33, v32);
      v34 = *(_DWORD *)(v9 + 344);
      v35 = 0;
      a1[20] = 0;
      v36 = *(_DWORD *)(v9 + 160);
      v37 = v6 + *(_DWORD *)(v34 + 40);
      if ( v36 > 0 )
      {
        for ( i = 0; v36 > i; ++i )
        {
          v39 = *(_DWORD *)(*(_DWORD *)(v9 + 132) + 4 * *(_DWORD *)(*(_DWORD *)(v9 + 156) + 8 * i));
          if ( v39 )
          {
            if ( *(_DWORD *)(v9 + 136) )
            {
              v40 = (*(int (__fastcall **)(int))(*(_DWORD *)(v9 + 64) + 116))(*(_DWORD *)(v9 + 64) + 28);
              if ( v40 )
                return v40;
              v41 = v50;
            }
            else
            {
              v41 = *(_DWORD *)(v39 + 40);
            }
            if ( v37 >= v35 )
            {
              v35 += v41;
              if ( v37 < v35 )
              {
                a1[20] = i;
                return 0;
              }
              v36 = *(_DWORD *)(v9 + 160);
            }
            else
            {
              v36 = *(_DWORD *)(v9 + 160);
              v35 += v41;
            }
          }
        }
      }
    }
  }
  return 0;
}
