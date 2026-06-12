/*
 * func-name: _ZN11rglSkeleton31remove_meta_mesh_without_deleteEP12rglMeta_mesh
 * func-address: 0xae920
 * export-type: decompile
 * callers: 0x72a6c, 0xe6180, 0xea630, 0x271474, 0x2b50d8
 * callees: none
 */

int *__fastcall rglSkeleton::remove_meta_mesh_without_delete(int *result, int a2)
{
  _DWORD *v2; // r4
  int v3; // r2
  int v4; // r5
  int v5; // r3
  int v6; // r6
  bool v7; // zf
  int v8; // r3
  int v9; // r6
  _DWORD *v10; // r2
  int v11; // r3
  int v12; // r5
  int v13; // r5
  int i; // r2
  int v15; // r3
  _DWORD *v16; // r4
  int v17; // r3
  int v18; // r6
  int v19; // r5
  int v20; // r7
  bool v21; // zf
  int v22; // r5
  int v23; // r4
  _DWORD *v24; // r3
  int v25; // r5
  int v26; // r6
  int v27; // r6
  int v28; // r4

  if ( a2 )
  {
    v2 = (_DWORD *)result[15];
    v3 = result[16];
    v4 = (v3 - (int)v2) >> 4;
    if ( v4 >= 1 )
    {
      while ( *v2 != a2 )
      {
        v5 = (int)(v2 + 1);
        if ( v2[1] == a2 )
          goto LABEL_22;
        v5 = (int)(v2 + 2);
        v6 = v2[2];
        v7 = v6 == a2;
        if ( v6 != a2 )
        {
          v5 = (int)(v2 + 3);
          v7 = v2[3] == a2;
        }
        if ( v7 )
          goto LABEL_22;
        --v4;
        v2 += 4;
        if ( v4 <= 0 )
          goto LABEL_9;
      }
      v5 = (int)v2;
      goto LABEL_22;
    }
LABEL_9:
    if ( (v3 - (int)v2) >> 2 == 1 )
    {
      v5 = (int)v2;
    }
    else
    {
      v8 = (v3 - (int)v2) >> 2;
      if ( v8 != 2 )
      {
        if ( v8 != 3 )
          goto LABEL_30;
        if ( *v2 == a2 )
        {
          v5 = (int)v2;
          goto LABEL_22;
        }
        ++v2;
      }
      if ( *v2 == a2 )
      {
        v5 = (int)v2;
        goto LABEL_22;
      }
      v5 = (int)(v2 + 1);
    }
    if ( *(_DWORD *)v5 != a2 )
      goto LABEL_30;
LABEL_22:
    if ( v5 == v3 )
      goto LABEL_30;
    v9 = 4 - v3;
    v10 = (_DWORD *)v5;
LABEL_24:
    v11 = -v5;
    while ( v9 != v11 )
    {
      v12 = -v11;
      v11 -= 4;
      v13 = *(_DWORD *)(v12 + 4);
      if ( v13 != a2 )
      {
        *v10++ = v13;
        v5 = -v11;
        goto LABEL_24;
      }
    }
    if ( v10 != (_DWORD *)result[16] )
    {
      result[16] = (int)v10;
      return result;
    }
LABEL_30:
    if ( *result < 1 )
      return result;
    for ( i = 0; i < *result; ++i )
    {
      v15 = result[1] + 532 * i;
      v16 = *(_DWORD **)(v15 + 492);
      v17 = *(_DWORD *)(v15 + 496);
      v18 = (v17 - (int)v16) >> 4;
      if ( v18 < 1 )
      {
LABEL_39:
        if ( (v17 - (int)v16) >> 2 == 1 )
        {
          v19 = (int)v16;
          goto LABEL_50;
        }
        v22 = (v17 - (int)v16) >> 2;
        if ( v22 != 2 )
        {
          if ( v22 != 3 )
            continue;
          if ( *v16 == a2 )
          {
            v19 = (int)v16;
            goto LABEL_51;
          }
          ++v16;
        }
        if ( *v16 != a2 )
        {
          v19 = (int)(v16 + 1);
LABEL_50:
          if ( *(_DWORD *)v19 != a2 )
            continue;
          goto LABEL_51;
        }
        v19 = (int)v16;
      }
      else
      {
        while ( *v16 != a2 )
        {
          v19 = (int)(v16 + 1);
          if ( v16[1] == a2 )
            goto LABEL_51;
          v19 = (int)(v16 + 2);
          v20 = v16[2];
          v21 = v20 == a2;
          if ( v20 != a2 )
          {
            v19 = (int)(v16 + 3);
            v21 = v16[3] == a2;
          }
          if ( v21 )
            goto LABEL_51;
          --v18;
          v16 += 4;
          if ( v18 <= 0 )
            goto LABEL_39;
        }
        v19 = (int)v16;
      }
LABEL_51:
      if ( v19 != v17 )
      {
        v23 = 4 - v17;
        v24 = (_DWORD *)v19;
LABEL_53:
        v25 = -v19;
        while ( v23 != v25 )
        {
          v26 = -v25;
          v25 -= 4;
          v27 = *(_DWORD *)(v26 + 4);
          if ( v27 != a2 )
          {
            *v24++ = v27;
            v19 = -v25;
            goto LABEL_53;
          }
        }
        v28 = result[1];
        if ( v24 != *(_DWORD **)(v28 + 532 * i + 496) )
        {
          result = (int *)(v28 + 532 * i);
          result[124] = (int)v24;
          return result;
        }
      }
    }
  }
  return result;
}
