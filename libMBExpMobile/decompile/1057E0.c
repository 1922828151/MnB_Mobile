/*
 * func-name: _ZN17rglComposite_body9set_frameERK15rglMatrix_frame
 * func-address: 0x1057e0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglComposite_body::set_frame(_DWORD *a1, int a2)
{
  int v4; // r6
  int v5; // r0

  if ( (int)a1[18] >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = *(_DWORD *)(a1[17] + 4 * v4);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 36))(v5, a2);
      ++v4;
    }
    while ( v4 < a1[18] );
  }
  return (*(int (__fastcall **)(_DWORD *))(*a1 + 60))(a1);
}
