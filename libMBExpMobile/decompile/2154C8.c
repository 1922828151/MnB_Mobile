/*
 * func-name: _ZN19rglContainer_widget12handle_eventE15rglWindow_event
 * func-address: 0x2154c8
 * export-type: decompile
 * callers: 0x215884, 0x216b8c, 0x216e1c, 0x217984, 0x21a69c, 0x30794c
 * callees: 0x2147d4
 */

int __fastcall rglContainer_widget::handle_event(int a1, int a2)
{
  int v4; // r7
  _DWORD *v5; // r4
  int v6; // r9
  int v7; // r1
  _BYTE *v8; // r0
  bool v9; // zf
  void (*v10)(void); // r3
  int v11; // r0
  int i; // r4
  int v13; // r6
  int v14; // r0
  int v15; // r0

  v4 = 0;
  if ( (*(_BYTE *)(a1 + 444) & 3) == 0 )
  {
    if ( (a2 & 7) == 0 )
    {
      v11 = *(_DWORD *)(a1 + 864) - *(_DWORD *)(a1 + 860);
      if ( v11 < 4 )
      {
        v4 = 0;
        goto LABEL_27;
      }
      for ( i = (v11 >> 2) - 1; ; --i )
      {
        v13 = i + 1;
        if ( (*(_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 860) + 4 * i) + 444) & 3) != 0
          || (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 248))(a1) != 1 )
        {
          if ( v13 < 2 )
          {
            v4 = 0;
            goto LABEL_27;
          }
        }
        else
        {
          v14 = *(_DWORD *)(*(_DWORD *)(a1 + 860) + 4 * i);
          v15 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v14 + 172))(v14, a2);
          v4 = v15;
          if ( v13 < 2 || v15 )
            goto LABEL_27;
        }
      }
    }
    v5 = *(_DWORD **)(a1 + 860);
    v4 = 0;
    if ( v5 != *(_DWORD **)(a1 + 864) )
    {
      v6 = a2 & 4;
      do
      {
        if ( (*(_BYTE *)(*v5 + 444) & 3) == 0 )
        {
          v7 = (*(int (__fastcall **)(int, _DWORD, int *))(*(_DWORD *)a1 + 248))(a1, *v5, &dword_3E6198);
          v8 = (_BYTE *)*v5;
          v9 = v6 == 0;
          if ( !v6 )
            v9 = v7 == 1;
          if ( v9 )
          {
            v10 = *(void (**)(void))(*(_DWORD *)v8 + 172);
            if ( v8[498] )
            {
              v10();
            }
            else
            {
              v10();
              *(_BYTE *)(*v5 + 498) = 1;
            }
          }
          else if ( v8[498] )
          {
            (*(void (__fastcall **)(_BYTE *, int))(*(_DWORD *)v8 + 172))(v8, 4);
            *(_BYTE *)(*v5 + 498) = 0;
          }
        }
        ++v5;
        v4 = 0;
      }
      while ( v5 != *(_DWORD **)(a1 + 864) );
    }
LABEL_27:
    rglWidget_base::handle_event(a1, a2);
  }
  return v4;
}
