/*
 * func-name: sub_3EF1C
 * func-address: 0x3ef1c
 * export-type: decompile
 * callers: 0xa4528
 * callees: 0x122fc, 0x3ee9c, 0xa03e8, 0xab8c0, 0xab8f0
 */

int __fastcall sub_3EF1C(int a1, int a2)
{
  int result; // r0
  int v5; // r1
  _DWORD *v6; // r7
  int v7; // r3
  void (__fastcall *v8)(_DWORD *); // r3
  void (__fastcall *v9)(_DWORD *); // r3
  int v10; // r9
  int v11; // r2
  int v12; // r3
  unsigned int v13; // r3
  int v14; // r2
  unsigned int v15; // r0
  int v16; // r9
  void (__fastcall *v17)(_DWORD *); // r3
  void (__fastcall *v18)(_DWORD *); // r3
  int (__fastcall *v19)(_DWORD *); // r3
  unsigned int v20; // r3
  int v21; // r12
  unsigned int v22; // r0
  int v23; // r11
  int v24; // [sp+20h] [bp-38h] BYREF
  int v25; // [sp+24h] [bp-34h] BYREF
  int v26; // [sp+28h] [bp-30h] BYREF
  int v27; // [sp+2Ch] [bp-2Ch] BYREF

  v27 = 0;
  result = sub_3EE9C(a1, &v27);
  if ( result )
    return result;
  if ( a2 < -1 || a2 >= v27 )
    return 37;
  if ( a2 == -1 )
    a2 = 0;
  if ( !*(_BYTE *)(a1 + 17) )
  {
LABEL_30:
    *(_DWORD *)(a1 + 1388) = a2;
    return 0;
  }
  v5 = *(unsigned __int8 *)(a1 + 22153);
  if ( *(_BYTE *)(a1 + 22153) )
    return 49;
  v6 = *(_DWORD **)(a1 + 1360);
  v26 = *(unsigned __int8 *)(a1 + 22153);
  v24 = 2;
  v7 = v6[18];
  v25 = v5;
  if ( v7 )
  {
    result = sub_A03E8(v6);
    if ( result )
      return result;
    v6 = *(_DWORD **)(a1 + 1360);
  }
  v8 = (void (__fastcall *)(_DWORD *))v6[70];
  if ( v8 )
  {
    v6[8] = sub_A18C8;
    v8(v6 + 7);
    v6 = *(_DWORD **)(a1 + 1360);
  }
  else if ( v6[45] )
  {
    sub_AB8C0(v6);
    v6 = *(_DWORD **)(a1 + 1360);
  }
  v9 = (void (__fastcall *)(_DWORD *))v6[50];
  if ( v9 )
  {
    v6[8] = sub_A18C8;
    v9(v6 + 7);
    v6 = *(_DWORD **)(a1 + 1360);
  }
  v10 = v6[68];
  v11 = *(_DWORD *)(a1 + 22408);
  v12 = *(_DWORD *)(a1 + 1368);
  v26 = *(_DWORD *)(a1 + 1372);
  v24 = v11;
  v25 = v12;
  if ( v10 )
  {
    v13 = *(_DWORD *)(a1 + 1404);
    v14 = *(_DWORD *)(a1 + 1384);
    v15 = *(_DWORD *)(a1 + 1408);
    v16 = *(_DWORD *)(a1 + 24);
    v6[8] = sub_A18C8;
    result = ((int (__fastcall *)(_DWORD *, int, int, int *, int, int *, int *, unsigned int, unsigned int, int, _DWORD))v6[68])(
               v6 + 7,
               a2,
               v16,
               &v26,
               v14,
               &v25,
               &v24,
               v13,
               v15 / v13,
               a1 + 22144,
               0);
    if ( result )
      return result;
  }
  else
  {
    if ( !v6[49] )
    {
LABEL_28:
      v19 = (int (__fastcall *)(_DWORD *))v6[69];
      if ( v19 )
      {
        v6[8] = sub_A18C8;
        result = v19(v6 + 7);
        if ( result )
          return result;
      }
      else if ( v6[45] )
      {
        result = sub_AB8F0(v6);
        if ( result )
          return result;
      }
      goto LABEL_30;
    }
    v20 = *(_DWORD *)(a1 + 1404);
    v21 = *(_DWORD *)(a1 + 1384);
    v22 = *(_DWORD *)(a1 + 1408);
    v23 = *(_DWORD *)(a1 + 24);
    v6[8] = sub_A18C8;
    result = ((int (__fastcall *)(_DWORD *, int, int, int *, int, int *, unsigned int, unsigned int, _DWORD))v6[49])(
               v6 + 7,
               a2,
               v23,
               &v26,
               v21,
               &v25,
               v20,
               v22 / v20,
               0);
    if ( result )
      return result;
  }
  if ( *(_DWORD *)(a1 + 22408) == v24 )
  {
    v6 = *(_DWORD **)(a1 + 1360);
    if ( v26 != *(_DWORD *)(a1 + 1372) || *(_DWORD *)(a1 + 1368) != v25 )
      goto LABEL_19;
    goto LABEL_28;
  }
  v6 = *(_DWORD **)(a1 + 1360);
LABEL_19:
  v17 = (void (__fastcall *)(_DWORD *))v6[70];
  if ( v17 )
  {
    v6[8] = sub_A18C8;
    v17(v6 + 7);
    v6 = *(_DWORD **)(a1 + 1360);
  }
  else if ( v6[45] )
  {
    sub_AB8C0(v6);
    v6 = *(_DWORD **)(a1 + 1360);
  }
  v18 = (void (__fastcall *)(_DWORD *))v6[50];
  if ( v18 )
  {
    v6[8] = sub_A18C8;
    v18(v6 + 7);
  }
  return 60;
}
