/*
 * func-name: _ZN17rglComposite_body10scale_bodyERK7rglVec3
 * func-address: 0x105724
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglComposite_body::scale_body(_DWORD *a1, float *a2)
{
  float v4; // s4
  float v5; // s4
  int v6; // r6
  int v7; // r0

  if ( *a2 < 1.0 || *a2 > 1.0 || (v4 = a2[1], v4 < 1.0) || v4 > 1.0 || (v5 = a2[2], v5 < 1.0) || v5 > 1.0 )
  {
    if ( (int)a1[18] >= 1 )
    {
      v6 = 0;
      do
      {
        v7 = *(_DWORD *)(a1[17] + 4 * v6);
        (*(void (__fastcall **)(int, float *))(*(_DWORD *)v7 + 32))(v7, a2);
        ++v6;
      }
      while ( v6 < a1[18] );
    }
  }
  return (*(int (__fastcall **)(_DWORD *))(*a1 + 60))(a1);
}
