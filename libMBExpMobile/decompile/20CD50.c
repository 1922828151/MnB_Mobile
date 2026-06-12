/*
 * func-name: _ZN16rglSound_manager13check_streamsEv
 * func-address: 0x20cd50
 * export-type: decompile
 * callers: 0x20c1b0
 * callees: 0x50e00, 0x50e60, 0x5119c, 0x514b4, 0x51778, 0x51a6c, 0x51ac0, 0x20b148, 0x20bea0
 */

char *__fastcall rglSound_manager::check_streams(rglSound_manager *this)
{
  int v2; // r8
  int v3; // r5
  int v4; // r7
  char *result; // r0
  _DWORD *v6; // r1
  _DWORD *v7; // r11
  char *v8; // r0
  char *v9; // r6
  int v10; // r5
  char *v11; // r7
  FMOD::Sound *v12; // r9
  float v13; // r6
  float *v14; // r0
  float v15; // r10
  float v16; // r11
  float v17; // r0
  int v18; // r0
  _QWORD *v19; // r1
  _DWORD *v20; // [sp+4h] [bp-6Ch]
  int v21; // [sp+8h] [bp-68h]
  int v22; // [sp+Ch] [bp-64h]
  unsigned int v23; // [sp+10h] [bp-60h] BYREF
  int v24; // [sp+14h] [bp-5Ch] BYREF
  float v25; // [sp+18h] [bp-58h] BYREF
  float v26; // [sp+1Ch] [bp-54h] BYREF
  unsigned int v27; // [sp+20h] [bp-50h] BYREF
  int v28; // [sp+24h] [bp-4Ch] BYREF
  FMOD::Channel *v29; // [sp+28h] [bp-48h]
  char *v30; // [sp+2Ch] [bp-44h]

  v2 = 914;
  v3 = 0;
  v4 = 0;
  do
  {
    result = (char *)*((_DWORD *)this + v2);
    if ( result )
    {
      FMOD::Sound::getOpenState();
      result = v30;
      if ( !v30 )
      {
        v29 = 0;
        if ( !FMOD::System::playSound() && v29 )
        {
          v9 = (char *)this + v3;
          v21 = v4;
          v22 = v3;
          v20 = (_DWORD *)((char *)this + v3 + 44);
          if ( *v20 )
          {
            FMOD::Channel::getIndex(v29, &v28);
            **((_DWORD **)v9 + 11) = v28;
          }
          FMOD::Sound::getLength(*((FMOD::Sound **)this + v2), &v27, 1u);
          v10 = *((_DWORD *)v9 + 12);
          FMOD::Sound::getDefaults(
            *((FMOD::Sound **)this + v2),
            (float *)(*(_DWORD *)(*((_DWORD *)this + 4) + 4 * v10) + 156),
            &v26,
            &v25,
            &v24);
          v11 = v9;
          v12 = (FMOD::Sound *)*((_DWORD *)this + v2);
          v13 = v25;
          v14 = *(float **)(*((_DWORD *)this + 4) + 4 * v10);
          v15 = v26;
          v16 = v14[39];
          v17 = COERCE_FLOAT(rglSound::get_priority((rglSound *)v14));
          FMOD::Sound::setDefaults(v12, v16, v15, v13, (int)(float)(v17 * 250.0));
          FMOD::Sound::getLength(*((FMOD::Sound **)this + v2), &v23, 2u);
          v18 = *(_DWORD *)(*((_DWORD *)this + 4) + 4 * v10);
          *(float *)(v18 + 8) = (float)v23 / *(float *)(v18 + 156);
          *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 4) + 4 * v10) + 160) = v23;
          rglSound_manager::set_channel_properties_and_play((int)this, v29, (int)v20);
          v7 = v11 + 44;
          v4 = v21;
          v3 = v22;
          v8 = (char *)this + 36 * v21 + 48;
        }
        else
        {
          v6 = *(_DWORD **)((char *)this + v3 + 44);
          v7 = (_DWORD *)((char *)this + 36 * v4 + 44);
          if ( v6 )
            *v6 = -1;
          FMOD::Sound::release(*((FMOD::Sound **)this + v2));
          v8 = (char *)this + v3 + 48;
        }
        *((_DWORD *)this + v2) = 0;
        *v7 = 0;
        *(_DWORD *)v8 = -1;
        result = (char *)this + v3;
        v19 = (_QWORD *)((char *)this + v3 + 52);
        *v19 = 0;
        v19[1] = 0;
        *((_DWORD *)result + 18) = 1065353216;
        *((_DWORD *)result + 19) = 0;
      }
    }
    v3 += 36;
    ++v2;
    ++v4;
  }
  while ( v3 != 3600 );
  return result;
}
