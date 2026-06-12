/*
 * func-name: _ZN4Game32update_average_difficulty_ratingEv
 * func-address: 0x1a0a30
 * export-type: decompile
 * callers: 0x1555e0, 0x2a9a18, 0x30887c
 * callees: 0x51de4
 */

char *__fastcall Game::update_average_difficulty_rating(Game *this)
{
  float *v2; // r3
  float v3; // s16
  float v4; // s0
  char *result; // r0
  float v6; // s6
  float v7; // s8
  float v8; // s2
  float v9; // s4
  float v10; // s2

  v2 = &flt_1A0BC4;
  if ( !*((_DWORD *)this + 450) )
    v2 = &flt_1A0BC8;
  v3 = (float)((float)((float)((float)(*v2 * (float)((float)((float)(flt_451180 + -0.5) * 0.15) + 1.0))
                             * (float)((float)((float)dword_451144 * -0.09) + 1.0))
                     * (float)(1.0 - (float)((float)dword_451148 * 0.15)))
             * (float)((float)((float)(dword_451150 - 2) * 0.15) + 1.0))
     * (float)((float)((float)(dword_451154 - 2) * 0.2) + 1.0);
  if ( dword_451178 == 1 )
    v3 = v3 * 1.2;
  v4 = (float)rgl_cur_msec[0] / 100000.0;
  result = (char *)this + 82852;
  v6 = *((float *)this + 20712);
  v7 = *((float *)this + 20711) * v6;
  v8 = v4 - *((float *)this + 20713);
  v9 = v8
     * (float)(int)(float)((float)((float)(v3 * (float)((float)((float)dword_45117C * 0.05) + 0.95))
                                 * (float)((float)((float)dword_45114C * 0.05) + 0.9))
                         * 100.01);
  v10 = v8 + v6;
  *((float *)this + 20712) = v10;
  *((float *)this + 20711) = (float)(v7 + v9) / v10;
  *((float *)this + 20713) = v4;
  return result;
}
