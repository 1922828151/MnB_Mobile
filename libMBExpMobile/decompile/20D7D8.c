/*
 * func-name: _ZN16rglSound_manager10read_soundER12rglIO_StreamRK9rglStringRKi
 * func-address: 0x20d7d8
 * export-type: decompile
 * callers: 0xcd158
 * callees: 0x50dac, 0x51034, 0x512bc, 0x514b4, 0x51574, 0x515ec, 0x51760, 0x51778, 0x51a6c, 0x51c7c, 0x20b118, 0x20b148, 0x20d430, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e1a0, 0x20ea7c, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglSound_manager::read_sound(
        rglSound_manager *this,
        rglIO_Stream *a2,
        const rglString *a3,
        const int *a4)
{
  int v6; // r9
  char *v7; // r0
  int v8; // r1
  _BYTE *v9; // r10
  char *v10; // r5
  signed int v11; // r4
  __int64 v12; // r0
  unsigned int v13; // r7
  char *v14; // r6
  int v15; // r0
  size_t v16; // r0
  char *v17; // r0
  const char *v18; // r0
  float v19; // r5
  float v20; // r4
  float v21; // r6
  float v22; // r0
  int st_dev; // r0
  int v25; // [sp+Ch] [bp-32Ch] BYREF
  float v26; // [sp+10h] [bp-328h] BYREF
  float v27; // [sp+14h] [bp-324h] BYREF
  _BYTE v28[144]; // [sp+18h] [bp-320h] BYREF
  struct stat buf; // [sp+A8h] [bp-290h] BYREF
  char dest[512]; // [sp+110h] [bp-228h] BYREF

  v6 = operator new(0xA4u);
  rglSound::rglSound((rglSound *)v6);
  v7 = (char *)*((_DWORD *)this + 5);
  if ( v7 == *((char **)this + 6) )
  {
    v9 = (_BYTE *)*((_DWORD *)this + 4);
    v10 = 0;
    v11 = v7 - v9;
    v12 = 0x100000001LL;
    if ( v11 >> 2 )
      HIDWORD(v12) = v11 >> 2;
    v13 = HIDWORD(v12) + (v11 >> 2);
    if ( !(v13 >> 30) )
      LODWORD(v12) = v13 >> 30;
    HIDWORD(v12) = v13 < v11 >> 2;
    if ( v12 )
      v13 = 0x3FFFFFFF;
    if ( v13 )
    {
      if ( v13 >= 0x40000000 )
        sub_3890B0();
      v10 = (char *)operator new(4 * v13);
    }
    v14 = &v10[4 * (v11 >> 2)];
    if ( v14 )
      *(_DWORD *)v14 = v6;
    if ( v11 >> 2 )
      memmove(v10, v9, v11);
    if ( v9 )
      operator delete(v9);
    *((_DWORD *)this + 4) = v10;
    *((_DWORD *)this + 5) = v14 + 4;
    *((_DWORD *)this + 6) = &v10[4 * v13];
  }
  else
  {
    v8 = 0;
    if ( v7 )
    {
      *(_DWORD *)v7 = v6;
      v8 = *((_DWORD *)this + 5);
    }
    *((_DWORD *)this + 5) = v8 + 4;
  }
  v15 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 56))(a2, v6 + 12);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v15 + 64))(v15, v6 + 4);
  if ( dword_4511E4 )
    goto LABEL_24;
  strcpy(dest, main_folder_path);
  v16 = strlen(dest);
  dest[v16] = 83;
  v17 = &dest[v16];
  v17[5] = 115;
  v17[3] = 110;
  v17[2] = 117;
  v17[1] = 111;
  v17[4] = 100;
  v17 += 4;
  v17[3] = 0;
  v17[2] = 47;
  v18 = (const char *)rglString::char_p((rglString *)(v6 + 12));
  strcat(dest, v18);
  if ( stat(dest, &buf) != -1 )
    goto LABEL_25;
  if ( *(_DWORD *)_errno() == 2 )
  {
LABEL_24:
    rglString::clear((rglString *)(v6 + 12));
  }
  else
  {
LABEL_25:
    if ( (*(_BYTE *)(v6 + 4) & 8) != 0 )
    {
      rglString::operator=(v6 + 12, dest);
    }
    else
    {
      rglString::rglString((rglString *)v28, dest);
      *(_DWORD *)v6 = rglSound_manager::load_sound(
                        (rglSound_manager *)&rgl_sound_manager,
                        (const rglString *)v28,
                        (*(_DWORD *)(v6 + 4) & 1) == 0);
      rglString::~rglString((rglString *)v28);
    }
  }
  if ( *(int *)v6 >= 0 )
  {
    FMOD::Sound::getDefaults(*(FMOD::Sound **)(dword_7BA89C + 4 * *(_DWORD *)v6), (float *)(v6 + 156), &v27, &v26, &v25);
    v19 = *(float *)(v6 + 156);
    v20 = v26;
    v21 = v27;
    v22 = COERCE_FLOAT(rglSound::get_priority((rglSound *)v6));
    FMOD::Sound::setDefaults(
      *(FMOD::Sound **)(dword_7BA89C + 4 * *(_DWORD *)v6),
      v19,
      v21,
      v20,
      (int)(float)(v22 * 250.0));
    FMOD::Sound::getLength(*(FMOD::Sound **)(dword_7BA89C + 4 * *(_DWORD *)v6), (unsigned int *)&buf, 2u);
    st_dev = buf.st_dev;
    *(float *)(v6 + 8) = (float)LODWORD(buf.st_dev) / *(float *)(v6 + 156);
    *(_DWORD *)(v6 + 160) = st_dev;
  }
  return _stack_chk_guard;
}
