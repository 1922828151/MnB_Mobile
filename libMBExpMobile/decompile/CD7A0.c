/*
 * func-name: _ZN11Game_sounds15play_sound_codeERKiP19rglSound_propertiesS1_
 * func-address: 0xcd7a0
 * export-type: decompile
 * callers: 0x6d554, 0x6df6c, 0x6f118, 0x71c14, 0x94e94, 0xa4c10, 0xb7998, 0xd15e4, 0x1a3564, 0x1a376c, 0x1a3938, 0x1a3a9c, 0x1a3c00, 0x1a3d60, 0x1a5e64, 0x1a6020, 0x1be7bc, 0x2b4598, 0x2ff8b8
 * callees: 0xcd5c4
 */

int *__fastcall Game_sounds::play_sound_code(int a1, _DWORD *a2, int **a3, int *a4)
{
  int *result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  if ( dword_4511E4 )
  {
    result = *a3;
    if ( *a3 )
      *result = -1;
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 4 * *a2 + 8);
    return Game_sounds::play_sound_no(a1, &v5, (int)a3, a4);
  }
  return result;
}
