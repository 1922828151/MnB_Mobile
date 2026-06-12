/*
 * func-name: _ZN4FMOD6System17get3DNumListenersEPi
 * func-address: 0xa3e58
 * export-type: decompile
 * callers: 0x11b28
 * callees: 0x3a794, 0x3adf8
 */

int __fastcall FMOD::System::get3DNumListeners(FMOD::System *this, int *a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r3
  int v6; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3ADF8(v6, a2, v4, v5);
  return result;
}
