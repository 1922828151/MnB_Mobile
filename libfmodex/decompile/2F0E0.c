/*
 * func-name: sub_2F0E0
 * func-address: 0x2f0e0
 * export-type: decompile
 * callers: none
 * callees: 0xa9238
 */

int __fastcall sub_2F0E0(int a1, int a2)
{
  int *v4; // r3
  _DWORD *v5; // r2

  sub_A9238(a2, 0, 0x10000, 48);
  if ( *(_DWORD *)(a1 + 36) )
    sub_A9238(a2, 0, 0x10000, dword_F9498);
  v4 = _data_start;
  if ( _data_start[21] )
  {
    sub_A9238(a2, 0, 0x10000, 52);
    v4 = _data_start;
    v5 = (_DWORD *)_data_start[21];
    if ( v5[6] )
    {
      sub_A9238(a2, 0, 0x10000, 4 * v5[7]);
      v4 = _data_start;
      v5 = (_DWORD *)_data_start[21];
    }
    if ( v5[8] )
    {
      sub_A9238(a2, 0, 0x10000, 61 * v5[12] + 17);
      v4 = _data_start;
    }
  }
  if ( v4[20] )
  {
    sub_A9238(a2, 0, 0x10000, 24);
    v4 = _data_start;
  }
  if ( v4[19] )
  {
    sub_A9238(a2, 0, 0x10000, 24);
    v4 = _data_start;
  }
  if ( v4[18] )
    sub_A9238(a2, 0, 0x10000, 24);
  return 0;
}
