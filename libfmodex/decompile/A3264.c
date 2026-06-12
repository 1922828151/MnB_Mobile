/*
 * func-name: _ZN4FMOD6System15setNetworkProxyEPKc
 * func-address: 0xa3264
 * export-type: decompile
 * callers: 0x12e00
 * callees: 0x3a794, 0x3c088
 */

int __fastcall FMOD::System::setNetworkProxy(FMOD::System *this, const char *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3C088(v4, (int)a2);
  return result;
}
