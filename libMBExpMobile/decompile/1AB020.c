/*
 * func-name: _ZN7Mission18add_reinforcementsEii
 * func-address: 0x1ab020
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0xe483c, 0x20ddf0, 0x20df1c, 0x21ada0
 */

int __fastcall Mission::add_reinforcements(Mission *this, int a2, int a3)
{
  int v4; // r0
  _DWORD *v5; // r6
  _QWORD *v6; // r5
  __int64 v7; // d16
  __int64 v8; // d17
  __int64 v9; // d18
  __int64 v10; // d19
  __int64 v11; // d20
  __int64 v12; // d21
  __int64 v13; // d23
  int v14; // r1
  int v15; // r0
  int v16; // r1
  int v17; // r0
  bool v19; // [sp+3h] [bp-B5h] BYREF
  int v20; // [sp+4h] [bp-B4h] BYREF
  _BYTE v21[148]; // [sp+8h] [bp-B0h] BYREF

  if ( a2 < 0 || (v4 = mission_templates + 472 * *((_DWORD *)this + 11508), *(_DWORD *)(v4 + 440) <= a2) )
  {
    rglString::rglString((rglString *)v21, "Invalid entry no for add_reinforcements");
    v20 = -1;
    v19 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v21, &v20, &v19);
    rglString::~rglString((rglString *)v21);
  }
  else
  {
    v5 = (_DWORD *)(*(_DWORD *)(v4 + 436) + 132 * a2);
    v6 = (_QWORD *)((char *)this + 304 * *v5 + 2680);
    v7 = v6[20];
    v8 = v6[21];
    v9 = v6[18];
    v10 = v6[19];
    v11 = v6[16];
    v12 = v6[17];
    v13 = v6[23];
    v6[14] = v6[22];
    v6[15] = v13;
    v6[12] = v7;
    v6[13] = v8;
    v6[10] = v9;
    v6[11] = v10;
    v6[8] = v11;
    v6[9] = v12;
    *((_DWORD *)this + 76 * *v5 + 734) = 0;
    *((_DWORD *)this + 76 * *v5 + 735) = 0;
    Mission::pump_number_to_entry(this, a2, a3);
    v14 = v5[1];
    if ( (v14 & 1) != 0 )
      goto LABEL_22;
    if ( (v14 & 2) != 0 )
      goto LABEL_24;
    if ( (v14 & 0xC0) == 0 )
      goto LABEL_24;
    v15 = v5[1] & 0x40;
    if ( (v14 & 0x40) != 0 && !*((_DWORD *)this + 11770) )
      goto LABEL_24;
    v16 = v5[1] & 0x80;
    if ( v16 )
    {
      if ( *((_DWORD *)this + 11770) == 1 )
        goto LABEL_24;
    }
    if ( v15 && *((_DWORD *)this + 11770) == 1 || v16 && !*((_DWORD *)this + 11770) )
      goto LABEL_22;
    if ( v15 && *((_DWORD *)this + 11771) == 1 || v16 && !*((_DWORD *)this + 11771) )
    {
LABEL_24:
      v17 = 49900;
      goto LABEL_25;
    }
    if ( v15 && !*((_DWORD *)this + 11771) || v16 && *((_DWORD *)this + 11771) == 1 )
    {
LABEL_22:
      v17 = 49901;
LABEL_25:
      *((_BYTE *)this + v17) = 1;
    }
  }
  return _stack_chk_guard;
}
