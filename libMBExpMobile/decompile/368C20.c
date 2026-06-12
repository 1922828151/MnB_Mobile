/*
 * func-name: sub_368C20
 * func-address: 0x368c20
 * export-type: decompile
 * callers: none
 * callees: 0x36869c, 0x368954
 */

_DWORD *__fastcall sub_368C20(_DWORD *a1, int a2, _DWORD *a3, int a4, _DWORD *a5, int a6, int a7, int *a8, int a9)
{
  int v11; // r1
  _DWORD *v12; // r4
  int v13; // r6
  int v14; // r3
  int v15; // r8
  int v16; // r3
  bool v17; // zf
  _DWORD *result; // r0
  unsigned __int8 *v19; // r3
  _DWORD *v20; // [sp+20h] [bp-38h] BYREF
  int v21; // [sp+24h] [bp-34h]
  _DWORD *v22; // [sp+28h] [bp-30h]
  int v23; // [sp+2Ch] [bp-2Ch]
  int v24; // [sp+30h] [bp-28h] BYREF
  int v25[8]; // [sp+34h] [bp-24h] BYREF

  v22 = a3;
  v23 = a4;
  sub_36869C(a7 + 108);
  v25[0] = 0;
  sub_368954(&v20, a2, v22, v23, a5, a6, &v24, 0, 9999, &byte_4, a7, (int)v25);
  v11 = v21;
  v22 = v20;
  v23 = v21;
  v12 = v20;
  v13 = v21;
  if ( v25[0] )
  {
    *a8 |= 4u;
  }
  else
  {
    v11 = a9;
    if ( v24 < 0 )
      v14 = v24 + 100;
    else
      v14 = v24 - 1888;
    if ( v24 >= 0 )
      v14 -= 12;
    *(_DWORD *)(a9 + 20) = v14;
  }
  if ( v12 )
  {
    if ( v13 == -1 )
    {
      v19 = (unsigned __int8 *)v12[2];
      if ( (unsigned int)v19 >= v12[3] )
      {
        v13 = (*(int (__fastcall **)(_DWORD *, int))(*v12 + 36))(v12, v11);
        if ( v13 == -1 )
        {
          v15 = 1;
          v12 = 0;
          goto LABEL_12;
        }
      }
      else
      {
        v13 = *v19;
      }
    }
    v15 = 0;
  }
  else
  {
    v15 = 1;
  }
LABEL_12:
  v16 = !a5 || a6 == -1 && a5[2] >= a5[3] && (*(int (**)(void))(*a5 + 36))() == -1;
  v17 = v16 == v15;
  result = a1;
  *a1 = v12;
  if ( v16 == v15 )
    v16 = *a8;
  a1[1] = v13;
  if ( v17 )
    *a8 = v16 | 2;
  return result;
}
