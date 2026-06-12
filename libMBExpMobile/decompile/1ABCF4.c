/*
 * func-name: _ZN7Mission21get_mission_cam_colorEv
 * func-address: 0x1abcf4
 * export-type: decompile
 * callers: 0x1555e0, 0x2c3f78
 * callees: 0x51de4
 */

unsigned int __fastcall Mission::get_mission_cam_color(Mission *this)
{
  float v2; // s16
  float v3; // s0
  unsigned int v4; // r1
  unsigned int v5; // r0
  unsigned int result; // r0

  v2 = *((float *)this + 12585);
  if ( v2 <= 0.0 )
    return *((_DWORD *)this + 12583);
  v3 = (float)((float)(rgl_cur_msec[*((_DWORD *)this + 12586)] - *((_QWORD *)this + 6294)) / 100000.0) / v2;
  if ( v3 >= 1.0 )
  {
    *((_DWORD *)this + 12585) = 0;
    result = *((_DWORD *)this + 12584);
    *((_DWORD *)this + 12583) = result;
  }
  else
  {
    v4 = *((_DWORD *)this + 12583);
    v5 = *((_DWORD *)this + 12584);
    return (unsigned int)(float)((float)((float)(1.0 - v3) * (float)(unsigned __int8)v4)
                               + (float)(v3 * (float)(unsigned __int8)v5))
         | ((int)(float)((float)((float)(1.0 - v3) * (float)HIBYTE(v4)) + (float)(v3 * (float)HIBYTE(v5))) << 24)
         | ((int)(float)((float)((float)(1.0 - v3) * (float)BYTE2(v4)) + (float)(v3 * (float)BYTE2(v5))) << 16)
         | ((unsigned int)(float)((float)((float)(1.0 - v3) * (float)BYTE1(v4)) + (float)(v3 * (float)BYTE1(v5))) << 8);
  }
  return result;
}
