/*
 * func-name: _ZN4FMOD6System15getOutputHandleEPPv
 * func-address: 0xa3c28
 * export-type: decompile
 * callers: 0x11a50
 * callees: 0x3a794, 0x3af3c
 */

int __fastcall FMOD::System::getOutputHandle(FMOD::System *this, void **a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3AF3C(v4, (int)a2);
  return result;
}
