/*
 * func-name: sub_2BA20
 * func-address: 0x2ba20
 * export-type: decompile
 * callers: none
 * callees: 0x24a44
 */

_DWORD *sub_2BA20()
{
  _DWORD *result; // r0
  _DWORD *v1; // r3

  dword_104EE8 = (int)&dword_104EE8;
  dword_105194 = 0;
  dword_105180 = 0;
  dword_105184 = 8363;
  byte_105188 = -1;
  dword_10518C = 0;
  dword_105190 = 0;
  *(_DWORD *)algn_104EEC = &dword_104EE8;
  *(_DWORD *)&algn_104EEC[4] = 0;
  sub_24A44(dword_104F00);
  dword_104618 = (int)&dword_104618;
  unk_10461C = &dword_104618;
  unk_104620 = 0;
  result = sub_24A44(dword_104630);
  v1 = &unk_104964;
  do
  {
    *(v1 - 13) = 0;
    *(v1 - 12) = 8363;
    *((_BYTE *)v1 - 44) = -1;
    *(v1 - 10) = 0;
    *(v1 - 9) = 0;
    *(v1 - 8) = 0;
    v1 += 13;
  }
  while ( v1 != (_DWORD *)&unk_104CA4 );
  return result;
}
