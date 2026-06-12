/*
 * func-name: _ZN17rglComposite_body7displayEP17rglRender_context
 * func-address: 0x1056dc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglComposite_body::display(int a1, int a2)
{
  int result; // r0
  int i; // r6
  int v6; // r0

  result = *(_DWORD *)(a1 + 72);
  if ( result >= 1 )
  {
    for ( i = 0; i < result; ++i )
    {
      v6 = *(_DWORD *)(*(_DWORD *)(a1 + 68) + 4 * i);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v6 + 28))(v6, a2);
      result = *(_DWORD *)(a1 + 72);
    }
  }
  return result;
}
