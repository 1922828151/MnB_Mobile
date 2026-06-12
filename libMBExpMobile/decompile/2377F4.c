/*
 * func-name: _ZNK14TiXmlAttribute13QueryIntValueEPi
 * func-address: 0x2377f4
 * export-type: decompile
 * callers: none
 * callees: 0x51c64
 */

int __fastcall TiXmlAttribute::QueryIntValue(TiXmlAttribute *this, int *a2)
{
  int v2; // r1
  int result; // r0

  v2 = sscanf((const char *)(*((_DWORD *)this + 6) + 8), "%d", a2);
  result = 2;
  if ( v2 == 1 )
    return 0;
  return result;
}
