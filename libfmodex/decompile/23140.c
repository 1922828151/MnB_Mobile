/*
 * func-name: sub_23140
 * func-address: 0x23140
 * export-type: decompile
 * callers: 0x26590, 0x267a0, 0x269cc, 0x2bc10, 0x37644, 0x54520, 0x9e084
 * callees: 0x21194, 0x22d10, 0x22d44
 */

int __fastcall sub_23140(int result, unsigned int a2, int a3)
{
  int v3; // r3
  int v4; // r6
  int v5; // r5
  int v6; // r3
  bool v7; // zf
  int v8; // r3
  int v9; // r7
  int v10; // r4
  int v11; // t1
  bool v12; // zf
  _BOOL4 v13; // r7
  _BOOL4 v14; // r8
  int v15; // r4
  int v16; // r3
  int v17; // r0
  unsigned int v18; // r3
  int v19; // r0
  unsigned int v20; // r2
  int v21; // r7
  unsigned int v22; // r8
  unsigned int v23; // r3
  int v24; // r12
  unsigned int v25; // r8
  int v26; // r7
  int v27; // r3
  unsigned int v28; // r2
  bool v29; // zf
  int v30; // r0
  int v31; // r1
  int v32; // r2
  int v33; // t1
  int v34; // r0
  unsigned int v35; // [sp+4h] [bp-154h] BYREF
  _BYTE v36[256]; // [sp+8h] [bp-150h] BYREF
  int v37; // [sp+108h] [bp-50h]
  unsigned int v38; // [sp+10Ch] [bp-4Ch]
  int v39; // [sp+110h] [bp-48h]
  unsigned int v40; // [sp+118h] [bp-40h]
  unsigned int v41; // [sp+130h] [bp-28h] BYREF
  unsigned int v42; // [sp+134h] [bp-24h] BYREF

  v3 = *(_DWORD *)(result + 72);
  v4 = result;
  v5 = a3;
  if ( !v3 )
    result = 36;
  v35 = a2;
  if ( !v3 )
    return result;
  v6 = *(_DWORD *)(v3 + 28);
  v7 = a3 == 16;
  if ( a3 != 16 )
    v7 = v6 == 0;
  if ( v7 )
    goto LABEL_8;
  v13 = a3 == 0x10000;
  v14 = a3 == 0x20000;
  v15 = *(_DWORD *)(v6 + 164);
  if ( v14 || v13 )
    goto LABEL_17;
  v29 = a3 == 0x40000;
  if ( a3 != 0x40000 )
    v29 = a3 == 0x100000;
  if ( v29 )
  {
LABEL_17:
    v16 = *(_DWORD *)(v15 + 156);
    if ( !v16 )
      return 37;
    if ( a3 == 0x100000 )
    {
      if ( *(_DWORD *)(v15 + 160) <= v35 )
        return 38;
      v5 = 2;
      v17 = *(_DWORD *)(v16 + 8 * v35);
      v41 = v35;
      v35 = 0;
    }
    else
    {
      result = sub_22D10(v4, (int)&v41);
      if ( result )
        return result;
      if ( v13 )
        v5 = 1;
      v17 = *(_DWORD *)(*(_DWORD *)(v15 + 156) + 8 * v41);
      if ( !v13 )
      {
        if ( v14 )
        {
          v5 = 2;
        }
        else if ( v5 == 0x40000 )
        {
          v5 = 4;
        }
      }
    }
    if ( *(_DWORD *)(v15 + 136) )
    {
      (*(void (__fastcall **)(int, int, _BYTE *))(*(_DWORD *)(v15 + 64) + 116))(*(_DWORD *)(v15 + 64) + 28, v17, v36);
      v18 = v40;
      v42 = v40;
      if ( v5 == 1 )
      {
        v5 = 2;
        v20 = (unsigned int)(float)((float)((float)v35 * (float)v39) * 0.001);
        v35 = v20;
        v19 = v20;
      }
      else
      {
        if ( v5 == 4 )
        {
          v5 = 2;
          sub_21194(v35, (int *)&v35, v38, v37);
          v19 = v35;
          v18 = v42;
        }
        else
        {
          v19 = v35;
          v5 = 2;
        }
        v20 = v35;
      }
    }
    else
    {
      v34 = *(_DWORD *)(*(_DWORD *)(v15 + 132) + 4 * v17);
      result = (*(int (__fastcall **)(int, unsigned int *, int))(*(_DWORD *)v34 + 92))(v34, &v42, v5);
      if ( result )
        return result;
      v19 = v35;
      v18 = v42;
      v20 = v35;
    }
    if ( v18 <= v20 )
      return 38;
    if ( v41 )
    {
      v21 = 0;
      v22 = 0;
      do
      {
        if ( *(_DWORD *)(v15 + 136) )
        {
          (*(void (__fastcall **)(int, _DWORD, _BYTE *))(*(_DWORD *)(v15 + 64) + 116))(
            *(_DWORD *)(v15 + 64) + 28,
            *(_DWORD *)(*(_DWORD *)(v15 + 156) + v21),
            v36);
          v23 = v40;
          v42 = v40;
        }
        else
        {
          v30 = *(_DWORD *)(*(_DWORD *)(v15 + 132) + 4 * *(_DWORD *)(*(_DWORD *)(v15 + 156) + v21));
          (*(void (__fastcall **)(int, unsigned int *, int))(*(_DWORD *)v30 + 92))(v30, &v42, v5);
          v23 = v42;
        }
        ++v22;
        v21 += 8;
        v19 = v35 + v23;
        v35 += v23;
      }
      while ( v41 > v22 );
    }
  }
  else
  {
    result = (*(int (__fastcall **)(int, unsigned int *))(*(_DWORD *)v15 + 92))(v15, &v42);
    if ( result )
      return result;
    v19 = v35;
    if ( v35 >= v42 )
      return 38;
  }
  if ( !*(_DWORD *)(v15 + 132) || !*(_DWORD *)(v15 + 156) )
    goto LABEL_8;
  v41 = v19;
  if ( v5 == 1 )
  {
    v41 = (unsigned int)(float)((float)(*(float *)(v15 + 76) * 0.001) * (float)(unsigned int)v19);
  }
  else if ( v5 == 4 )
  {
    sub_21194(v19, (int *)&v41, *(_DWORD *)(v15 + 68), *(_DWORD *)(v15 + 24));
  }
  v24 = *(_DWORD *)(v15 + 160);
  if ( v24 <= 0 )
  {
LABEL_8:
    v8 = *(_DWORD *)(v4 + 68);
    goto LABEL_9;
  }
  v25 = 0;
  v26 = 0;
  while ( 1 )
  {
    v27 = *(_DWORD *)(*(_DWORD *)(v15 + 132) + 4 * *(_DWORD *)(*(_DWORD *)(v15 + 156) + 8 * v26));
    if ( !v27 )
      goto LABEL_42;
    if ( *(_DWORD *)(v15 + 136) )
    {
      result = (*(int (__fastcall **)(int))(*(_DWORD *)(v15 + 64) + 116))(*(_DWORD *)(v15 + 64) + 28);
      if ( result )
        return result;
      v28 = v40;
    }
    else
    {
      v28 = *(_DWORD *)(v27 + 40);
    }
    if ( v41 < v25 )
    {
      v24 = *(_DWORD *)(v15 + 160);
      v25 += v28;
      goto LABEL_42;
    }
    v25 += v28;
    if ( v41 < v25 )
      break;
    v24 = *(_DWORD *)(v15 + 160);
LABEL_42:
    if ( v24 <= ++v26 )
      goto LABEL_8;
  }
  if ( *(int *)(v4 + 68) <= 0 )
    return sub_22D44(v4, 1);
  v31 = v4 + 68;
  v32 = 0;
  do
  {
    v33 = *(_DWORD *)(v31 + 4);
    v31 += 4;
    ++v32;
    *(_DWORD *)(v33 + 80) = v26;
    v8 = *(_DWORD *)(v4 + 68);
  }
  while ( v8 > v32 );
LABEL_9:
  if ( v8 <= 0 )
    return sub_22D44(v4, 1);
  v9 = v4 + 68;
  v10 = 0;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v9 + 4);
    v9 += 4;
    ++v10;
    result = (*(int (__fastcall **)(int, unsigned int, int))(*(_DWORD *)v11 + 96))(v11, v35, v5);
    v12 = result == 38;
    if ( result != 38 )
      v12 = result == 0;
    if ( !v12 )
      break;
    if ( *(_DWORD *)(v4 + 68) <= v10 )
      return sub_22D44(v4, 1);
  }
  return result;
}
