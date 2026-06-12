/*
 * func-name: _ZN4FMOD6System20set3DRolloffCallbackEPFfP12FMOD_CHANNELfE
 * func-address: 0xa3d88
 * export-type: decompile
 * callers: 0x11eac
 * callees: 0x3a794, 0x3ad64
 */

int __fastcall FMOD::System::set3DRolloffCallback(int a1, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794(a1, &v4);
  if ( !result )
    return sub_3AD64(v4, a2);
  return result;
}
