/*
 * func-name: sub_7C2D4
 * func-address: 0x7c2d4
 * export-type: decompile
 * callers: none
 * callees: 0xa9238
 */

int __fastcall sub_7C2D4(_DWORD *a1, int a2)
{
  _DWORD *v4; // r4
  _DWORD *v5; // r7
  int v6; // t1
  int v7; // r12
  int v8; // lr

  v4 = a1 + 130;
  v5 = a1 + 258;
  do
  {
    v6 = v4[1];
    ++v4;
    if ( v6 )
      sub_A9238(a2, 0, 0x2000, 132 * a1[389] + 16);
    if ( v4[128] )
      sub_A9238(a2, 0, 0x2000, 12 * a1[389]);
    if ( v4[393] )
    {
      v7 = a1[388];
      if ( v7 < 2 )
        v8 = 2;
      else
        v8 = a1[388];
      if ( v7 < a1[387] )
        v7 = a1[387];
      sub_A9238(a2, 0, 0x2000, 12 * a1[389] * v7 * v8);
    }
  }
  while ( v4 != v5 );
  return 0;
}
