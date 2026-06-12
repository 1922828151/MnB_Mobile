/*
 * func-name: _ZN4FMOD6System15getNetworkProxyEPci
 * func-address: 0xa322c
 * export-type: decompile
 * callers: 0x13100
 * callees: 0x3a794, 0x3c07c
 */

int __fastcall FMOD::System::getNetworkProxy(FMOD::System *this, char *a2, int a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3C07C(v6, (int)a2, a3);
  return result;
}
