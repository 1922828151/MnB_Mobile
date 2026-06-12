/*
 * func-name: _ZN15rglTable_widget12handle_eventE15rglWindow_event
 * func-address: 0x21a69c
 * export-type: decompile
 * callers: none
 * callees: 0x2154c8, 0x217ab8
 */

int __fastcall rglTable_widget::handle_event(int a1, int a2)
{
  char v2; // r8
  int v4; // r9
  int v5; // r10
  int v6; // r5
  int v7; // r0
  int *v8; // r7
  int v9; // r5
  int v11; // [sp+4h] [bp-24h] BYREF

  v2 = a2;
  v4 = 0;
  v5 = rglContainer_widget::handle_event(a1, a2);
  v11 = 0;
  if ( *(int *)(a1 + 880) >= 1 )
  {
    v6 = 0;
    do
    {
      if ( (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 4 * v6 + 5664) + 92))(
             *(_DWORD *)(a1 + 4 * v6 + 5664),
             0x10000) == 1 )
      {
        rglTable_widget::sort_values((rglTable_widget *)a1, &v11);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 96))(a1, 0x10000);
        v6 = v11;
      }
      v11 = ++v6;
    }
    while ( v6 < *(_DWORD *)(a1 + 880) );
  }
  if ( (v2 & 0x10) == 0 )
    v4 = 1;
  if ( !(v5 | v4) )
  {
    if ( (*(int (__fastcall **)(int, _DWORD, int *))(*(_DWORD *)a1 + 248))(a1, *(_DWORD *)(a1 + 5728), &dword_3E6198) )
    {
      rglTable_widget::sort_values((rglTable_widget *)a1, (const int *)(a1 + 5648));
LABEL_17:
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 96))(a1, 0x10000);
      return 1;
    }
    v8 = (int *)(a1 + 5636);
    v7 = *(_DWORD *)(a1 + 5636);
    if ( *(_DWORD *)(a1 + 5640) != v7 )
    {
      v9 = 0;
      while ( (*(int (__fastcall **)(int, _DWORD, int *))(*(_DWORD *)a1 + 248))(
                a1,
                *(_DWORD *)(v7 + 4 * v9),
                &dword_3E6198) != 1 )
      {
        v7 = *v8;
        if ( ++v9 >= (unsigned int)((*(_DWORD *)(a1 + 5640) - *v8) >> 2) )
          goto LABEL_15;
      }
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 68))(a1, v9);
      goto LABEL_17;
    }
LABEL_15:
    (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 96))(a1, 0x10000);
    return 0;
  }
  return v5;
}
