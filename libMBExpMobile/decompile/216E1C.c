/*
 * func-name: _ZN21rglCombo_label_widget12handle_eventE15rglWindow_event
 * func-address: 0x216e1c
 * export-type: decompile
 * callers: none
 * callees: 0x2154c8
 */

int __fastcall rglCombo_label_widget::handle_event(int a1, int a2)
{
  int v4; // r6
  int v5; // r0
  int v6; // r1
  int v7; // r1

  v4 = 0;
  if ( a2 == 16
    && ((*(int (__fastcall **)(int, _DWORD, int *))(*(_DWORD *)a1 + 248))(a1, *(_DWORD *)(a1 + 876), &dword_3E6198)
     || (*(int (__fastcall **)(int, _DWORD, int *))(*(_DWORD *)a1 + 248))(a1, *(_DWORD *)(a1 + 880), &dword_3E6198) == 1) )
  {
    v5 = (*(int (__fastcall **)(int, _DWORD, int *))(*(_DWORD *)a1 + 248))(a1, *(_DWORD *)(a1 + 876), &dword_3E6198);
    v6 = *(_DWORD *)(a1 + 688);
    if ( v5 == 1 )
    {
      if ( !*(_BYTE *)(a1 + 900) )
        goto LABEL_8;
    }
    else if ( *(_BYTE *)(a1 + 900) )
    {
LABEL_8:
      v7 = v6 + 1;
LABEL_10:
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 68))(a1, v7);
      (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 884) + 96))(*(_DWORD *)(a1 + 884), 0x10000);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 96))(a1, 0x10000);
      v4 = 1;
      return rglContainer_widget::handle_event(a1, a2) | v4;
    }
    v7 = v6 - 1;
    goto LABEL_10;
  }
  return rglContainer_widget::handle_event(a1, a2) | v4;
}
