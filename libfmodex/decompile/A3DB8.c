/*
 * func-name: _ZN4FMOD6System23get3DListenerAttributesEiP11FMOD_VECTORS2_S2_S2_
 * func-address: 0xa3db8
 * export-type: decompile
 * callers: 0x1238c
 * callees: 0x3a794, 0x3ae18
 */

int __fastcall FMOD::System::get3DListenerAttributes(
        int a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  int result; // r0
  int v10[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794(a1, v10);
  if ( !result )
    return sub_3AE18(v10[0], a2, a3, a4, a5, a6);
  return result;
}
