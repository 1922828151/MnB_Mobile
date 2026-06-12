/*
 * func-name: sub_AE670
 * func-address: 0xae670
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x2d7fc, 0xaea38, 0xaef30, 0xc9ce0
 */

_DWORD *__fastcall sub_AE670(int a1)
{
  char v2; // r0
  int v3; // r2
  int v4; // r0
  int v5; // r3
  char v6; // r0
  _DWORD *v7; // r5
  int *v8; // r0
  int *v10; // r1

  v2 = sub_C9CE0();
  v3 = 4;
  v4 = v2 & 4;
  v5 = v4;
  if ( !v4 )
  {
    v6 = sub_C9CE0();
    v3 = 8;
    v4 = v6 & 8;
    v5 = v4;
    if ( !v4 )
      return (_DWORD *)&word_30;
  }
  v8 = (int *)sub_AEA38(v4, 0, v3, v5);
  v7 = sub_2D7FC(a1, v8, 0);
  if ( v7 )
    return v7;
  v10 = (int *)sub_AEF30();
  return sub_2D7FC(a1, v10, 0);
}
