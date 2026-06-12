/*
 * func-name: sub_3C20C
 * func-address: 0x3c20c
 * export-type: decompile
 * callers: 0xa337c
 * callees: 0x287b4, 0x29600, 0xa8b18
 */

int __fastcall sub_3C20C(int a1, int a2, int a3, int *a4)
{
  int v8; // r0
  int result; // r0
  int v10; // r2
  int v11; // r3
  int v12; // r12

  if ( !a4 || a2 <= 0 || a3 <= 0 )
    return 37;
  v8 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 268, "../src/fmod_systemi.cpp", 11376, 0, 0);
  *a4 = v8;
  if ( !v8 )
    return 43;
  sub_287B4(v8, a1 + 24448);
  result = sub_29600((_DWORD *)*a4, a2, a3);
  if ( !result )
  {
    v10 = *(_DWORD *)(a1 + 24444);
    v11 = *a4;
    if ( v10 )
    {
      v12 = *(_DWORD *)(v10 + 8);
      *(_DWORD *)(v11 + 4) = v10 + 4;
      *(_DWORD *)(v11 + 8) = v12;
      *(_DWORD *)(v10 + 8) = v11 + 4;
      **(_DWORD **)(v11 + 8) = v11 + 4;
    }
    *(_DWORD *)(a1 + 24444) = v11;
  }
  return result;
}
