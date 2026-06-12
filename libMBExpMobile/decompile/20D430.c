/*
 * func-name: _ZN16rglSound_manager10load_soundERK9rglStringb
 * func-address: 0x20d430
 * export-type: decompile
 * callers: 0x20d7d8
 * callees: 0x50dac, 0x512bc, 0x513ac, 0x516ac, 0x76c44, 0x20dff4, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglSound_manager::load_sound(rglSound_manager *this, const rglString *a2, int a3)
{
  char *v6; // r0
  int v7; // r1
  char *v8; // r7
  char *v9; // r5
  const char *v10; // r0
  _BYTE *v12; // r8
  signed int v13; // r7
  __int64 v14; // r0
  unsigned int v15; // r6
  FMOD::Sound **v16; // r4
  FMOD::Sound *v17; // [sp+8h] [bp-228h]
  char v18[512]; // [sp+Ch] [bp-224h] BYREF

  rglString::char_p(a2);
  FMOD::System::createSound();
  if ( v17 )
  {
    if ( a3 == 1 )
      FMOD::Sound::set3DMinMaxDistance(v17, 2.0, 80.0);
    v6 = (char *)*((_DWORD *)this + 912);
    if ( v6 == *((char **)this + 913) )
    {
      v12 = (_BYTE *)*((_DWORD *)this + 911);
      v9 = 0;
      v13 = v6 - v12;
      v14 = 0x100000001LL;
      if ( v13 >> 2 )
        HIDWORD(v14) = v13 >> 2;
      v15 = HIDWORD(v14) + (v13 >> 2);
      if ( !(v15 >> 30) )
        LODWORD(v14) = v15 >> 30;
      HIDWORD(v14) = v15 < v13 >> 2;
      if ( v14 )
        v15 = 0x3FFFFFFF;
      if ( v15 )
      {
        if ( v15 >= 0x40000000 )
          sub_3890B0();
        v9 = (char *)operator new(4 * v15);
      }
      v16 = (FMOD::Sound **)&v9[4 * (v13 >> 2)];
      if ( v16 )
        *v16 = v17;
      if ( v13 >> 2 )
        memmove(v9, v12, v13);
      v8 = (char *)(v16 + 1);
      if ( v12 )
        operator delete(v12);
      *((_DWORD *)this + 911) = v9;
      *((_DWORD *)this + 912) = v8;
      *((_DWORD *)this + 913) = &v9[4 * v15];
    }
    else
    {
      v7 = 0;
      if ( v6 )
      {
        *(_DWORD *)v6 = v17;
        v7 = *((_DWORD *)this + 912);
      }
      v8 = (char *)(v7 + 4);
      *((_DWORD *)this + 912) = v7 + 4;
      v9 = (char *)*((_DWORD *)this + 911);
    }
    return ((v8 - v9) >> 2) - 1;
  }
  else
  {
    v10 = (const char *)rglString::char_p(a2);
    rgl_snprintf(v18, 0x200u, "Sound file could not be found: %s", v10);
    (*(void (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, v18);
    return -1;
  }
}
