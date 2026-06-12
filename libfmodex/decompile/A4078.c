/*
 * func-name: _ZN4FMOD6System17getOutputByPluginEPj
 * func-address: 0xa4078
 * export-type: decompile
 * callers: 0x12020
 * callees: 0x3a794, 0x3a98c
 */

int __fastcall FMOD::System::getOutputByPlugin(FMOD::System *this, unsigned int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3A98C(v4, a2);
  return result;
}
