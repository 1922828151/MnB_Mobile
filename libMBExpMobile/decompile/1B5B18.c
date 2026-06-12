/*
 * func-name: _ZN10rglListbox12handle_eventE15rglWindow_event
 * func-address: 0x1b5b18
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglListbox::handle_event(int *a1, int a2)
{
  int *v4; // r10
  _DWORD *v5; // r8
  int v6; // r0
  int v7; // r7
  int v8; // r5
  int v10; // r0
  int v11; // r0
  int v12; // r5

  if ( a2 == 8 )
  {
    v4 = a1 + 215;
    v5 = a1 + 216;
  }
  else
  {
    v4 = a1 + 215;
    v5 = a1 + 216;
    v6 = a1[216] - a1[215];
    if ( v6 >= 4 )
    {
      v7 = v6 >> 2;
      v8 = -1;
      do
      {
        --v7;
        while ( (*(_BYTE *)(*(_DWORD *)(*v4 + 4 * v7) + 444) & 3) != 0
             || (*(int (__fastcall **)(int *))(*a1 + 248))(a1) != 1 )
        {
          if ( v7-- + 1 < 2 )
            goto LABEL_15;
        }
        v10 = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(*v4 + 4 * v7) + 172))(*(_DWORD *)(*v4 + 4 * v7), a2);
        if ( v10 )
          v8 = v7;
      }
      while ( v7 + 1 >= 2 && v10 != 1 );
LABEL_15:
      if ( v8 != -1 )
      {
        a1[172] = v8;
        (*(void (__fastcall **)(int *, int))(*a1 + 96))(a1, 0x10000);
      }
    }
  }
  v11 = *v4;
  if ( *v5 - *v4 >= 1 )
  {
    v12 = 0;
    do
    {
      (*(void (__fastcall **)(_DWORD, bool))(**(_DWORD **)(v11 + 4 * v12) + 68))(
        *(_DWORD *)(v11 + 4 * v12),
        v12 == a1[172]);
      v11 = *v4;
      ++v12;
    }
    while ( v12 < (*v5 - *v4) >> 2 );
  }
  return 1;
}
