/*
 * func-name: _ZN5Party9get_speedEv
 * func-address: 0x1c7504
 * export-type: decompile
 * callers: 0x33009c
 * callees: 0x512b0, 0x51de4
 */

int __fastcall Party::get_speed(Party *this)
{
  float v1; // s16
  float v2; // s0
  float v3; // s2
  int v4; // r0
  bool v5; // zf
  float v6; // r0

  if ( (*((_BYTE *)this + 561) & 2) != 0 )
  {
    v1 = *((float *)this + 148) * 15.0;
  }
  else
  {
    v2 = *((float *)this + 147);
    v3 = *((float *)this + 148);
    v4 = *((_DWORD *)this + 5321);
    v1 = v2 * v3;
    if ( (unsigned int)(v4 - 11) < 2 )
      goto LABEL_8;
    v5 = v4 == 10;
    if ( v4 != 10 )
      v5 = v4 == 13;
    if ( v5 )
LABEL_8:
      v1 = v1 * 0.7;
    v6 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
    if ( v6 < 4.0 || v6 >= 20.0 )
      v1 = v1 * 0.6;
  }
  return LODWORD(v1);
}
