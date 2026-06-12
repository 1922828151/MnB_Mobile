/*
 * func-name: _ZN11Game_soundsC2Ev
 * func-address: 0xccfc8
 * export-type: decompile
 * callers: 0x54060
 * callees: none
 */

void __fastcall Game_sounds::Game_sounds(Game_sounds *this)
{
  int v1; // r1
  __int64 v2; // d16
  __int64 v3; // d17
  _QWORD *v4; // r2
  int v5; // r2
  bool v6; // zf

  v1 = 528;
  *(_QWORD *)this = 0;
  *(float *)&v2 = 30.0;
  *((float *)&v2 + 1) = 30.0;
  *(float *)&v3 = 30.0;
  *((float *)&v3 + 1) = 30.0;
  do
  {
    v4 = (_QWORD *)((char *)this + v1);
    v1 += 16;
    *v4 = v2;
    v4[1] = v3;
  }
  while ( v1 != 1040 );
  v5 = 1040;
  do
  {
    *(_DWORD *)((char *)this + v5) = 1106247680;
    v6 = v5 == 1044;
    v5 += 4;
  }
  while ( !v6 );
  if ( dword_4513D0 )
  {
    *((_DWORD *)this + 170) = 1133903872;
    *((_DWORD *)this + 259) = 1128792064;
    *((_DWORD *)this + 260) = 1116471296;
  }
  else
  {
    *((_DWORD *)this + 170) = 1106247680;
  }
  *((_DWORD *)this + 232) = 1116471296;
  *((_DWORD *)this + 234) = 1203982336;
  *((_DWORD *)this + 249) = 1106247680;
  *((_DWORD *)this + 250) = 1106247680;
  *((_DWORD *)this + 251) = 1106247680;
  *((_DWORD *)this + 252) = 1106247680;
  *((_DWORD *)this + 253) = 1106247680;
  *((_DWORD *)this + 254) = 1106247680;
  *((_DWORD *)this + 255) = 1106247680;
  *((_DWORD *)this + 256) = 1106247680;
  *((_DWORD *)this + 233) = 1106247680;
  *((_DWORD *)this + 146) = 1106247680;
  *((_DWORD *)this + 161) = 1106247680;
  *((_DWORD *)this + 162) = 1106247680;
  *((_DWORD *)this + 163) = 1106247680;
  *((_DWORD *)this + 164) = 1106247680;
  *((_DWORD *)this + 165) = 1106247680;
  *((_DWORD *)this + 166) = 1106247680;
  *((_DWORD *)this + 167) = 1106247680;
  *((_DWORD *)this + 168) = 1106247680;
  *((_DWORD *)this + 169) = 1106247680;
  *((_DWORD *)this + 171) = 1106247680;
  *((_DWORD *)this + 172) = 1106247680;
  *((_DWORD *)this + 173) = 1106247680;
  *((_DWORD *)this + 174) = 1106247680;
  *((_DWORD *)this + 226) = 1106247680;
  *((_DWORD *)this + 229) = 1106247680;
  *((_DWORD *)this + 241) = 1106247680;
  *((_DWORD *)this + 242) = 1106247680;
  *((_DWORD *)this + 243) = 1106247680;
  *((_DWORD *)this + 244) = 1106247680;
  *((_DWORD *)this + 245) = 1106247680;
  *((_DWORD *)this + 246) = 1106247680;
  *((_DWORD *)this + 247) = 1106247680;
  *((_DWORD *)this + 248) = 1106247680;
}
