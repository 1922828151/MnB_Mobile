/*
 * func-name: _ZN4FMOD6System16attachFileSystemEPF11FMOD_RESULTPKciPjPPvS6_EPFS1_S5_S5_EPFS1_S5_S5_jS4_S5_EPFS1_S5_jS5_E
 * func-address: 0xa4300
 * export-type: decompile
 * callers: 0x125e4
 * callees: 0x3a794, 0x3a928
 */

int __fastcall FMOD::System::attachFileSystem(int a1, int a2, int a3, int a4, int a5)
{
  int result; // r0
  _DWORD *v9; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794(a1, &v9);
  if ( !result )
    return sub_3A928(v9, a2, a3, a4, a5);
  return result;
}
