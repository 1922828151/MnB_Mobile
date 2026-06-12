/*
 * func-name: _ZN7Mission20pump_number_to_entryEii
 * func-address: 0xe483c
 * export-type: decompile
 * callers: 0xd6e20, 0x1ab020
 * callees: 0x513d0
 */

char *__fastcall Mission::pump_number_to_entry(Mission *this, int a2, int a3)
{
  char *result; // r0
  int v7; // r10
  int v8; // r2
  int v9; // r1
  _DWORD *v10; // r1
  unsigned int v11; // r2
  int v12; // r3
  int v13; // r1
  float v14; // s0
  float v15; // s4
  float v16; // s16
  float v17; // r0
  unsigned int v18; // r4
  float v19; // s16
  float v20; // r0

  result = (char *)(a3 & 0xFFFFFFF);
  if ( (a3 & 0xFFFFFFF) != 0 )
  {
    v7 = *(_DWORD *)(mission_templates + 472 * *((_DWORD *)this + 11508) + 436) + 132 * a2;
    v8 = *(_DWORD *)(v7 + 4);
    if ( (v8 & (unsigned int)&unk_2000004) != 0 )
    {
      v9 = (int)result;
    }
    else
    {
      v9 = 1;
      if ( (v8 & 8) == 0 )
      {
        if ( (v8 & 0x10) != 0 )
        {
          v10 = (_DWORD *)(*(_DWORD *)(cur_game + 82216) + 17576 * *((_DWORD *)this + 11509) + 124 * a2);
          v9 = 32 * (v10[241] - v10[237]) + ((v10[238] - v10[239]) >> 2) + ((v10[236] - v10[234]) >> 2) - 128;
        }
        else
        {
          if ( (v8 & 1) != 0
            || (v8 & 0x40) != 0 && *((_DWORD *)this + 11770) == 1
            || (v11 = *(_DWORD *)(v7 + 4) & 0x80, (v12 = *((_DWORD *)this + 11770)) == 0) && v11 >> 7
            || v12 == 2
            && ((*(_DWORD *)(v7 + 4) & 0x40) != 0 && !*((_DWORD *)this + 11771) || v11 && *((_DWORD *)this + 11771) == 1) )
          {
            v13 = -*((_DWORD *)this + 12387);
          }
          else
          {
            v13 = *((_DWORD *)this + 12387);
          }
          v14 = (float)((float)v13 + 15.0) / 15.0;
          v15 = 0.2;
          if ( v14 >= 0.2 )
          {
            if ( v14 >= 2.5 )
              v14 = 2.5;
            v15 = v14;
          }
          v16 = (float)(int)result * (float)((float)((float)(flt_451180 * 4.0) + 1.25) * v15);
          v17 = floorf(v16);
          v9 = (int)v17;
          if ( (float)(v16 - v17) > 0.5 )
            ++v9;
          if ( v9 < 1 )
            v9 = 1;
        }
      }
    }
    if ( (a3 & 0x20000000) != 0 )
    {
      v18 = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
      v19 = (float)v9 * (float)((float)((float)((float)((HIWORD(v18) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.8) + 0.6);
      v20 = floorf(v19);
      vc_rand_seed = v18;
      v9 = (int)v20;
      if ( (float)(v19 - v20) > 0.5 )
        ++v9;
    }
    *(_DWORD *)(v7 + 24) += v9;
    result = (char *)this + a2;
    *((_BYTE *)&loc_56578 + (_DWORD)this + a2) = 0;
  }
  return result;
}
