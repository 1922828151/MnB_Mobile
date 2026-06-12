/*
 * func-name: _ZN17rglComposite_body13set_entity_idERKi
 * func-address: 0x105838
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglComposite_body::set_entity_id(rglComposite_body *this, const int *a2)
{
  int result; // r0
  int i; // r6
  int v6; // r0

  result = *((_DWORD *)this + 18);
  if ( result >= 1 )
  {
    for ( i = 0; i < result; ++i )
    {
      v6 = *(_DWORD *)(*((_DWORD *)this + 17) + 4 * i);
      (*(void (__fastcall **)(int, const int *))(*(_DWORD *)v6 + 40))(v6, a2);
      result = *((_DWORD *)this + 18);
    }
  }
  return result;
}
