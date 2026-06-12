/*
 * func-name: _ZN4GameC2Ev
 * func-address: 0x317538
 * export-type: decompile
 * callers: 0x309db8
 * callees: 0x20ddcc, 0x30a700
 */

void __fastcall Game::Game(Game *this)
{
  Elf32_Sym *v2; // r5
  char *v3; // r2
  int v4; // r0
  int v5; // r0
  int v6; // r6
  rglString *v7; // r5
  int v8; // r2
  int v9; // r0

  rglString::rglString((Game *)((char *)this + 8));
  rglString::rglString((Game *)((char *)this + 160));
  v2 = 0;
  *((_DWORD *)this + 78) = 0;
  *(_QWORD *)((char *)this + 316) = 0;
  rglString::rglString((Game *)((char *)this + 440));
  rglString::rglString((Game *)((char *)this + 584));
  rglString::rglString((Game *)((char *)this + 728));
  rglString::rglString((Game *)((char *)this + 872));
  rglString::rglString((Game *)((char *)this + 1016));
  rglString::rglString((Game *)((char *)this + 1160));
  rglString::rglString((Game *)((char *)this + 1304));
  rglString::rglString((Game *)((char *)this + 1448));
  rglString::rglString((Game *)((char *)this + 1592));
  rglString::rglString((Game *)((char *)this + 1804));
  *(_DWORD *)(&stru_14098.st_info + (_DWORD)this) = 0;
  *((_DWORD *)this + 20520) = 0;
  *((_QWORD *)this + 10258) = 0;
  *((_QWORD *)this + 10259) = 0;
  *(_QWORD *)((char *)this + 1980) = 0;
  *(_QWORD *)((char *)this + 1988) = 0;
  *(_QWORD *)((char *)this + 1964) = 0;
  *(_QWORD *)((char *)this + 1972) = 0;
  *(_QWORD *)((char *)this + 1948) = 0;
  *(_QWORD *)((char *)this + 1956) = 0;
  *((_DWORD *)this + 499) = 0;
  do
  {
    v3 = (char *)v2 + (_DWORD)this;
    v2 = (Elf32_Sym *)((char *)v2 + 8);
    *((_DWORD *)v3 + 500) = -1;
    *((_DWORD *)v3 + 501) = -1;
  }
  while ( v2 != &stru_138B8 );
  *(unsigned __int32 *)((char *)&stru_14088.st_name + (_DWORD)this) = 0;
  *((_DWORD *)this + 20515) = 0;
  *((_DWORD *)this + 20522) = 0;
  *((_DWORD *)this + 20523) = 0;
  *(unsigned __int32 *)((char *)&stru_140B8.st_size + (_DWORD)this) = 0;
  *(_DWORD *)(&stru_140B8.st_info + (_DWORD)this) = 1;
  *(unsigned __int32 *)((char *)&stru_140B8.st_value + (_DWORD)this) = 0;
  *(unsigned __int32 *)((char *)&stru_140C8.st_name + (_DWORD)this) = 0;
  *(unsigned __int32 *)((char *)&stru_140C8.st_value + (_DWORD)this) = 0;
  *(unsigned __int32 *)((char *)&stru_140C8.st_size + (_DWORD)this) = 1;
  *(_DWORD *)(&stru_14138.st_info + (_DWORD)this) = 0;
  *((_QWORD *)this + 10281) = 0;
  rglString::rglString((Game *)((char *)this + 82256));
  *((_DWORD *)this + 20600) = 1;
  v4 = qword_7B18B8;
  *(unsigned __int32 *)((char *)&stru_141E8.st_value + (_DWORD)this) = HIDWORD(qword_7B18B8);
  *((_DWORD *)this + 20602) = v4;
  *((_DWORD *)this + 20604) = 1;
  *((_QWORD *)this + 10303) = qword_7B18B8;
  rglString::rglString((Game *)((char *)this + 82440));
  rglString::rglString((Game *)((char *)this + 82584));
  *(unsigned __int32 *)((char *)&stru_14368.st_size + (_DWORD)this) = 1;
  v5 = qword_7B18B8;
  *(unsigned __int32 *)((char *)&stru_14378.st_value + (_DWORD)this) = HIDWORD(qword_7B18B8);
  *((_DWORD *)this + 20702) = v5;
  rglString::rglString((Game *)((char *)this + 82856));
  *(unsigned __int32 *)((char *)&stru_14438.st_value + (_DWORD)this) = 0;
  v6 = 7200;
  *(unsigned __int32 *)((char *)&stru_14438.st_size + (_DWORD)this) = 1056964608;
  *((_DWORD *)this + 20754) = 0;
  *((_DWORD *)this + 20753) = 0;
  *((_DWORD *)this + 20755) = 0;
  *((_DWORD *)this + 20756) = 1056964608;
  *((_DWORD *)this + 20758) = 0;
  *((_DWORD *)this + 20757) = 0;
  *((_DWORD *)this + 20759) = 0;
  *((_DWORD *)this + 20760) = 1056964608;
  *((_DWORD *)this + 20762) = 0;
  *((_DWORD *)this + 20761) = 0;
  *((_DWORD *)this + 20763) = 0;
  *((_DWORD *)this + 20764) = 1056964608;
  *((_DWORD *)this + 20766) = 0;
  *((_DWORD *)this + 20765) = 0;
  v7 = (Game *)((char *)this + 83108);
  do
  {
    rglString::rglString(v7);
    v6 -= 144;
    v7 = (rglString *)((char *)v7 + 144);
  }
  while ( v6 );
  rglString::rglString((Game *)((char *)this + 102980));
  rglString::rglString((Game *)((char *)this + 103128));
  *((_DWORD *)this + 25880) = 0;
  v8 = rgl_cur_msec[0];
  *(unsigned __int32 *)((char *)&stru_19468.st_value + (_DWORD)this) = HIDWORD(rgl_cur_msec[0]);
  *((_DWORD *)this + 25882) = v8;
  *((_DWORD *)this + 25906) = 0;
  *(_QWORD *)((char *)this + 103628) = 0;
  rglString::rglString((Game *)((char *)this + 103708));
  rglString::rglString((Game *)((char *)this + 103884));
  rglString::rglString((Game *)((char *)this + 104028));
  rglString::rglString((Game *)((char *)this + 104172));
  rglString::rglString((Game *)((char *)this + 104316));
  rglString::rglString((Game *)((char *)this + 104460));
  *(unsigned __int32 *)((char *)&stru_19898.st_size + (_DWORD)this) = 1;
  v9 = qword_7B18B8;
  *(unsigned __int32 *)((char *)&stru_198A8.st_value + (_DWORD)this) = HIDWORD(qword_7B18B8);
  *((_DWORD *)this + 26154) = v9;
  *((_BYTE *)this + 102964) = 0;
  Game::reset(this);
  *(unsigned __int32 *)((char *)&stru_19238.st_name + (_DWORD)this) = 0;
  *((_DWORD *)this + 25743) = 0;
  *((_DWORD *)this + 25819) = 0;
  *((_DWORD *)this + 25818) = 0;
  *((_DWORD *)this + 25884) = 0;
  *((_DWORD *)this + 26156) = -1;
  *((_DWORD *)this + 20552) = 0;
  *((_DWORD *)this + 20533) = 0;
  *((_DWORD *)this + 20554) = 0;
  *((_DWORD *)this + 20557) = 0;
  *((_DWORD *)this + 20559) = 0;
  *((_DWORD *)this + 26158) = 0;
}
