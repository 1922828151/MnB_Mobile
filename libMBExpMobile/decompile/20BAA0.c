/*
 * func-name: _ZN16rglSound_manager15stop_all_soundsEb
 * func-address: 0x20baa0
 * export-type: decompile
 * callers: 0x13d6f0, 0x1555e0, 0x2505ac, 0x2571d0, 0x290b2c, 0x2dfd38, 0x31daec
 * callees: 0x50e00, 0x51160, 0x511e4, 0x516f4, 0x51808, 0x51d3c
 */

int __fastcall rglSound_manager::stop_all_sounds(FMOD::System **this, int a2)
{
  int result; // r0
  char *v4; // r6
  int i; // r7
  int v6; // r9
  FMOD::Channel *v7; // r5
  int j; // r7
  int v9; // r10
  char v10; // r9
  FMOD::Channel *v11; // r5
  char v12; // r0
  unsigned int v13; // [sp+8h] [bp-60h] BYREF
  bool v14; // [sp+Fh] [bp-59h] BYREF
  int v15; // [sp+10h] [bp-58h] BYREF
  FMOD::Channel *v16[21]; // [sp+14h] [bp-54h] BYREF

  result = dword_4511E4;
  if ( !dword_4511E4 )
  {
    v4 = (char *)(this + 1016);
    if ( a2 )
    {
      for ( i = 0; i != 100; ++i )
      {
        v6 = 0;
        while ( 1 )
        {
          FMOD::Channel::getIndex(*(FMOD::Channel **)&v4[4 * v6], &v15);
          if ( v15 == i )
            break;
          FMOD::System::getChannel(this[1018], i, v16);
          v7 = v16[0];
          v14 = 0;
          FMOD::Channel::isPlaying(v16[0], &v14);
          if ( v14 )
          {
            v13 = 0;
            FMOD::Channel::getMode(v7, &v13);
          }
          if ( ++v6 >= 2 )
          {
            FMOD::System::getChannel(this[1018], i, v16);
            FMOD::Channel::stop(v16[0]);
            break;
          }
        }
      }
    }
    else
    {
      for ( j = 0; j != 100; ++j )
      {
        v9 = 0;
        v10 = 0;
        while ( 1 )
        {
          FMOD::Channel::getIndex(*(FMOD::Channel **)&v4[4 * v9], &v15);
          if ( v15 == j )
            break;
          FMOD::System::getChannel(this[1018], j, v16);
          v11 = v16[0];
          v14 = 0;
          FMOD::Channel::isPlaying(v16[0], &v14);
          if ( v14 )
          {
            v13 = 0;
            FMOD::Channel::getMode(v11, &v13);
            v12 = v13 & 6;
            if ( (v13 & 6) != 0 )
              v12 = 1;
            v10 |= v12;
          }
          if ( ++v9 >= 2 )
          {
            if ( (v10 & 1) != 0 )
            {
              FMOD::System::getChannel(this[1018], j, v16);
              FMOD::Channel::stop(v16[0]);
            }
            break;
          }
        }
      }
    }
    result = dword_4511E4;
    if ( !dword_4511E4 )
    {
      this[1023] = 0;
      this[1019] = (FMOD::System *)1065353216;
      this[1020] = 0;
      this[1021] = 0;
      this[1024] = (FMOD::System *)1065353216;
      this[1025] = 0;
      this[1027] = 0;
      this[1028] = 0;
      this[1029] = (FMOD::System *)1065353216;
      this[1031] = 0;
      this[1032] = 0;
      this[1033] = 0;
      v16[5] = (FMOD::Channel *)0x80000000;
      v16[6] = (FMOD::Channel *)0x80000000;
      memset(&v16[9], 0, 12);
      v16[7] = (FMOD::Channel *)-1082130432;
      v16[1] = 0;
      v16[2] = (FMOD::Channel *)1065353216;
      v16[3] = 0;
      return FMOD::System::set3DListenerAttributes();
    }
  }
  return result;
}
