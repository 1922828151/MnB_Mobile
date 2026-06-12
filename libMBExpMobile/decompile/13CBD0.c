/*
 * func-name: _ZN12rglTable_row6unhideEv
 * func-address: 0x13cbd0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglTable_row::unhide(int this)
{
  int v1; // r1
  int v2; // r2

  *(_DWORD *)(this + 444) &= ~1u;
  *(_BYTE *)(this + 881) = 1;
  if ( *(int *)(this + 876) >= 1 )
  {
    v1 = 0;
    do
    {
      v2 = *(_DWORD *)(*(_DWORD *)(this + 860) + 4 * v1++);
      *(_DWORD *)(v2 + 444) &= ~1u;
    }
    while ( v1 < *(_DWORD *)(this + 876) );
  }
  return this;
}
