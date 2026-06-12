/*
 * func-name: sub_358938
 * func-address: 0x358938
 * export-type: decompile
 * callers: none
 * callees: 0x35848c, 0x3586c0
 */

_DWORD *__fastcall sub_358938(_DWORD *a1, int a2, _DWORD *a3, int a4, _DWORD *a5, int a6, int a7, int *a8, int a9)
{
  int v11; // r1
  int *v12; // r8
  int v13; // r1
  _DWORD *v14; // r4
  int v15; // r6
  int v16; // r3
  int v17; // r3
  bool v18; // zf
  _DWORD *result; // r0
  int *v20; // r3
  int v21; // r0
  int *v22; // r3
  _DWORD *v23; // [sp+20h] [bp-38h] BYREF
  int v24; // [sp+24h] [bp-34h]
  _DWORD *v25; // [sp+28h] [bp-30h]
  int v26; // [sp+2Ch] [bp-2Ch]
  int v27; // [sp+30h] [bp-28h] BYREF
  int v28[8]; // [sp+34h] [bp-24h] BYREF

  v25 = a3;
  v26 = a4;
  sub_35848C(a7 + 108);
  v28[0] = 0;
  v11 = a2;
  v12 = &v27;
  sub_3586C0(&v23, v11, v25, v26, a5, a6, &v27, 0, 9999, &byte_4, a7, v28);
  v13 = v24;
  v25 = v23;
  v26 = v24;
  v14 = v23;
  v15 = v24;
  if ( v28[0] )
  {
    *a8 |= 4u;
  }
  else
  {
    v13 = a9;
    if ( v27 < 0 )
      v16 = v27 + 100;
    else
      v16 = v27 - 1888;
    if ( v27 >= 0 )
      v16 -= 12;
    *(_DWORD *)(a9 + 20) = v16;
  }
  if ( v14 )
  {
    if ( v15 == -1 )
    {
      v22 = (int *)v14[2];
      if ( (unsigned int)v22 >= v14[3] )
        v15 = (*(int (__fastcall **)(_DWORD *, int))(*v14 + 36))(v14, v13);
      else
        v15 = *v22;
      if ( v15 == -1 )
        v14 = 0;
      else
        v12 = 0;
      if ( v15 == -1 )
        v12 = &dword_0 + 1;
    }
    else
    {
      v12 = 0;
    }
  }
  else
  {
    v12 = &dword_0 + 1;
  }
  if ( a5 )
  {
    if ( a6 == -1 )
    {
      v20 = (int *)a5[2];
      if ( (unsigned int)v20 >= a5[3] )
        v21 = (*(int (**)(void))(*a5 + 36))();
      else
        v21 = *v20;
      v17 = v21 == -1;
    }
    else
    {
      v17 = 0;
    }
  }
  else
  {
    v17 = 1;
  }
  v18 = v17 == (_DWORD)v12;
  result = a1;
  *a1 = v14;
  if ( (int *)v17 == v12 )
    v17 = *a8;
  a1[1] = v15;
  if ( v18 )
    *a8 = v17 | 2;
  return result;
}
