/*
 * func-name: _ZN10Basic_gameC2Ev
 * func-address: 0xb2d00
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x51be0, 0x20ddcc, 0x20df1c, 0x20e1a0
 */

void __fastcall Basic_game::Basic_game(Basic_game *this)
{
  int v2; // r5
  int v3; // r0
  rglString *v4; // r7
  rglString *v5; // r8
  rglString *v6; // r5
  int v7; // r1
  char *v8; // r0
  char *v9; // r2
  char *v10; // r3

  rglString::rglString(this);
  rglString::rglString((Basic_game *)((char *)this + 144));
  rglString::rglString((Basic_game *)((char *)this + 288));
  rglString::rglString((Basic_game *)((char *)this + 432));
  rglString::rglString((Basic_game *)((char *)this + 576));
  rglString::rglString((Basic_game *)((char *)this + 720));
  rglString::rglString((Basic_game *)((char *)this + 864));
  rglString::rglString((Basic_game *)((char *)this + 1008));
  rglString::rglString((Basic_game *)((char *)this + 1152));
  rglString::rglString((Basic_game *)((char *)this + 1296));
  rglString::rglString((Basic_game *)((char *)this + 1440));
  rglString::rglString((Basic_game *)((char *)this + 1584));
  rglString::rglString((Basic_game *)((char *)this + 1728));
  rglString::rglString((Basic_game *)((char *)this + 1916));
  v2 = 0;
  *((_DWORD *)this + 515) = 0;
  *((_QWORD *)this + 258) = 0;
  do
  {
    rglString::rglString((Basic_game *)((char *)this + v2 + 11288));
    v2 += 144;
  }
  while ( v2 != 18432 );
  *(_QWORD *)((char *)this + 30308) = 0;
  *(_QWORD *)((char *)this + 30316) = 0;
  *(_QWORD *)((char *)this + 30292) = 0;
  *(_QWORD *)((char *)this + 30300) = 0;
  *(_QWORD *)((char *)this + 30276) = 0;
  *(_QWORD *)((char *)this + 30284) = 0;
  *((_DWORD *)this + 7581) = 0;
  *((_DWORD *)this + 7581) = (char *)this + 30324;
  *((_DWORD *)this + 7582) = (char *)this + 30324;
  *((_DWORD *)this + 7583) = 1024;
  *((_DWORD *)this + 7584) = 0;
  *((_DWORD *)this + 7586) = 0;
  *((_DWORD *)this + 7585) = 0;
  *((_DWORD *)this + 7585) = (char *)this + 30340;
  *((_DWORD *)this + 7586) = (char *)this + 30340;
  *((_DWORD *)this + 7587) = 1024;
  *((_DWORD *)this + 7588) = 0;
  *((_DWORD *)this + 7590) = 0;
  *((_DWORD *)this + 7589) = 0;
  *((_DWORD *)this + 7589) = (char *)this + 30356;
  *((_DWORD *)this + 7590) = (char *)this + 30356;
  *((_DWORD *)this + 7591) = 1024;
  *((_DWORD *)this + 7592) = 0;
  *((_DWORD *)this + 7593) = 0;
  *((_DWORD *)this + 7594) = 0;
  *((_DWORD *)this + 7596) = 0;
  *((_DWORD *)this + 7595) = (char *)this + 30324;
  *((_DWORD *)this + 7597) = 0;
  *((_DWORD *)this + 7598) = 0;
  *((_DWORD *)this + 7600) = 0;
  *((_DWORD *)this + 7599) = (char *)this + 30340;
  *((_DWORD *)this + 7601) = 0;
  *((_DWORD *)this + 7602) = 0;
  *((_DWORD *)this + 7604) = 0;
  *((_DWORD *)this + 7603) = (char *)this + 30356;
  rglString::rglString((Basic_game *)((char *)this + 30556));
  *((_DWORD *)this + 7676) = 0;
  v3 = rgl_cur_msec[0];
  *((_DWORD *)this + 7679) = dword_7B18B4;
  *((_DWORD *)this + 7678) = v3;
  rglString::rglString((Basic_game *)((char *)this + 30736));
  rglString::rglString((Basic_game *)((char *)this + 30880));
  rglString::rglString((Basic_game *)((char *)this + 31024));
  rglString::rglString((Basic_game *)((char *)this + 31168));
  *((_DWORD *)this + 7881) = 0;
  *((_QWORD *)this + 3941) = 0;
  rglString::operator=((int)this, "Mount&Blade Warband");
  rglString::operator=((int)this + 144, "http://warbandmain.taleworlds.com/");
  rglString::operator=((int)this + 288, "warbandmain.taleworlds.com");
  rglString::operator=((int)this + 432, "http://www.taleworlds.com/warband/download");
  rglString::operator=((int)this + 576, "http://www.taleworlds.com/mb_warband_download_module.html");
  *((_DWORD *)this + 7605) = 0;
  *((_BYTE *)this + 29720) = 0;
  *((_BYTE *)this + 29721) = 0;
  *((_DWORD *)this + 469) = 0;
  *((_DWORD *)this + 471) = -1;
  *((_DWORD *)this + 470) = -100000;
  *((_DWORD *)this + 473) = -1;
  *((_DWORD *)this + 472) = -100000;
  *((_DWORD *)this + 475) = -1;
  *((_DWORD *)this + 474) = -100000;
  *((_DWORD *)this + 477) = 0;
  *((_DWORD *)this + 476) = 0;
  *((_DWORD *)this + 478) = 100;
  *((_DWORD *)this + 516) = *((_DWORD *)this + 515);
  v4 = (rglString *)*((_DWORD *)this + 7882);
  v5 = (rglString *)*((_DWORD *)this + 7881);
  if ( v4 != v5 )
  {
    v6 = (rglString *)*((_DWORD *)this + 7881);
    do
    {
      rglString::~rglString(v6);
      v6 = (rglString *)((char *)v6 + 144);
    }
    while ( v4 != v6 );
  }
  *((_DWORD *)this + 7882) = v5;
  *((_DWORD *)this + 7884) = -1;
  *((_DWORD *)this + 7682) = 1067869798;
  v7 = 0;
  *((_DWORD *)this + 7567) = 0;
  v8 = (char *)this + 29980;
  do
  {
    v9 = &v8[v7];
    *(_DWORD *)&v8[v7] = 0;
    v10 = &v8[v7 - 256];
    v7 += 32;
    *(_DWORD *)v10 = 0;
    *((_DWORD *)v9 + 1) = 0;
    *((_DWORD *)v9 - 63) = 0;
    *((_DWORD *)v9 + 2) = 0;
    *((_DWORD *)v9 - 62) = 0;
    *((_DWORD *)v9 + 3) = 0;
    *((_DWORD *)v9 - 61) = 0;
    *((_DWORD *)v9 + 4) = 0;
    *((_DWORD *)v9 - 60) = 0;
    *((_DWORD *)v9 + 5) = 0;
    *((_DWORD *)v9 - 59) = 0;
    *((_DWORD *)v9 + 6) = 0;
    *((_DWORD *)v9 - 58) = 0;
    *((_DWORD *)v9 + 7) = 0;
    *((_DWORD *)v9 - 57) = 0;
  }
  while ( v7 != 256 );
  *((_DWORD *)this + 7606) = 0;
  *((_DWORD *)this + 7607) = 1;
  *((_DWORD *)this + 7608) = 3;
  *((_DWORD *)this + 7609) = 7;
  *((_DWORD *)this + 7610) = 15;
  *((_DWORD *)this + 7611) = 31;
  *((_DWORD *)this + 7612) = 63;
  *((_DWORD *)this + 7613) = 127;
  *((_DWORD *)this + 7614) = 255;
  *((_DWORD *)this + 7615) = 511;
  *((_DWORD *)this + 7616) = 1023;
  *((_DWORD *)this + 7617) = 2047;
  *((_DWORD *)this + 7618) = 4095;
  *((_DWORD *)this + 7619) = 0x1FFF;
  *((_DWORD *)this + 7620) = 0x3FFF;
  *((_DWORD *)this + 7621) = 0x7FFF;
  *((_DWORD *)this + 7622) = 0xFFFF;
  *((_DWORD *)this + 7623) = "ng";
  *((_DWORD *)this + 7624) = "textRfRK7rglVec2S5_";
  *((_DWORD *)this + 7625) = (char *)&off_7FFFC + 3;
  *((_DWORD *)this + 7626) = (char *)&loc_FFFFC + 3;
  *((_DWORD *)this + 7627) = (char *)&loc_1FFFFC + 3;
  *((_DWORD *)this + 7628) = &unk_3FFFFF;
  *((_DWORD *)this + 7629) = &unk_7FFFFF;
  *((_DWORD *)this + 7630) = 0xFFFFFF;
  *((_DWORD *)this + 7631) = 0x1FFFFFF;
  *((_DWORD *)this + 7632) = 0x3FFFFFF;
  *((_DWORD *)this + 7633) = 0x7FFFFFF;
  *((_DWORD *)this + 7634) = 0xFFFFFFF;
  *((_DWORD *)this + 7635) = 0x1FFFFFFF;
  *((_DWORD *)this + 7636) = 0x3FFFFFFF;
  *((_DWORD *)this + 7637) = 0x7FFFFFFF;
  *((_DWORD *)this + 7638) = -1;
  *((_BYTE *)this + 30720) = 0;
  *((_BYTE *)this + 30721) = 0;
  *((_DWORD *)this + 7681) = -1;
  *((_BYTE *)this + 30732) = 0;
  *((_BYTE *)this + 31313) = 0;
  *((_DWORD *)this + 468) = 0;
  *((_BYTE *)this + 31312) = 0;
  memset((char *)this + 31316, 0, 0xC8u);
  *((_DWORD *)this + 7879) = 29;
  *((_DWORD *)this + 7880) = 2;
}
