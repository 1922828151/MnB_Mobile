/*
 * func-name: _ZN4FMOD6System10loadPluginEPKcPjj
 * func-address: 0xa41d0
 * export-type: decompile
 * callers: 0x126e0
 * callees: 0x3a794, 0x3a984
 */

int __fastcall FMOD::System::loadPlugin(FMOD::System *this, const char *a2, unsigned int *a3, unsigned int a4)
{
  int result; // r0
  int v5; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v5);
  if ( !result )
    return sub_3A984();
  return result;
}
