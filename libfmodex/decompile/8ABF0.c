/*
 * func-name: sub_8ABF0
 * func-address: 0x8abf0
 * export-type: decompile
 * callers: 0x8b1e8
 * callees: 0x3b5e4, 0x3b5f8, 0x8a6a4, 0x8aa0c, 0xa87e0, 0xa8b18
 */

int __fastcall sub_8ABF0(int a1, int a2, float a3)
{
  float *v3; // r9
  int v5; // r8
  int v7; // r6
  float v8; // s16
  int v9; // r10
  int v10; // r11
  int v11; // r0
  int v12; // r2
  int v13; // r3
  int v14; // r1
  int v16; // r0
  float v17; // s8
  int v18; // lr
  int v19; // s9
  int v20; // r10
  float *v21; // r7
  int v22; // r2
  int v23; // r3
  float v24; // s10
  float v25; // s12
  float v26; // s15
  int v27; // r12
  float v28; // s11
  float *v29; // r6
  int v30; // r3
  float v31; // s9
  float v32; // s14
  bool v33; // cc
  float v34; // s12
  int v35; // lr
  float v36; // s15
  int v37; // r12
  _DWORD *v38; // r3
  int v39; // r12
  int v40; // r1
  int v41; // r5
  int v42; // r0
  int v43; // r6
  _DWORD *v44; // r2
  _DWORD *v45; // r3
  int v46; // r3
  int v47; // r6
  int v48; // r5
  int v49; // r2
  int v50; // r2
  int v51; // r3

  v5 = *(_DWORD *)(a1 + 49472);
  v7 = *(_DWORD *)(a1 + 49452);
  v8 = *(float *)(a1 + 49448);
  v9 = *(_DWORD *)(a1 + 49456);
  switch ( a2 )
  {
    case 0:
      *(float *)(a1 + 49448) = a3;
      if ( a3 != 0.0 )
        goto LABEL_3;
      v10 = 0;
      *(_DWORD *)(a1 + 49448) = 1065353216;
      break;
    case 1:
      if ( a3 > 4096.0 )
      {
        v23 = 4096;
        *(_DWORD *)(a1 + 49452) = 4096;
      }
      else
      {
        v22 = 0;
        v23 = 256;
        while ( 1 )
        {
          ++v22;
          if ( a3 <= (float)v23 )
            break;
          v23 *= 2;
          if ( v22 == 5 )
            goto LABEL_3;
        }
        *(_DWORD *)(a1 + 49452) = v23;
      }
      if ( v7 == v23 )
        goto LABEL_3;
      goto LABEL_21;
    case 2:
      *(_DWORD *)(a1 + 49456) = 4;
      if ( v9 == 4 )
        goto LABEL_3;
LABEL_21:
      v10 = 1;
      sub_3B5E4(*(_DWORD *)(a1 + 20));
      break;
    case 3:
      v10 = 0;
      *(_DWORD *)(a1 + 49460) = (int)a3;
      break;
    default:
LABEL_3:
      v10 = 0;
      break;
  }
  v11 = *(_DWORD *)(a1 + 20);
  v12 = 49472;
  v13 = *(_DWORD *)(a1 + 49460);
  *(_DWORD *)(a1 + 49468) = *(_DWORD *)(v11 + 1372);
  *(_DWORD *)(a1 + 49472) = *(_DWORD *)(v11 + 1384);
  if ( v13 )
  {
    *(_DWORD *)(a1 + 49472) = v13;
    if ( v5 != v13 )
    {
      v10 = 1;
      sub_3B5E4(v11);
    }
  }
  v14 = *(_DWORD *)(a1 + 49452);
  if ( v14 == v7 || (sub_8AA0C(*(_DWORD *)(a1 + 49464), v14), *(_DWORD *)(a1 + 49452) == v7) )
  {
    if ( *(_DWORD *)(a1 + 49456) == v9 )
      goto LABEL_55;
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 49452);
  }
  if ( !*(_DWORD *)(a1 + 49464) )
    return 36;
  if ( v7 == 1024 )
  {
    v18 = 1024;
    v19 = 512;
    v16 = 1;
    v21 = (float *)&unk_F886C;
    v20 = 513;
    v17 = 1024.0;
    goto LABEL_30;
  }
  if ( v7 > 1024 )
  {
    if ( v7 != 2048 && v7 != 4096 )
      goto LABEL_15;
LABEL_29:
    v18 = 1024;
    v16 = 0;
    v20 = 513;
    v21 = (float *)&unk_F886C;
    v17 = 1024.0;
    v19 = 512;
    goto LABEL_30;
  }
  if ( v7 == 256 || v7 == 512 )
    goto LABEL_29;
LABEL_15:
  v16 = 0;
  v17 = -2.0;
  v18 = -2;
  v19 = -1;
  v20 = 0;
  v21 = 0;
