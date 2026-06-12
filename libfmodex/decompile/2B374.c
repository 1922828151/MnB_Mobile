/*
 * func-name: sub_2B374
 * func-address: 0x2b374
 * export-type: decompile
 * callers: 0x2b43c
 * callees: 0x11c9c, 0xa8de8, 0xaa5ec
 */

int __fastcall sub_2B374(int a1, int a2, int a3, const void *a4, size_t a5, int a6)
{
  int v9; // r0
  size_t v10; // r7
  void *v11; // r0
  int result; // r0

  v9 = sub_AA5EC(a3);
  *(_DWORD *)(a1 + 20) = v9;
  if ( !v9 )
    return 43;
  v10 = a5;
  if ( a6 == 3 )
  {
    v10 = a5 + 1;
  }
  else if ( (unsigned int)(a6 - 4) <= 1 )
  {
    v10 = a5 + 2;
  }
  v11 = (void *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], v10, "../src/fmod_metadata.cpp", 52, 0);
  *(_DWORD *)(a1 + 24) = v11;
  if ( !v11 )
    return 43;
  memcpy(v11, a4, a5);
  result = 0;
  *(_DWORD *)(a1 + 32) = v10;
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 16) = a6;
  *(_DWORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 36) = 1;
  *(_BYTE *)(a1 + 37) = 0;
  return result;
}
