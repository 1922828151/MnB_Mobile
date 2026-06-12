/*
 * func-name: _ZN14rglWidget_base12handle_eventE15rglWindow_event
 * func-address: 0x2147d4
 * export-type: decompile
 * callers: 0x13920c, 0x13a82c, 0x1b996c, 0x1babb8, 0x1bd7b8, 0x2154c8, 0x2899e4, 0x3077e8
 * callees: 0x51de4, 0x20e1a0
 */

int __fastcall rglWidget_base::handle_event(int a1, int a2)
{
  int v4; // r0
  int v5; // r5
  __int64 *v6; // r6
  __int64 v7; // r10
  int v8; // r1
  __int64 v9; // r2

  if ( (a2 & 2) != 0 && *(int *)(a1 + 244) >= 1 )
  {
    if ( dword_3E6C6C || (float)((float)(rgl_cur_msec[dword_3E6C70] - qword_3E6C78) / 100000.0) < 0.1001 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 20))(a1);
    }
    else
    {
      *(_DWORD *)(a1 + 376) = 1;
      v4 = HIDWORD(rgl_cur_msec[*(_DWORD *)(a1 + 384)]);
      *(_DWORD *)(a1 + 392) = rgl_cur_msec[*(_DWORD *)(a1 + 384)];
      *(_DWORD *)(a1 + 396) = v4;
    }
  }
  if ( (a2 & 4) != 0 )
  {
    if ( *(_DWORD *)(a1 + 376) == 2 && !byte_3EA8EC )
    {
      qword_3E6C78 = rgl_cur_msec[dword_3E6C70];
      if ( dword_3E6C6C )
        (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
      v5 = 0;
      dword_3EA8E4 = -1;
      dword_3EA8E8 = -15724528;
      do
      {
        rglString::operator=(&rgl_window_manager[v5 + 900], "");
        v5 += 36;
      }
      while ( v5 != 2880 );
      dword_3E9F6C = 0;
      dword_3E9F70 = -1124744561;
      dword_3E9F68 = 0;
      dword_3E6C6C = 0;
      dword_3EA908 = 0;
    }
    *(_DWORD *)(a1 + 376) = 0;
  }
  if ( (a2 & 0x10) != 0 )
  {
    v6 = (__int64 *)(a1 + 16);
    v7 = rgl_cur_msec[*(_DWORD *)(a1 + 8)];
    if ( (float)((float)(v7 - *(_QWORD *)(a1 + 16)) / 100000.0) >= 0.4 )
    {
      *v6 = v7;
    }
    else
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 96))(a1, 0x40000);
      v8 = rgl_cur_msec[*(_DWORD *)(a1 + 8)];
      LODWORD(v9) = v8 - 100000;
      HIDWORD(v9) = HIDWORD(rgl_cur_msec[*(_DWORD *)(a1 + 8)]) - !__CFADD__(v8, -100000);
      *v6 = v9;
    }
  }
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 96))(a1, a2);
  (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 176))(a1);
  return 0;
}
