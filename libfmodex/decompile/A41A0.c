/*
 * func-name: _ZN4FMOD6System12unloadPluginEj
 * func-address: 0xa41a0
 * export-type: decompile
 * callers: 0x11c84
 * callees: 0x3a794, 0x3e4f8
 */

int __fastcall FMOD::System::unloadPlugin(FMOD::System *this, int (**a2)())
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3E4F8(v4, a2);
  return result;
}
