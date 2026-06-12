/*
 * func-name: _ZN13rglNumber_box12handle_eventE15rglWindow_event
 * func-address: 0x216b8c
 * export-type: decompile
 * callers: none
 * callees: 0x51de4, 0x2154c8
 */

int __fastcall rglNumber_box::handle_event(int a1, int a2)
{
  int v4; // r6
  int v5; // r1
  unsigned int v6; // r7
  unsigned int v7; // r9
  __int64 *v8; // r4
  float v9; // s0
  float v10; // s0
  int v11; // r1
  _DWORD *v12; // r0
  int v13; // r3
  int v14; // r1
  int v15; // r3
  int v16; // r3

  v4 = 0;
  if ( a2 == 4 )
  {
    if ( (*(int (__fastcall **)(int, int, int *))(*(_DWORD *)a1 + 248))(a1, a1, &dword_3E6198) )
      goto LABEL_10;
LABEL_9:
    v4 = 0;
    *(_BYTE *)(a1 + 888) = 0;
    goto LABEL_10;
  }
  if ( a2 == 8 )
    goto LABEL_9;
  if ( a2 == 16
    && ((*(int (__fastcall **)(int, _DWORD, int *))(*(_DWORD *)a1 + 248))(a1, *(_DWORD *)(a1 + 880), &dword_3E6198)
     || (*(int (__fastcall **)(int, _DWORD, int *))(*(_DWORD *)a1 + 248))(a1, *(_DWORD *)(a1 + 884), &dword_3E6198) == 1)
    && !*(_BYTE *)(a1 + 888) )
  {
    v4 = 1;
    *(_BYTE *)(a1 + 888) = 1;
    v5 = HIDWORD(rgl_cur_msec[*(_DWORD *)(a1 + 896)]);
    *(_DWORD *)(a1 + 904) = rgl_cur_msec[*(_DWORD *)(a1 + 896)];
    *(_DWORD *)(a1 + 908) = v5;
    *(_DWORD *)(a1 + 912) = 0;
  }
LABEL_10:
  if ( *(_BYTE *)(a1 + 888)
    && (v6 = *(_DWORD *)(a1 + 904),
        v7 = *(_DWORD *)(a1 + 908),
        v8 = &rgl_cur_msec[*(_DWORD *)(a1 + 896)],
        v9 = (float)(__int64)(*v8 - __PAIR64__(v7, v6)) / 100000.0,
        v9 > 0.5)
    && (float)(v9 - *(float *)(a1 + 912)) >= 0.1 )
  {
    *(float *)(a1 + 912) = v9;
    v4 = 1;
    v10 = (float)(__int64)(*v8 - __PAIR64__(v7, v6)) / 100000.0;
    if ( v10 > 2.5 )
    {
      v4 = 3;
      if ( v10 > 5.0 )
      {
        v4 = 10;
        if ( v10 > 7.5 )
          v4 = 50;
      }
    }
  }
  else if ( !v4 )
  {
    return rglContainer_widget::handle_event(a1, a2);
  }
  v11 = (*(int (__fastcall **)(int, _DWORD, int *))(*(_DWORD *)a1 + 248))(a1, *(_DWORD *)(a1 + 880), &dword_3E6198);
  v12 = *(_DWORD **)(a1 + 876);
  v13 = v12[172];
  if ( v11 == 1 )
  {
    v14 = v12[174];
    v15 = v13 + v4;
    if ( v15 < v14 )
      v14 = v15;
  }
  else
  {
    v14 = v12[173];
    v16 = v13 - v4;
    if ( v16 > v14 )
      v14 = v16;
  }
  (*(void (__fastcall **)(_DWORD *, int))(*v12 + 68))(v12, v14);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 876) + 96))(*(_DWORD *)(a1 + 876), 0x10000);
  return rglContainer_widget::handle_event(a1, a2);
}
