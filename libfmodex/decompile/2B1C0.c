/*
 * func-name: sub_2B1C0
 * func-address: 0x2b1c0
 * export-type: decompile
 * callers: 0x2b2b0, 0x2b43c
 * callees: 0x11c9c, 0x12aa0, 0xa87e0, 0xa8b18
 */

char *__fastcall sub_2B1C0(int a1, const void *a2, size_t a3)
{
  const void *v6; // r10
  void *v7; // r0
  char *result; // r0

  if ( *(_DWORD *)(a1 + 32) == a3 )
  {
    v6 = *(const void **)(a1 + 24);
    result = (char *)memcmp(v6, a2, a3);
    if ( !result )
      goto LABEL_9;
  }
  else
  {
    v6 = *(const void **)(a1 + 24);
  }
  if ( v6 )
  {
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v6, "../src/fmod_metadata.cpp", 140);
    *(_DWORD *)(a1 + 24) = 0;
  }
  v7 = (void *)sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], a3, "../src/fmod_metadata.cpp", 144, 0, 0);
  *(_DWORD *)(a1 + 24) = v7;
  if ( !v7 )
    return (char *)&word_2A + 1;
  memcpy(v7, a2, a3);
  result = 0;
  *(_DWORD *)(a1 + 32) = a3;
LABEL_9:
  *(_BYTE *)(a1 + 36) = 1;
  return result;
}
