/*
 * func-name: _ZN12rglTable_row4hideEv
 * func-address: 0x13cb88
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglTable_row::hide(int this)
{
  int v1; // r1
  int v2; // r2

  *(_DWORD *)(this + 444) |= 1u;
  v1 = 0;
  *(_BYTE *)(this + 881) = 0;
  if ( *(int *)(this + 876) >= 1 )
  {
    do
    {
      v2 = *(_DWORD *)(*(_DWORD *)(this + 860) + 4 * v1++);
      *(_DWORD *)(v2 + 444) |= 1u;
    }
    while ( v1 < *(_DWORD *)(this + 876) );
  }
  return this;
}
