/*
 * func-name: sub_35ECF4
 * func-address: 0x35ecf4
 * export-type: decompile
 * callers: none
 * callees: 0x359f88, 0x35e010
 */

_DWORD *__fastcall sub_35ECF4(_DWORD *a1, int a2, _DWORD *a3, int a4, _DWORD *a5, int a6, int a7, int *a8, _DWORD *a9)
{
  int v11; // r8
  _DWORD *v12; // r0
  _DWORD *v13; // r4
  int v14; // r6
  int v15; // r3
  bool v16; // zf
  _DWORD *result; // r0
  int *v18; // r3
  int v19; // r0
  int *v20; // r3
  _DWORD *v21; // [sp+18h] [bp-30h] BYREF
  int v22; // [sp+1Ch] [bp-2Ch]
  _DWORD *v23; // [sp+20h] [bp-28h]
  int v24; // [sp+24h] [bp-24h]

  v23 = a3;
  v24 = a4;
  v11 = (int)a9;
  v12 = sub_359F88(a7 + 108);
  sub_35E010(&v21, a2, v23, v24, a5, a6, a7, a8, a9, *(const wchar_t **)(v12[2] + 16));
  v23 = v21;
  v24 = v22;
  v13 = v21;
  v14 = v22;
  if ( v21 )
  {
    if ( v24 == -1 )
    {
      v20 = (int *)v23[2];
      if ( (unsigned int)v20 >= v23[3] )
        v14 = (*(int (__fastcall **)(_DWORD *))(*v23 + 36))(v23);
      else
        v14 = *v20;
      if ( v14 == -1 )
        v13 = 0;
      else
        v11 = 0;
      if ( v14 == -1 )
        v11 = 1;
    }
    else
    {
      v11 = 0;
    }
  }
  else
  {
    v11 = 1;
  }
  if ( a5 )
  {
    if ( a6 == -1 )
    {
      v18 = (int *)a5[2];
      if ( (unsigned int)v18 >= a5[3] )
        v19 = (*(int (**)(void))(*a5 + 36))();
      else
        v19 = *v18;
      v15 = v19 == -1;
    }
    else
    {
      v15 = 0;
    }
  }
  else
  {
    v15 = 1;
  }
  v16 = v15 == v11;
  result = a1;
  *a1 = v13;
  if ( v15 == v11 )
    v15 = *a8;
  a1[1] = v14;
  if ( v16 )
    *a8 = v15 | 2;
  return result;
}
