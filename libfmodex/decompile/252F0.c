/*
 * func-name: sub_252F0
 * func-address: 0x252f0
 * export-type: decompile
 * callers: 0x207a0, 0x253c8, 0x25b28, 0x25c98
 * callees: none
 */

int __fastcall sub_252F0(_DWORD *a1, float a2, float a3, int a4)
{
  int v5; // r2
  float v6; // s13
  int v9; // r7
  int v10; // r8
  bool v11; // zf
  int v12; // r3
  _DWORD *v13; // r6
  int v14; // r5
  int v15; // t1

  v5 = a1[18];
  v6 = a2;
  if ( !v5 )
    return 36;
  if ( (*(_DWORD *)(v5 + 36) & 0x10) == 0 )
    return 47;
  if ( a2 < 0.0 )
    v6 = 0.0;
  if ( a3 < 0.0 )
    a3 = 0.0;
  if ( v6 <= 1.0 )
    v9 = LODWORD(v6);
  else
    v9 = 1065353216;
  a1[106] = v9;
  if ( a3 <= 1.0 )
    v10 = LODWORD(a3);
  else
    v10 = 1065353216;
  v11 = a4 == 0;
  v12 = a1[17];
  if ( !v11 )
  {
    a1[108] = v9;
    a1[109] = v10;
  }
  a1[107] = v10;
  if ( v12 > 0 )
  {
    v13 = a1 + 17;
    v14 = 0;
    do
    {
      v15 = v13[1];
      ++v13;
      ++v14;
      (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v15 + 132))(v15, v9, v10);
    }
    while ( a1[17] > v14 );
  }
  return sub_25050((int)a1);
}
