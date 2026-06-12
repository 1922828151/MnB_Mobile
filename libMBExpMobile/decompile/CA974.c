/*
 * func-name: _ZN12CCrc32Static11StringCrc32EPKcRm
 * func-address: 0xca974
 * export-type: decompile
 * callers: 0xc12f0, 0x14fcb4, 0x1506ec, 0x2230f0, 0x2290f8
 * callees: none
 */

int __fastcall CCrc32Static::StringCrc32(CCrc32Static *this, char *a2, unsigned int *a3)
{
  unsigned int v3; // r2
  int v4; // r12
  char v5; // r4
  unsigned __int8 *v6; // r0
  int v7; // t1
  int result; // r0

  v3 = -1;
  v4 = 0;
  *(_DWORD *)a2 = -1;
  v5 = *(_BYTE *)this;
  if ( *(_BYTE *)this )
  {
    v6 = (unsigned __int8 *)this + 1;
    do
    {
      v3 = CCrc32Static::s_arrdwCrc32Table[(unsigned __int8)(v3 ^ v5)] ^ (v3 >> 8);
      *(_DWORD *)a2 = v3;
      v7 = *v6++;
      v5 = v7;
    }
    while ( v7 );
    v4 = ~v3;
  }
  result = 0;
  *(_DWORD *)a2 = v4;
  return result;
}
