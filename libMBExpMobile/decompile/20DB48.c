/*
 * func-name: _ZN16rglSound_manager16channel_callbackEP12FMOD_CHANNEL25FMOD_CHANNEL_CALLBACKTYPEPvS3_
 * func-address: 0x20db48
 * export-type: decompile
 * callers: 0x20bea0
 * callees: 0x510b8
 */

int __fastcall rglSound_manager::channel_callback(FMOD::Channel *a1, int a2)
{
  void *v3; // [sp+4h] [bp-Ch] BYREF

  if ( !a2 )
  {
    FMOD::Channel::getUserData(a1, &v3);
    if ( v3 )
      *(_DWORD *)v3 = -1;
  }
  return 0;
}
