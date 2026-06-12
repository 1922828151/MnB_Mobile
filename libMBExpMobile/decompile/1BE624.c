/*
 * func-name: _ZN9Map_event8start_upEv
 * func-address: 0x1be624
 * export-type: decompile
 * callers: 0x1b3024
 * callees: 0x1b197c, 0x2133ac
 */

int __fastcall Map_event::start_up(Map_event *this)
{
  int result; // r0
  int v3; // r2
  int v4; // r1
  bool v5; // zf
  int quad_at_point; // r0
  bool v7; // zf

  result = Game::get_quad_at_point((int)this, (float *)this + 41, 0);
  *((_DWORD *)this + 50) = result;
  *((float *)this + 47) = *(float *)(result + 76)
                        - (float)((float)((float)((float)(*((float *)this + 41) - *(float *)(result + 68))
                                                * *(float *)(result + 196))
                                        + (float)((float)(*((float *)this + 42) - *(float *)(result + 72))
                                                * *(float *)(result + 200)))
                                / *(float *)(result + 204));
  v3 = rgl_cur_msec[*((_DWORD *)this + 56)];
  *((_DWORD *)this + 59) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 56)]);
  *((_DWORD *)this + 58) = v3;
  *((_DWORD *)this + 60) = 1036831949;
  *((_DWORD *)this + 49) = -971227136;
  *((_DWORD *)this + 61) = 0;
  *((_DWORD *)this + 68) = -1;
  if ( *((_DWORD *)this + 4) == 2 )
  {
    v4 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12) + 136 * *(_DWORD *)(result + 4) + 36);
    v5 = (v4 & 7) == 0;
    if ( (v4 & 7) != 0 )
      v5 = v4 == 7;
    if ( !v5 )
    {
      rgl_warning("Ship position not in water");
      result = *((_DWORD *)this + 50);
    }
    quad_at_point = Game::get_quad_at_point(result, (float *)this + 43, result);
    *((_DWORD *)this + 51) = quad_at_point;
    result = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12) + 136 * *(_DWORD *)(quad_at_point + 4) + 36);
    v7 = ((1 << (result & 7)) & 0x83) == 0;
    if ( ((1 << (result & 7)) & 0x83) != 0 )
      v7 = result == 7;
    if ( !v7 )
      return rgl_warning("Ship land position not on land");
  }
  return result;
}
