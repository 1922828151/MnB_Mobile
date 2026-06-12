/*
 * func-name: _ZN4FMOD6System11setCallbackEPF11FMOD_RESULTP11FMOD_SYSTEM24FMOD_SYSTEM_CALLBACKTYPEPvS5_E
 * func-address: 0xa4240
 * export-type: decompile
 * callers: 0x12308
 * callees: 0x3a794, 0x3a960
 */

int __fastcall FMOD::System::setCallback(int a1, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794(a1, &v4);
  if ( !result )
    return sub_3A960(v4, a2);
  return result;
}
