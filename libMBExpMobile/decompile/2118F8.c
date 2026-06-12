/*
 * func-name: _ZN9rglString13get_extensionERKS_c
 * func-address: 0x2118f8
 * export-type: decompile
 * callers: none
 * callees: 0x210340
 */

int __fastcall rglString::get_extension(int this, const rglString *a2, int a3)
{
  int v3; // r12
  int v4; // r4
  int v5; // r3
  int v6; // [sp+0h] [bp-18h] BYREF
  int v7; // [sp+4h] [bp-14h] BYREF

  v3 = *((_DWORD *)a2 + 3);
  if ( v3 < 1 )
    goto LABEL_7;
  v4 = 0;
  v5 = *((_DWORD *)a2 + 3);
  do
  {
    if ( *(unsigned __int8 *)(*((_DWORD *)a2 + 1) + v4) == a3 )
      v5 = v4;
    ++v4;
  }
  while ( v3 != v4 );
  if ( v5 == v3 )
  {
LABEL_7:
    *(_DWORD *)(this + 4) = this + 16;
    *(_DWORD *)(this + 8) = 128;
    *(_DWORD *)(this + 12) = 0;
    *(_BYTE *)(this + 16) = 0;
    *(_DWORD *)this = 0;
  }
  else
  {
    v7 = v5 + 1;
    v6 = v3;
    return rglString::get_substring((rglString *)this, (const int *)a2, &v7, &v6);
  }
  return this;
}
