/*
 * func-name: _ZN14Network_player5resetEv
 * func-address: 0x1543cc
 * export-type: decompile
 * callers: 0xb7998, 0xc32e8, 0xc3724, 0x13f1d0, 0x1404e0, 0x140eac, 0x14828c, 0x2222ac
 * callees: 0x154218, 0x20e1a0, 0x352e0c
 */

int __fastcall Network_player::reset(Network_player *this)
{
  int v2; // r0
  int v3; // r6
  int v4; // r9
  int v5; // r7
  void *v6; // r0
  int v7; // r1
  _DWORD *v8; // r0
  int result; // r0

  *((_BYTE *)this + 61953) = 0;
  *((_BYTE *)this + 62312) = 0;
  *((_DWORD *)this + 15489) = -1;
  *((_BYTE *)this + 61960) = 0;
  *((_DWORD *)this + 15491) = 2;
  *((_DWORD *)this + 15492) = -1;
  *((_DWORD *)this + 15493) = 0;
  *((_DWORD *)this + 15494) = 0;
  *((_DWORD *)this + 15495) = 0;
  *((_WORD *)this + 31120) = 0;
  *((_WORD *)this + 31121) = 0;
  *((_WORD *)this + 31122) = 0;
  *((_DWORD *)this + 15550) = 0;
  *((_DWORD *)this + 15551) = 0;
  *((_DWORD *)this + 15552) = 0;
  *((_DWORD *)this + 15555) = 0;
  *((_DWORD *)this + 15554) = 0;
  *((_DWORD *)this + 15556) = 0;
  *((_DWORD *)this + 15497) = -1;
  *((_DWORD *)this + 15506) = 0;
  *((_DWORD *)this + 15498) = -1;
  *((_DWORD *)this + 15507) = 0;
  *((_DWORD *)this + 15499) = -1;
  *((_DWORD *)this + 15508) = 0;
  *((_DWORD *)this + 15500) = -1;
  *((_DWORD *)this + 15509) = 0;
  *((_DWORD *)this + 15501) = -1;
  *((_DWORD *)this + 15510) = 0;
  *((_DWORD *)this + 15502) = -1;
  *((_DWORD *)this + 15511) = 0;
  *((_DWORD *)this + 15503) = -1;
  *((_DWORD *)this + 15512) = 0;
  *((_DWORD *)this + 15504) = -1;
  *((_DWORD *)this + 15513) = 0;
  *((_DWORD *)this + 15505) = -1;
  *((_DWORD *)this + 15514) = 0;
  *((_DWORD *)this + 15516) = *((_DWORD *)this + 15515);
  *((_DWORD *)this + 15475) = *((_DWORD *)this + 15474);
  *((_DWORD *)this + 15388) = 0;
  rglString::operator=((int)this + 61556, "UNASSIGNED");
  *((_DWORD *)this + 15461) = 0;
  *((_DWORD *)this + 15462) = -1;
  v2 = *(_DWORD *)this;
  if ( *(_DWORD *)this == 1 )
  {
    --dword_7BADA8;
    v2 = *(_DWORD *)this;
  }
  if ( v2 == 2 )
  {
    --dword_7BADA8;
    --dword_7BADA4;
  }
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = -1064353792;
  *((_BYTE *)this + 72) = 0;
  *((_BYTE *)this + 61984) = 0;
  *((_BYTE *)this + 61985) = 0;
  *((_DWORD *)this + 15473) = 0;
  *((_DWORD *)this + 15472) = 0;
  *((_QWORD *)this + 7734) = 0;
  *((_QWORD *)this + 7735) = 0;
  *((_QWORD *)this + 7732) = 0;
  *((_QWORD *)this + 7733) = 0;
  *((_QWORD *)this + 7772) = 0;
  *((_QWORD *)this + 7773) = 0;
  *((_DWORD *)this + 15533) = *((_DWORD *)this + 15532);
  *((_DWORD *)this + 15536) = *((_DWORD *)this + 15535);
  v3 = *((_DWORD *)this + 15539);
  v4 = *((_DWORD *)this + 15538);
  if ( v3 != v4 )
  {
    v5 = *((_DWORD *)this + 15538);
    do
    {
      v6 = *(void **)(v5 + 1508);
      if ( v6 )
      {
        operator delete(v6);
        *(_DWORD *)(v5 + 1508) = 0;
      }
      v5 += 1536;
    }
    while ( v3 != v5 );
  }
  *((_DWORD *)this + 15539) = v4;
  *((_DWORD *)this + 15542) = *((_DWORD *)this + 15541);
  *((_DWORD *)this + 15569) = 0;
  *((_DWORD *)this + 15568) = 0;
  *((_BYTE *)this + 62256) = 0;
  *((_WORD *)this + 31126) = 0;
  *((_WORD *)this + 31125) = 0;
  *((_WORD *)this + 31124) = 0;
  *((_WORD *)this + 31123) = 0;
  *((_WORD *)this + 31127) = 0;
  *((_DWORD *)this + 15567) = -1064353792;
  *((_DWORD *)this + 15566) = 0;
  *((_DWORD *)this + 15573) = &stru_18698.st_size;
  v7 = 200;
  *((_DWORD *)this + 15571) = 200;
  *((_DWORD *)this + 15570) = 1023969418;
  *((_DWORD *)this + 15572) = 1350;
  *(_QWORD *)((char *)this + 62324) = 0;
  *(_QWORD *)((char *)this + 62332) = 0;
  v8 = (_DWORD *)((char *)this + 62340);
  do
  {
    *v8 = -1082130432;
    --v7;
    v8[200] = 0;
    ++v8;
  }
  while ( v7 );
  Network_player::reset_packet_data(this);
  *((_WORD *)this + 40) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 7704) = 0;
  *((_DWORD *)this + 15386) = 0;
  *((_DWORD *)this + 15579) = 0;
  *((_DWORD *)this + 15580) = 0;
  *((_DWORD *)this + 15987) = 0;
  *((_DWORD *)this + 15986) = 0;
  *((_BYTE *)this + 66004) = 0;
  *((_DWORD *)this + 16500) = 0;
  result = rgl_cur_msec[*((_DWORD *)this + 2)];
  *((_DWORD *)this + 5) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 2)]);
  *((_DWORD *)this + 4) = result;
  return result;
}
