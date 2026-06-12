/*
 * func-name: _ZN5Agent14voice_callbackEP12FMOD_CHANNEL25FMOD_CHANNEL_CALLBACKTYPEPvS3_
 * func-address: 0xa9474
 * export-type: decompile
 * callers: none
 * callees: 0x50e00, 0x510b8
 */

int __fastcall Agent::voice_callback(FMOD::Channel *a1, int a2)
{
  bool v4; // cc
  __int16 v5; // r6
  int v6; // r7
  int v7; // r4
  int v8; // r0
  _DWORD *v9; // r4
  int v10; // t1
  int v11; // r1
  _DWORD *v12; // r1
  int v13; // t1
  int v15; // [sp+0h] [bp-20h] BYREF
  void *v16; // [sp+4h] [bp-1Ch] BYREF

  FMOD::Channel::getUserData(a1, &v16);
  if ( cur_mission )
  {
    v4 = (int)v16 <= 0;
    if ( (int)v16 >= 0 )
      v4 = *(_DWORD *)(cur_mission + 8) <= (int)v16;
    if ( !v4 )
    {
      v5 = (unsigned __int8)v16 & 0xF;
      v6 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v16 >> 2) & 0x3FFFFFFC));
      v7 = 24240 * ((unsigned __int8)v16 & 0xF) + v6;
      if ( *(_DWORD *)(v7 + 4) )
      {
        FMOD::Channel::getIndex(a1, &v15);
        v8 = v15;
        v10 = *(_DWORD *)(v7 + 23944);
        v9 = (_DWORD *)(v7 + 23944);
        if ( v10 == v15 && !a2 )
        {
          *v9 = -1;
          v8 = v15;
        }
        v11 = 24240 * v5 + v6;
        v13 = *(_DWORD *)(v11 + 23948);
        v12 = (_DWORD *)(v11 + 23948);
        if ( v13 == v8 && !a2 )
          *v12 = -1;
      }
    }
  }
  return 0;
}
