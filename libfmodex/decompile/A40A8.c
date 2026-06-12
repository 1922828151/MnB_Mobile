/*
 * func-name: _ZN4FMOD6System17setOutputByPluginEj
 * func-address: 0xa40a8
 * export-type: decompile
 * callers: 0x12a04
 * callees: 0x3a794, 0x3e448
 */

int __fastcall FMOD::System::setOutputByPlugin(FMOD::System *this, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3E448(v4, a2);
  return result;
}
