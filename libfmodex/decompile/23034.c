/*
 * func-name: sub_23034
 * func-address: 0x23034
 * export-type: decompile
 * callers: 0x204f4, 0x208d8, 0x262d0, 0x269cc, 0x26c50, 0x54520, 0x5b730, 0x5ebc0, 0x5f3a4, 0x6d738, 0x6df20, 0x744b0, 0x9e550
 * callees: 0x22d44
 */

int __fastcall sub_23034(int a1, float a2)
{
  int v2; // r5
  float *v3; // r3
  float v4; // s15
  float v5; // s16
  int v7; // r2
  int v8; // r7
  int v9; // r4
  int v10; // t1
  int v11; // r0

  v3 = *(float **)(a1 + 72);
  v4 = a2;
  v5 = *(float *)(a1 + 240);
  if ( !v3 )
    return 36;
  v7 = *(_DWORD *)(a1 + 68);
  if ( a2 < v3[19] )
    v4 = v3[19];
  if ( v4 > v3[18] )
    v4 = v3[18];
  if ( v7 <= 0 )
    v2 = 0;
  *(float *)(a1 + 240) = v4;
  if ( v7 > 0 )
  {
    v8 = a1 + 72;
    v9 = 0;
    v2 = (*(int (__fastcall **)(float *, float))(*(_DWORD *)v3 + 72))(v3, COERCE_FLOAT(LODWORD(v4)));
    while ( *(_DWORD *)(a1 + 68) > ++v9 )
    {
      v10 = *(_DWORD *)(v8 + 4);
      v8 += 4;
      v11 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v10 + 72))(v10, *(_DWORD *)(a1 + 240));
      if ( !v2 )
        v2 = v11;
    }
  }
  if ( *(_DWORD *)(a1 + 160) && (v5 < 0.0 && *(float *)(a1 + 240) > 0.0 || v5 > 0.0 && *(float *)(a1 + 240) < 0.0) )
    sub_22D44(a1, 1);
  return v2;
}
