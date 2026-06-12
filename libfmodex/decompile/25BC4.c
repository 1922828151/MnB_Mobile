/*
 * func-name: sub_25BC4
 * func-address: 0x25bc4
 * export-type: decompile
 * callers: 0x20570, 0x209a8, 0x25c98, 0x26000, 0x2614c, 0x262d0, 0x266b0, 0x269cc, 0x26c50, 0x2bc10, 0x3571c, 0x35940, 0x3fc9c, 0x54520, 0x5bcb0, 0x5ebc0, 0x5f3a4, 0x6d738, 0x6df20, 0x744b0, 0x9e5c4
 * callees: none
 */

int __fastcall sub_25BC4(int a1, float a2, int a3)
{
  float v3; // s15
  int result; // r0
  int v7; // r3
  float v8; // s17
  float v9; // s16
  float v10; // r7
  int v11; // r6
  int v12; // r5
  int v13; // t1

  v3 = a2;
  if ( !*(_DWORD *)(a1 + 72) )
    return 36;
  v7 = *(_DWORD *)(a1 + 68);
  v8 = *(float *)(a1 + 236);
  if ( a2 < 0.0 )
    v3 = 0.0;
  if ( v3 <= 1.0 )
    v9 = v3;
  else
    v9 = 1.0;
  if ( (*(_DWORD *)(a1 + 140) & 8) != 0 )
    v10 = 0.0;
  else
    v10 = v9;
  *(float *)(a1 + 236) = v9;
  if ( v7 > 0 )
  {
    v11 = a1 + 68;
    v12 = 0;
    do
    {
      v13 = *(_DWORD *)(v11 + 4);
      v11 += 4;
      ++v12;
      result = (*(int (__fastcall **)(int, float))(*(_DWORD *)v13 + 68))(v13, COERCE_FLOAT(LODWORD(v10)));
    }
    while ( *(_DWORD *)(a1 + 68) > v12 );
  }
  else
  {
    result = 0;
  }
  if ( v8 != v9 || a3 )
    return sub_25050(a1);
  return result;
}
