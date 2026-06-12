/*
 * func-name: _ZN4FMOD6System13setFileSystemEPF11FMOD_RESULTPKciPjPPvS6_EPFS1_S5_S5_EPFS1_S5_S5_jS4_S5_EPFS1_S5_jS5_EPFS1_P18FMOD_ASYNCREADINFOS5_ESA_i
 * func-address: 0xa4348
 * export-type: decompile
 * callers: 0x12af4
 * callees: 0x3a794, 0x3b3b4
 */

int __fastcall FMOD::System::setFileSystem(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int result; // r0
  int v12[5]; // [sp+14h] [bp-14h] BYREF

  result = sub_3A794(a1, v12);
  if ( !result )
    return sub_3B3B4(v12[0], a2, a3, a4, a5, a6, a7, a8);
  return result;
}
