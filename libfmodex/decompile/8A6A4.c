/*
 * func-name: sub_8A6A4
 * func-address: 0x8a6a4
 * export-type: decompile
 * callers: 0x8a798, 0x8abf0
 * callees: 0x12938
 */

void *__fastcall sub_8A6A4(int a1)
{
  void *result; // r0

  memset((void *)a1, 0, 0x4000u);
  memset((void *)(a1 + 0x4000), 0, 0x4000u);
  memset((void *)(a1 + 0x8000), 0, 0x2010u);
  memset((void *)(a1 + 40976), 0, 0x2010u);
  memset((void *)(a1 + 49184), 0, 0x8000u);
  memset(&unk_119AC8, 0, 0x8000u);
  memset(&unk_12DB54, 0, 0x4000u);
  memset(&unk_125AC8, 0, 0x4000u);
  memset(&unk_129AC8, 0, 0x4000u);
  result = memset(&unk_121AC8, 0, 0x4000u);
  *(_DWORD *)((char *)FMOD_Channel_Set3DSpread + a1) = 0;
  return result;
}
