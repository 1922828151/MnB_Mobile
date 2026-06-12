/*
 * func-name: sub_36F1D0
 * func-address: 0x36f1d0
 * export-type: decompile
 * callers: none
 * callees: 0x36a2dc, 0x36e44c
 */

_DWORD *__fastcall sub_36F1D0(_DWORD *a1, int a2, _DWORD *a3, int a4, _DWORD *a5, int a6, int a7, int *a8, int *a9)
{
  _DWORD *v11; // r0
  _DWORD *v12; // r4
  int v13; // r6
  int v14; // r8
  int v15; // r3
  bool v16; // zf
  _DWORD *result; // r0
  unsigned __int8 *v18; // r3
  _DWORD *v19; // [sp+18h] [bp-30h] BYREF
  int v20; // [sp+1Ch] [bp-2Ch]
  _DWORD *v21; // [sp+20h] [bp-28h]
  int v22; // [sp+24h] [bp-24h]

  v21 = a3;
  v22 = a4;
  v11 = sub_36A2DC(a7 + 108);
  sub_36E44C(&v19, a2, v21, v22, a5, a6, a7, a8, a9, *(const char **)(v11[2] + 16));
  v21 = v19;
  v22 = v20;
  v12 = v19;
  v13 = v20;
  if ( v19 )
  {
    if ( v22 == -1 )
    {
      v18 = (unsigned __int8 *)v21[2];
      if ( (unsigned int)v18 >= v21[3] )
      {
        v13 = (*(int (__fastcall **)(_DWORD *))(*v21 + 36))(v21);
        if ( v13 == -1 )
        {
          v14 = 1;
          v12 = 0;
          goto LABEL_4;
        }
      }
      else
      {
        v13 = *v18;
      }
    }
    v14 = 0;
  }
  else
  {
    v14 = 1;
  }
LABEL_4:
  v15 = !a5 || a6 == -1 && a5[2] >= a5[3] && (*(int (**)(void))(*a5 + 36))() == -1;
  v16 = v14 == v15;
  result = a1;
  *a1 = v12;
  if ( v14 == v15 )
    v15 = *a8;
  a1[1] = v13;
  if ( v16 )
    *a8 = v15 | 2;
  return result;
}
