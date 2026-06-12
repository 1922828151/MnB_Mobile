/*
 * func-name: _ZN26rglTouch_screen_controller15set_active_rectE25rglTouch_screen_rect_type7rglVec2S1_
 * func-address: 0x2ca170
 * export-type: decompile
 * callers: 0x2c0464, 0x2c3f78
 * callees: 0x2e5ba4
 */

_DWORD *__fastcall rglTouch_screen_controller::set_active_rect(
        _DWORD *a1,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  _DWORD *v7; // r0
  unsigned __int64 *v8; // r11
  unsigned __int64 *v9; // t1
  unsigned __int64 *v10; // r10
  unsigned int v11; // r4
  int v12; // r6
  float *v13; // r5
  int v14; // r1
  _DWORD *result; // r0
  float v16; // s0
  int v17; // r1
  float v18; // s0
  unsigned __int64 v19; // [sp+0h] [bp-40h]
  _BYTE v20[12]; // [sp+8h] [bp-38h]
  unsigned __int64 v21; // [sp+14h] [bp-2Ch]

  v9 = (unsigned __int64 *)a1[2];
  v7 = a1 + 2;
  v8 = v9;
  v10 = (unsigned __int64 *)v7[1];
  if ( v10 == v9 )
  {
LABEL_5:
    v19 = a2 | 0xFFFFFFFF00000000LL;
    v14 = 0;
    v20[0] = 0;
    *(float *)&v20[8] = a4 * (float)SLODWORD(flt_3E6C3C);
    *(float *)&v20[4] = a3 * (float)SLODWORD(flt_3E6C38);
    *((float *)&v21 + 1) = a6 * (float)SLODWORD(flt_3E6C3C);
    *(float *)&v21 = a5 * (float)SLODWORD(flt_3E6C38);
    if ( v10 == (unsigned __int64 *)a1[4] )
    {
      return (_DWORD *)std::vector<rglTouch_active_rect>::_M_emplace_back_aux<rglTouch_active_rect const&>();
    }
    else
    {
      if ( v10 )
      {
        *v10 = v19;
        v10[1] = *(_QWORD *)v20;
        *(unsigned __int64 *)((char *)v10 + 12) = *(_QWORD *)&v20[4];
        *(unsigned __int64 *)((char *)v10 + 20) = v21;
        v14 = a1[3];
      }
      result = (_DWORD *)(v14 + 28);
      a1[3] = v14 + 28;
    }
  }
  else
  {
    v11 = 0;
    v12 = 12;
    while ( 1 )
    {
      v13 = (float *)((char *)v8 + v12);
      if ( *(_DWORD *)((char *)v8 + v12 - 12) == a2 )
        break;
      ++v11;
      v12 += 28;
      if ( v11 >= -1227133513 * (((char *)v10 - (char *)v8) >> 2) )
        goto LABEL_5;
    }
    v16 = a4 * (float)SLODWORD(flt_3E6C3C);
    *v13 = a3 * (float)SLODWORD(flt_3E6C38);
    v13[1] = v16;
    v17 = *v7 + v12;
    v18 = a6 * (float)SLODWORD(flt_3E6C3C);
    *(float *)(v17 + 8) = a5 * (float)SLODWORD(flt_3E6C38);
    *(float *)(v17 + 12) = v18;
    *(_BYTE *)(*v7 + v12 - 4) = 0;
    result = (_DWORD *)(*v7 + v12 - 8);
    *result = -1;
  }
  return result;
}
