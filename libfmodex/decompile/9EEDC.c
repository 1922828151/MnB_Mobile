/*
 * func-name: sub_9EEDC
 * func-address: 0x9eedc
 * export-type: decompile
 * callers: 0x44910, 0x9efac
 * callees: 0x2b2b0, 0xa8b18
 */

int __fastcall sub_9EEDC(int a1)
{
  int v1; // r4
  int v3; // r12
  int *v5; // [sp+Ch] [bp-14h] BYREF

  v1 = *(_DWORD *)(a1 + 272);
  if ( v1 )
  {
    v1 = (*(int (__fastcall **)(_DWORD, int **))(*(_DWORD *)v1 + 8))(*(_DWORD *)(a1 + 272), &v5);
    if ( !v1 )
    {
      v3 = *(_DWORD *)(a1 + 268);
      if ( !v3 )
      {
        v3 = sub_A8B18(_data_start[1], 44, "../src/fmod_codec.cpp", 195, 0, 0);
        *(_DWORD *)(v3 + 40) = 0;
        *(_BYTE *)(v3 + 36) = 1;
        *(_DWORD *)v3 = v3;
        *(_DWORD *)(v3 + 4) = v3;
        *(_DWORD *)(v3 + 8) = 0;
        *(_DWORD *)(v3 + 12) = 0;
        *(_DWORD *)(v3 + 16) = 0;
        *(_DWORD *)(v3 + 20) = 0;
        *(_DWORD *)(v3 + 28) = 0;
        *(_DWORD *)(v3 + 24) = 0;
        *(_DWORD *)(v3 + 32) = 0;
        *(_BYTE *)(v3 + 37) = 0;
        *(_DWORD *)(a1 + 268) = v3;
      }
      return sub_2B2B0((_DWORD *)v3, v5);
    }
  }
  return v1;
}
