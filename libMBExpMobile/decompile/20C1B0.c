/*
 * func-name: _ZN16rglSound_manager4tickEv
 * func-address: 0x20c1b0
 * export-type: decompile
 * callers: 0x258880
 * callees: 0x50e60, 0x5122c, 0x51634, 0x51bbc, 0x51de4, 0x20c4ac, 0x20cd50
 */

int __fastcall rglSound_manager::tick(FMOD::Sound **this)
{
  int result; // r0
  float v3; // s18
  float v4; // r0
  float v5; // s0
  _BYTE *v6; // r5
  FMOD::Channel *v7; // r0
  float v8; // r0
  float v9; // s0
  float v10; // [sp+4h] [bp-34h] BYREF

  result = dword_4511E4;
  if ( !dword_4511E4 )
  {
    if ( (float)((float)(rgl_cur_msec[(_DWORD)this[1036]] - *((_QWORD *)this + 519)) / 100000.0) > 0.5 )
    {
      if ( !dword_4511E0 )
        rglSound_manager::check_music((rglSound_manager *)this);
      rglSound_manager::check_streams((rglSound_manager *)this);
      *((_QWORD *)this + 519) = rgl_cur_msec[(_DWORD)this[1036]];
    }
    if ( dword_4511E0 )
      return FMOD::System::update(this[1018]);
    v3 = flt_451110;
    if ( *((_BYTE *)this + 4168) )
    {
      v4 = (float)(rgl_cur_msec[(_DWORD)this[1044]] - *((_QWORD *)this + 523));
      if ( (float)(v4 / 100000.0) <= 5.0 )
      {
        v5 = (float)(v4 / 100000.0) / 5.0;
        if ( v5 >= 0.0 )
        {
          if ( v5 >= 1.0 )
            v5 = 1.0;
        }
        else
        {
          v5 = 0.0;
        }
        v3 = flt_451110 * (float)(1.0 - v5);
      }
      else
      {
        FMOD::Sound::release(this[1014]);
        this[1014] = 0;
        *((_BYTE *)this + 4140) = 0;
        this[1016] = 0;
        v3 = 0.0;
        *((_BYTE *)this + 4168) = 0;
      }
    }
    if ( *((_BYTE *)this + 4141) )
      FMOD::Channel::setVolume(this[1017], flt_451110);
    v7 = this[1016];
    if ( !v7 )
      return FMOD::System::update(this[1018]);
    FMOD::Channel::getVolume(v7, &v10);
    v6 = (char *)this + 4141;
    if ( v3 == v10 )
    {
      if ( !*v6 )
        return FMOD::System::update(this[1018]);
    }
    else if ( !*v6 )
    {
LABEL_29:
      FMOD::Channel::setVolume(this[1016], v3);
      return FMOD::System::update(this[1018]);
    }
    v8 = (float)(rgl_cur_msec[(_DWORD)this[1048]] - *((_QWORD *)this + 525));
    if ( (float)(v8 / 100000.0) <= 5.0 )
    {
      v9 = (float)(v8 / 100000.0) / 5.0;
      if ( v9 >= 0.0 )
      {
        if ( v9 >= 1.0 )
          v9 = 1.0;
      }
      else
      {
        v9 = 0.0;
      }
      v3 = v3 * (float)(1.0 - v9);
    }
    else
    {
      this[7] = 0;
    }
    goto LABEL_29;
  }
  return result;
}
