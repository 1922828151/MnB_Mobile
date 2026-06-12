/*
 * func-name: _ZN4FMOD6System13getPluginInfoEjP15FMOD_PLUGINTYPEPciPj
 * func-address: 0xa40d8
 * export-type: decompile
 * callers: 0x12074
 * callees: 0x3a794, 0x3e530
 */

int __fastcall FMOD::System::getPluginInfo(int a1, int (**a2)(), _DWORD *a3, int a4, int a5, _DWORD *a6)
{
  int result; // r0
  int v10[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794(a1, v10);
  if ( !result )
    return sub_3E530(v10[0], a2, a3, a4, a5, a6);
  return result;
}
