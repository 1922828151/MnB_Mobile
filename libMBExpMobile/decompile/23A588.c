/*
 * func-name: _ZNK11TiXmlHandle10FirstChildEv
 * func-address: 0x23a588
 * export-type: decompile
 * callers: 0x1e2a24, 0x251c9c, 0x2598d0, 0x25bfa0, 0x25c1d0
 * callees: none
 */

_DWORD *__fastcall TiXmlHandle::FirstChild(_DWORD *this, int *a2)
{
  int v2; // r1
  bool v3; // zf

  v2 = *a2;
  v3 = v2 == 0;
  if ( v2 )
  {
    v2 = *(_DWORD *)(v2 + 24);
    v3 = v2 == 0;
  }
  if ( v3 )
    v2 = 0;
  *this = v2;
  return this;
}
