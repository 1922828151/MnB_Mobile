/*
 * func-name: sub_53FC8
 * func-address: 0x53fc8
 * export-type: decompile
 * callers: 0x54078, 0x54290
 * callees: 0x11c9c, 0xa8b18
 */

char *__fastcall sub_53FC8(int a1, const void **a2)
{
  unsigned __int8 *v4; // r1
  size_t v5; // r7
  int v6; // r0
  void *v7; // r0
  char *result; // r0
  int v9; // r2

  v4 = (unsigned __int8 *)*a2;
  v5 = *v4 | (v4[1] << 8);
  v6 = *(_DWORD *)&byte_4[(_DWORD)_data_start];
  *a2 = v4 + 2;
  v7 = (void *)sub_A8B18(v6, 2 * v5, "../src/fmod_codec_it.cpp", 235, 0, 0);
  *(_DWORD *)(a1 + 15544) = v7;
  if ( !v7 )
    return (char *)&word_2A + 1;
  memcpy(v7, *a2, v5);
  v9 = *(_DWORD *)(a1 + 15544);
  result = 0;
  *a2 = (char *)*a2 + v5;
  *(_DWORD *)(a1 + 15548) = v9;
  *(_BYTE *)(a1 + 15552) = 32;
  return result;
}
