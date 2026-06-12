/*
 * func-name: _ZN16rglSound_manager10play_soundERK9rglStringRK19rglSound_properties
 * func-address: 0x20c07c
 * export-type: decompile
 * callers: 0x20b178
 * callees: 0x51778, 0x51a6c, 0x51dcc, 0x20dff4
 */

_DWORD *__fastcall rglSound_manager::play_sound(_DWORD *result, rglString *this, int a3)
{
  _DWORD *v4; // r2
  int v5; // r6
  _DWORD *v6; // r7
  __int64 v7; // d17
  __int64 v8; // d18
  __int64 v9; // d19
  int v10; // r3
  FMOD::Sound *v11; // r0
  int v12; // [sp+4h] [bp-2Ch] BYREF
  float v13; // [sp+8h] [bp-28h] BYREF
  float v14; // [sp+Ch] [bp-24h] BYREF
  float v15; // [sp+10h] [bp-20h] BYREF
  FMOD::Sound *v16; // [sp+14h] [bp-1Ch]

  v4 = result + 11;
  v5 = 0;
  while ( result[v5 + 914] )
  {
    ++v5;
    v4 += 9;
    if ( v5 > 99 )
      return result;
  }
  if ( v5 >= 0 )
  {
    v6 = result + 914;
    v7 = *(_QWORD *)(a3 + 8);
    v8 = *(_QWORD *)(a3 + 16);
    v9 = *(_QWORD *)(a3 + 24);
    v10 = *(_DWORD *)(a3 + 32);
    *(_QWORD *)v4 = *(_QWORD *)a3;
    *((_QWORD *)v4 + 1) = v7;
    *((_QWORD *)v4 + 2) = v8;
    *((_QWORD *)v4 + 3) = v9;
    v4[8] = v10;
    rglString::char_p(this);
    FMOD::System::createStream();
    v11 = v16;
    v6[v5] = v16;
    FMOD::Sound::getDefaults(v11, &v15, &v14, &v13, &v12);
    FMOD::Sound::setDefaults(v16, v15, v14, v13, 255);
    result = *(_DWORD **)a3;
    if ( *(_DWORD *)a3 )
      *result = -1;
  }
  return result;
}
