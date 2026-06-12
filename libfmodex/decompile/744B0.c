/*
 * func-name: sub_744B0
 * func-address: 0x744b0
 * export-type: decompile
 * callers: 0x746e8, 0x75280
 * callees: 0x12da0, 0x13010, 0x21724, 0x23034, 0x25bc4, 0x26edc, 0x2bc10, 0x3b60c
 */

int __fastcall sub_744B0(int a1, int a2, int a3, _DWORD **a4)
{
  bool v7; // zf
  char v8; // r2
  int v9; // r1
  int v10; // s15
  float v12; // s14

  v7 = *(_DWORD *)(a3 + 544) + *(_DWORD *)(a3 + 528) == 0;
  v8 = *(_BYTE *)(a3 + 524);
  if ( v7 )
  {
    v8 &= ~1u;
    *(_BYTE *)(a3 + 524) = v8;
  }
  if ( (v8 & 8) != 0 )
  {
    sub_2BC10((_DWORD *)a1, a4, a3, 0, 0);
    v8 = *(_BYTE *)(a3 + 524);
  }
  if ( (v8 & 2) != 0 )
  {
    sub_25BC4(
      a3 + 24,
      (float)((float)((float)((float)(*(float *)(a2 + 696) * 2.9104e-11) * (float)*(int *)(a3 + 576))
                    * (float)*(int *)(a3 + 640))
            * (float)*(int *)(a1 + 2176))
    * (float)(*(_DWORD *)(a3 + 540) + *(_DWORD *)(a3 + 532)),
      0);
    v8 = *(_BYTE *)(a3 + 524);
  }
  if ( (v8 & 4) != 0 )
  {
    sub_21724(
      (int *)(a3 + 24),
      (float)(*(float *)(a1 + 2168) * 0.007874) * (float)((float)*(int *)(a3 + 536) + -128.0),
      1);
    v8 = *(_BYTE *)(a3 + 524);
  }
  if ( (v8 & 1) != 0 )
  {
    v9 = *(_DWORD *)(a3 + 544) + *(_DWORD *)(a3 + 528);
    if ( v9 < 1 )
      v9 = 1;
    if ( (*(_WORD *)(a1 + 2182) & 1) != 0 )
    {
      v12 = pow(2.0, (float)((float)(4608.0 - (float)v9) * 0.0013021));
      v10 = (int)(float)(v12 * 8363.0);
    }
    else
    {
      v10 = 14317056 / v9;
    }
    sub_23034(a3 + 24, (float)v10);
    v8 = *(_BYTE *)(a3 + 524);
  }
  if ( (v8 & 0x20) != 0 )
  {
    sub_26EDC((_DWORD *)(a3 + 24), 4);
    sub_3B60C(*(_DWORD *)(a1 + 20), 1, 0);
    *(_DWORD *)(a3 + 552) = 0;
  }
  return 0;
}
