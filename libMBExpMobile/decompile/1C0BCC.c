/*
 * func-name: _ZN5Party8start_upEv
 * func-address: 0x1c0bcc
 * export-type: decompile
 * callers: 0x1555e0, 0x1a6dc0, 0x1b4e2c
 * callees: 0x1b197c, 0x20dff4, 0x2131cc
 */

int __fastcall Party::start_up(Party *this)
{
  int *v2; // r6
  int *v3; // r5
  int quad_at_point; // r0
  const char *v5; // r0
  int v6; // r0
  int v7; // r1
  __int64 v8; // d17
  int result; // r0
  int v10; // r1
  _DWORD *v11; // r4
  int v12; // t1
  __int64 v13; // d17
  _QWORD *v14; // r1
  _DWORD *v15; // r1

  v2 = (int *)((char *)this + 21280);
  v3 = (int *)((char *)this + 304);
  quad_at_point = Game::get_quad_at_point(20976, (float *)this + 76, *((_DWORD *)this + 5320));
  *v2 = quad_at_point;
  if ( !quad_at_point )
  {
    v5 = (const char *)rglString::char_p((Party *)((char *)this + 12));
    rgl_error("Unable to position party %s at (%2.2f, %2.2f).", v5, *((float *)this + 76), *((float *)this + 77));
  }
  *((float *)this + 78) = *(float *)(quad_at_point + 76)
                        - (float)((float)((float)((float)(*((float *)this + 76) - *(float *)(quad_at_point + 68))
                                                * *(float *)(quad_at_point + 196))
                                        + (float)((float)(*((float *)this + 77) - *(float *)(quad_at_point + 72))
                                                * *(float *)(quad_at_point + 200)))
                                / *(float *)(quad_at_point + 204));
  *((_DWORD *)this + 5321) = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12)
                                       + 136 * *(_DWORD *)(quad_at_point + 4)
                                       + 36);
  v6 = *v3;
  v7 = *(v2 - 5243);
  *((_DWORD *)this + 194) = *v3;
  *((_DWORD *)this + 195) = v7;
  *((_DWORD *)this + 196) = v6;
  *((_DWORD *)this + 197) = v7;
  *((_DWORD *)this + 5324) = -1;
  *((_DWORD *)this + 5322) = 1084227584;
  v8 = *((_QWORD *)v2 - 2621);
  *((_QWORD *)this + 2670) = *(_QWORD *)v3;
  *((_QWORD *)this + 2671) = v8;
  *((_DWORD *)this + 5331) = v7;
  *((_DWORD *)this + 5330) = v6;
  result = 0;
  *((_BYTE *)this + 664) = 0;
  v12 = *((_DWORD *)this + 5338);
  v11 = (_DWORD *)((char *)this + 21352);
  v10 = v12;
  if ( v12 )
  {
    v13 = *((_QWORD *)v2 - 2621);
    v14 = (_QWORD *)(v10 + 136);
    *v14 = *(_QWORD *)v3;
    v14[1] = v13;
    v15 = (_DWORD *)*v11;
    v15[80] = 0;
    v15[81] = 0;
    v15[82] = 0;
  }
  return result;
}
