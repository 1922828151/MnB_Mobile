/*
 * func-name: _ZN4FMOD6System15getPluginHandleE15FMOD_PLUGINTYPEiPj
 * func-address: 0xa4128
 * export-type: decompile
 * callers: 0x12368
 * callees: 0x3a794, 0x3dcc0
 */

int __fastcall FMOD::System::getPluginHandle(int a1, int a2, int a3, _DWORD *a4)
{
  int result; // r0
  int v8; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794(a1, &v8);
  if ( !result )
    return sub_3DCC0(v8, a2, a3, a4);
  return result;
}
