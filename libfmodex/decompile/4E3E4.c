/*
 * func-name: sub_4E3E4
 * func-address: 0x4e3e4
 * export-type: decompile
 * callers: 0x4e65c
 * callees: 0xa9238, 0xadb74, 0xadb98
 */

int __fastcall sub_4E3E4(_DWORD *a1, int a2)
{
  _DWORD *v4; // r3
  _DWORD *v5; // r3
  int v6; // r2
  int v7; // r3
  bool v8; // cc
  int *i; // r4

  if ( a1[87] || a1[86] )
    sub_A9238(a2, 0, 128, 4 * a1[75]);
  sub_A9238(a2, 0, 128, a1[76]);
  if ( a1[89] )
    sub_A9238(a2, 0, 128, 4 * a1[75]);
  if ( a1[70] )
  {
    sub_A9238(a2, 0, 128, 376);
    v4 = (_DWORD *)a1[70];
    if ( v4[16] )
    {
      sub_A9238(a2, 0, 128, 296);
      v4 = (_DWORD *)a1[70];
    }
    if ( v4[60] )
      sub_A9238(a2, 0, 128, v4[62] + 16);
  }
  if ( a1[72] )
  {
    sub_A9238(a2, 0, 128, 308);
    v5 = (_DWORD *)a1[72];
    if ( v5[16] )
    {
      sub_A9238(a2, 0, 128, 296);
      v5 = (_DWORD *)a1[72];
    }
    v6 = v5[71];
    if ( v6 )
    {
      v7 = a1[93];
      v8 = v7 <= 2;
      if ( v7 <= 2 )
        v7 = 18748;
      else
        v6 = 18732;
      if ( !v8 )
        v7 = v6 * v7 + 16;
      sub_A9238(a2, 0, 128, v7);
      v5 = (_DWORD *)a1[72];
    }
    if ( v5[75] )
      sub_A9238(a2, 0, 128, v5[62] + 16);
  }
  if ( a1[57] )
    sub_A9238(a2, 0, 128, a1[58]);
  if ( a1[60] )
    sub_A9238(a2, 0, 128, a1[62] + 16);
  if ( a1[92] )
    sub_A9238(a2, 0, 128, 4 * a1[75]);
  sub_ADB98(*(_DWORD *)((char *)&word_28 + (_DWORD)_data_start));
  for ( i = (int *)dword_105BF8; i != &dword_105BF8; i = (int *)*i )
    sub_A9238(a2, 0, 128, 88);
  sub_ADB74(*(_DWORD *)((char *)&word_28 + (_DWORD)_data_start));
  return 0;
}
