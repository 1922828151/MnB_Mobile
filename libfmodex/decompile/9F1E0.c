/*
 * func-name: sub_9F1E0
 * func-address: 0x9f1e0
 * export-type: decompile
 * callers: 0x2e058, 0x57514, 0x5b13c, 0x5cb18, 0x5d888, 0x601d4, 0x6a6e0, 0x6b7a8, 0x6b858, 0x6b974, 0x6bbf8, 0x6bf1c, 0x6c218, 0x6c434, 0x6efa4, 0x704d8, 0x70b1c
 * callees: 0xa8b18
 */

char *__fastcall sub_9F1E0(int a1, int a2, int a3, const void *a4, size_t a5, int a6, char a7)
{
  int v8; // r0

  v8 = *(_DWORD *)(a1 + 268);
  if ( !v8 )
  {
    v8 = sub_A8B18(_data_start[1], 44, "../src/fmod_codec.cpp", 451, 0, 0);
    *(_DWORD *)(v8 + 40) = 0;
    *(_BYTE *)(v8 + 36) = 1;
    *(_DWORD *)v8 = v8;
    *(_DWORD *)(v8 + 4) = v8;
    *(_DWORD *)(v8 + 8) = 0;
    *(_DWORD *)(v8 + 12) = 0;
    *(_DWORD *)(v8 + 16) = 0;
    *(_DWORD *)(v8 + 20) = 0;
    *(_DWORD *)(v8 + 28) = 0;
    *(_DWORD *)(v8 + 24) = 0;
    *(_DWORD *)(v8 + 32) = 0;
    *(_BYTE *)(v8 + 37) = 0;
    *(_DWORD *)(a1 + 268) = v8;
  }
  return sub_2B43C((_DWORD *)v8, a2, a3, a4, a5, a6, a7);
}