LABEL_30:
  v24 = v17 / (float)v7;
  v25 = sqrt((float)((float)((float)*(int *)(a1 + 49456) * 0.25) * (float)v7));
  if ( v7 > 0 )
  {
    v14 = 0;
    v26 = 1.0;
    v27 = *(_DWORD *)(a1 + 49452);
    v28 = 1.0 / v25;
    v12 = a1 + 33060;
    v29 = &v21[v18];
    v30 = 0;
    v31 = (float)v19;
    while ( !v16 )
    {
      v32 = (float)v30 * v24;
      v33 = v32 <= v31;
      if ( v32 <= v31 )
        v18 = 1;
      else
        v32 = v17 - v32;
      if ( !v33 )
        v18 = -1;
      v34 = (float)(int)v32;
      v3 = &v21[v32];
      v26 = *v3;
      if ( v34 == v32 || (v3 = (float *)(int)v32, v35 = (int)v32 + v18, v35 < 0) )
      {
        *(float *)(v12 + 4) = v26;
LABEL_41:
        v26 = v26 * v28;
        ++v30;
        v14 += 4;
        v18 = LODWORD(v26);
        *(float *)(v12 + 4) = v26;
        v12 += 4;
        if ( v27 <= v30 )
          goto LABEL_51;
      }
      else
      {
        ++v30;
        v14 += 4;
        v36 = v26 + (float)((float)(v21[v35] - v26) * (float)(v32 - v34));
        *(float *)(v12 + 4) = v36;
        v26 = v36 * v28;
        v18 = LODWORD(v26);
        *(float *)(v12 + 4) = v26;
        v12 += 4;
        if ( v27 <= v30 )
          goto LABEL_51;
      }
    }
    if ( v20 > v30 )
      v3 = (float *)((char *)v21 + v14);
    else
      v18 = -v14;
    if ( v20 > v30 )
      v26 = *v3;
    else
      v18 += (int)v29;
    if ( v20 <= v30 )
      v26 = *(float *)v18;
    *(float *)(v12 + 4) = v26;
    goto LABEL_41;
  }
LABEL_51:
  v37 = *(_DWORD *)(a1 + 49472);
  if ( v37 > 0 )
  {
    v12 = 0;
    v38 = (_DWORD *)(*(_DWORD *)(a1 + 49464) + 81952);
    do
    {
      ++v12;
      v14 = (int)(v38 + 20480);
      *v38 = a1 + 33064;
      v38 += 20495;
    }
    while ( v12 < v37 );
  }
  (*(void (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 48))(a1, v14, v12);
LABEL_55:
  v39 = *(_DWORD *)(a1 + 49472);
  if ( v39 == v5 )
  {
    if ( *(_DWORD *)(a1 + 49464) )
      goto LABEL_62;
  }
  else
  {
    v40 = *(_DWORD *)(a1 + 49464);
    if ( v40 )
    {
      sub_A87E0(_data_start[1], v40, "../src/fmod_dsp_pitchshift.cpp", 2290);
      v39 = *(_DWORD *)(a1 + 49472);
    }
  }
  v41 = 0;
  v42 = sub_A8B18(_data_start[1], 81980 * v39, "../src/fmod_dsp_pitchshift.cpp", 2293, 0, 0);
  *(_DWORD *)(a1 + 49464) = v42;
  if ( v42 )
  {
    if ( *(int *)(a1 + 49472) <= 0 )
    {
LABEL_67:
      v50 = 0;
      v51 = *(_DWORD *)(a1 + 49452);
      *(_DWORD *)(a1 + 49476) = 0;
      if ( v51 > 1 )
      {
        do
        {
          v51 >>= 1;
          ++v50;
        }
        while ( v51 > 1 );
        *(_DWORD *)(a1 + 49476) = v50;
      }
      if ( v10 )
        sub_3B5F8(*(_DWORD *)(a1 + 20));
      return 0;
    }
    v43 = 0;
    do
    {
      ++v43;
      sub_8A6A4(v42 + v41);
      v42 = *(_DWORD *)(a1 + 49464);
      v39 = *(_DWORD *)(a1 + 49472);
      v44 = (_DWORD *)(v42 + v41 + 81952);
      v45 = (_DWORD *)(v42 + v41 + 81972);
      v41 += 81980;
      *v44 = a1 + 33064;
      *v45 = a1 + 296;
    }
    while ( v39 > v43 );
LABEL_62:
    if ( v39 > 0 )
    {
      v46 = 0;
      v47 = *(_DWORD *)(a1 + 49472);
      v48 = *(_DWORD *)(a1 + 49464);
      v49 = 0;
      do
      {
        ++v49;
        *(float *)(v48 + v46 + 81960) = (float)(1.0 / v8) * *(float *)(a1 + 49448);
        if ( *(float *)(a1 + 49448) != v8 )
          *(_BYTE *)(*(_DWORD *)(a1 + 49464) + v46 + 81976) = 1;
        v46 += 81980;
      }
      while ( v47 > v49 );
    }
    goto LABEL_67;
  }
  if ( v10 )
    sub_3B5F8(*(_DWORD *)(a1 + 20));
  return 43;
}
