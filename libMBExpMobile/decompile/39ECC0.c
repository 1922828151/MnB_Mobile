/*
 * func-name: sub_39ECC0
 * func-address: 0x39ecc0
 * export-type: decompile
 * callers: 0x39baa0
 * callees: 0x51c94, 0x351aa0, 0x353604, 0x37b364, 0x384a9c, 0x385608, 0x385848, 0x391220, 0x391300, 0x3914fc, 0x39d858, 0x39d86c
 */

int *__fastcall sub_39ECC0(int *a1, const wchar_t **a2, wchar_t a3)
{
  int v6; // r3
  _DWORD *v8; // r4
  size_t *v9; // r3
  size_t v10; // r6
  int v11; // r5
  unsigned int v12; // r5
  unsigned int v13; // r2
  const wchar_t *v14; // r0
  signed int v15; // r9
  wchar_t *v16; // r0
  unsigned int v17; // r1
  int v18; // r3
  size_t v19; // r1
  size_t v20; // r2
  unsigned int v21; // r3
  int v22; // r3
  const wchar_t *v23; // r3
  int v24; // r1
  int v25; // r9
  size_t *v26; // r3
  int v27; // r0
  char v28; // [sp+4h] [bp-2Ch] BYREF

  sub_37B364(&v28, a1, 1);
  if ( !v28 )
  {
LABEL_2:
    v6 = 4;
LABEL_3:
    sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), v6 | *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20));
    return a1;
  }
  sub_384A9C(a2, 0, *(*a2 - 3), 0);
  v8 = *(_DWORD **)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
  v9 = (size_t *)v8[2];
  if ( (unsigned int)v9 >= v8[3] )
    v10 = sub_39D858(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124));
  else
    v10 = *v9;
  if ( v10 == -1 )
  {
LABEL_49:
    v22 = 2;
LABEL_32:
    v6 = v22 | 4;
    goto LABEL_3;
  }
  if ( a3 == v10 )
  {
    v11 = 1;
    goto LABEL_28;
  }
  v12 = 0;
  while ( 1 )
  {
    v13 = v8[3];
    v14 = (const wchar_t *)v8[2];
    v15 = (int)(v13 - (_DWORD)v14) >> 2;
    if ( v15 >= (int)(268435454 - v12) )
      v15 = 268435454 - v12;
    if ( v15 > 1 )
    {
      v16 = wmemchr(v14, a3, v15);
      if ( !v16 )
        v10 = v15;
      v17 = v8[2];
      if ( v16 )
        v10 = (int)((int)v16 - v17) >> 2;
      sub_385848((int *)a2, v17, v10);
      v18 = v8[2];
      v12 += v10;
      v19 = v8[3];
      v20 = v18 + 4 * v10;
      v8[2] = v20;
      if ( v20 < v19 )
      {
        v10 = *(_DWORD *)(v18 + 4 * v10);
        goto LABEL_21;
      }
      v27 = (*(int (__fastcall **)(_DWORD *))(*v8 + 36))(v8);
LABEL_44:
      v10 = v27;
      goto LABEL_21;
    }
    v23 = *a2;
    v24 = *(*a2 - 3);
    v25 = v24 + 1;
    if ( (unsigned int)(v24 + 1) > *(*a2 - 2) || *(v23 - 1) > 0 )
    {
      sub_385608((int *)a2, v24 + 1);
      v23 = *a2;
      v14 = (const wchar_t *)v8[2];
      v13 = v8[3];
      v24 = *(*a2 - 3);
    }
    ++v12;
    v23[v24] = v10;
    if ( v23 - 3 != (const wchar_t *)&unk_2788880 )
    {
      *((_DWORD *)v23 - 3) = v25;
      *((_DWORD *)v23 - 1) = 0;
      v23[v25] = 0;
    }
    if ( (unsigned int)v14 >= v13 )
    {
      v10 = sub_39D86C((int)v8);
    }
    else
    {
      v10 = *v14;
      v8[2] = v14 + 1;
    }
    if ( v10 != -1 )
    {
      v26 = (size_t *)v8[2];
      if ( (unsigned int)v26 < v8[3] )
      {
        v10 = *v26;
        goto LABEL_21;
      }
      v27 = sub_39D858((int)v8);
      goto LABEL_44;
    }
LABEL_21:
    if ( v12 > 0xFFFFFFD )
      break;
    if ( v10 == -1 )
    {
      if ( !v12 )
        goto LABEL_49;
      goto LABEL_24;
    }
    if ( a3 == v10 )
      goto LABEL_27;
  }
  if ( v10 == -1 )
  {
LABEL_24:
    v6 = 2;
    goto LABEL_3;
  }
  if ( a3 != v10 )
    goto LABEL_2;
LABEL_27:
  v11 = v12 + 1;
LABEL_28:
  v21 = v8[2];
  if ( v21 >= v8[3] )
    sub_39D86C((int)v8);
  else
    v8[2] = v21 + 4;
  if ( !v11 )
  {
    v22 = 0;
    goto LABEL_32;
  }
  return a1;
}
