/*
 * func-name: _ZN4FMOD6System13setPluginPathEPKc
 * func-address: 0xa4210
 * export-type: decompile
 * callers: 0x12b48
 * callees: 0x3a794, 0x3dd1c
 */

int __fastcall FMOD::System::setPluginPath(FMOD::System *this, const char *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3DD1C(v4, (int)a2);
  return result;
}
