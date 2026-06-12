/*
 * func-name: _ZN9rglString18capitalize_initialEv
 * func-address: 0x20ff30
 * export-type: decompile
 * callers: 0x2f931c
 * callees: none
 */

int __fastcall rglString::capitalize_initial(int this)
{
  if ( *(int *)(this + 12) >= 1 )
  {
    this = *(_DWORD *)(this + 4);
    if ( (unsigned __int8)(*(_BYTE *)this - 97) <= 0x19u )
      *(_BYTE *)this -= 32;
  }
  return this;
}
