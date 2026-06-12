/*
 * func-name: _ZN4FMOD6System17setNetworkTimeoutEi
 * func-address: 0xa31fc
 * export-type: decompile
 * callers: 0x12d04
 * callees: 0x3a794, 0x3c074
 */

int __fastcall FMOD::System::setNetworkTimeout(FMOD::System *this, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3C074(v4, a2);
  return result;
}
