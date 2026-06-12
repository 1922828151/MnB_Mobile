/*
 * func-name: sub_2BC10
 * func-address: 0x2bc10
 * export-type: decompile
 * callers: 0x54520, 0x5ebc0, 0x5f3a4, 0x6d738, 0x6df20, 0x744b0
 * callees: 0x23140, 0x23a1c, 0x25a00, 0x25bc4, 0x267a0, 0x26edc, 0x2726c, 0x3b60c
 */

int __fastcall sub_2BC10(_DWORD *a1, _DWORD **a2, int a3, int a4, int a5)
{
  int v6; // r2
  int v8; // r3
  bool v9; // zf
  int v12; // r0
  int v13; // r10
  int v14; // r3
  _DWORD *v15; // r1
  unsigned int v16; // r1
  int v17; // r3
  int v18; // r0
  int v20[9]; // [sp+Ch] [bp-24h] BYREF

  v6 = *(unsigned __int8 *)(a3 + 17);
  v8 = *(_DWORD *)(a3 + 96);
  v9 = v6 == 0;
  v12 = a1[268];
  if ( v6 )
    v6 = a1[266];
  v20[0] = *(_DWORD *)(a3 + 96);
  if ( v9 )
    v6 = *(_DWORD *)(a3 + 12);
  else
    v8 = *(_DWORD *)(a3 + 12);
  if ( !v9 )
    v6 += v8;
  v13 = sub_2726C(v12, v20, v6, 1, 0, 0);
  if ( !v13 )
  {
    if ( a1[269] )
      *(_BYTE *)(a3 + 17) ^= 1u;
    if ( *(_DWORD *)(a3 + 96) )
      sub_25BC4(a3 + 24, 0.0, 0);
    v14 = v20[0];
    if ( a5 )
      *(_DWORD *)(a3 + 192) = a5;
    v15 = *a2;
    *(_DWORD *)(a3 + 96) = v14;
    if ( !a5 )
      *(_DWORD *)(a3 + 192) = a1 + 271;
    *(_DWORD *)(a3 + 256) = 1000;
    v13 = sub_267A0((int *)(a3 + 24), v15, 1, 1, 0);
    if ( v13 )
    {
      sub_26EDC((_DWORD *)(a3 + 24), 4);
    }
    else
    {
      v16 = *(_DWORD *)(a3 + 552);
      if ( v16 )
      {
        sub_23140(a3 + 24, v16, 2);
        *(_DWORD *)(a3 + 552) = 0;
      }
      v17 = a1[270];
      if ( v17 )
      {
        v18 = *(_DWORD *)(v17 + 4 * *(_DWORD *)(a3 + 76));
        (*(void (__fastcall **)(int))(*(_DWORD *)v18 + 44))(v18);
        if ( a4 )
          sub_23A1C(a3 + 24, *(_DWORD *)(a1[270] + 4 * *(_DWORD *)(a3 + 76)));
      }
      sub_25A00((int *)(a3 + 24), 0);
      if ( a1[269] )
        sub_3B60C(a1[5], 1, 0);
    }
  }
  return v13;
}
