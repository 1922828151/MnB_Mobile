/*
 * func-name: sub_36DF9C
 * func-address: 0x36df9c
 * export-type: decompile
 * callers: none
 * callees: 0x36869c, 0x36a2dc, 0x36dbf8
 */

_DWORD *__fastcall sub_36DF9C(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        int a7,
        unsigned int *a8,
        int a9)
{
  _DWORD *v11; // r4
  _DWORD *v12; // r3
  int v13; // r2
  int v14; // r1
  int v15; // r3
  int v16; // r3
  int v17; // r1
  unsigned int v18; // r3
  _DWORD *v19; // r4
  int v20; // r5
  int v21; // r8
  unsigned int v22; // r3
  bool v23; // zf
  _DWORD *result; // r0
  unsigned __int8 *v25; // r3
  _DWORD *v26; // [sp+20h] [bp-70h] BYREF
  int v27; // [sp+24h] [bp-6Ch]
  _DWORD *v28; // [sp+28h] [bp-68h]
  int v29; // [sp+2Ch] [bp-64h]
  unsigned int v30; // [sp+30h] [bp-60h] BYREF
  int v31; // [sp+34h] [bp-5Ch] BYREF
  _DWORD v32[21]; // [sp+38h] [bp-58h] BYREF

  v28 = a3;
  v29 = a4;
  v11 = sub_36A2DC(a7 + 108);
  sub_36869C(a7 + 108);
  v12 = (_DWORD *)v11[2];
  v13 = v12[18];
  v14 = v12[19];
  v32[2] = v12[20];
  v15 = v11[2];
  v32[0] = v13;
  v32[1] = v14;
  v32[3] = *(_DWORD *)(v15 + 84);
  v32[4] = *(_DWORD *)(v11[2] + 88);
  v32[5] = *(_DWORD *)(v11[2] + 92);
  v32[6] = *(_DWORD *)(v11[2] + 96);
  v32[7] = *(_DWORD *)(v11[2] + 44);
  v32[8] = *(_DWORD *)(v11[2] + 48);
  v32[9] = *(_DWORD *)(v11[2] + 52);
  v32[10] = *(_DWORD *)(v11[2] + 56);
  v32[11] = *(_DWORD *)(v11[2] + 60);
  v16 = v11[2];
  v31 = 0;
  v32[12] = *(_DWORD *)(v16 + 64);
  v32[13] = *(_DWORD *)(v11[2] + 68);
  sub_36DBF8(&v26, a2, v28, v29, a5, a6, &v30, (int)v32, 7u, a7, &v31);
  v17 = v27;
  v28 = v26;
  v29 = v27;
  if ( v31 )
  {
    v18 = *a8;
  }
  else
  {
    v18 = v30;
    v17 = a9;
  }
  if ( v31 )
    v18 |= 4u;
  v19 = v28;
  if ( v31 )
    *a8 = v18;
  else
    *(_DWORD *)(v17 + 24) = v18;
  v20 = v29;
  if ( v19 )
  {
    if ( v29 == -1 )
    {
      v25 = (unsigned __int8 *)v19[2];
      if ( (unsigned int)v25 >= v19[3] )
      {
        v20 = (*(int (__fastcall **)(_DWORD *))(*v19 + 36))(v19);
        if ( v20 == -1 )
        {
          v21 = 1;
          v19 = 0;
          goto LABEL_12;
        }
      }
      else
      {
        v20 = *v25;
      }
    }
    v21 = 0;
  }
  else
  {
    v21 = 1;
  }
LABEL_12:
  v22 = !a5 || a6 == -1 && a5[2] >= a5[3] && (*(int (**)(void))(*a5 + 36))() == -1;
  v23 = v22 == v21;
  result = a1;
  *a1 = v19;
  if ( v22 == v21 )
    v22 = *a8;
  a1[1] = v20;
  if ( v23 )
    *a8 = v22 | 2;
  return result;
}
