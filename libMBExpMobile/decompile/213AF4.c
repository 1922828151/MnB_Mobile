/*
 * func-name: _ZN19rglContainer_widget12handle_tasksEv
 * func-address: 0x213af4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglContainer_widget::handle_tasks(rglContainer_widget *this)
{
  int v2; // r0
  int v3; // r1
  bool v4; // zf
  int v5; // r1
  int v6; // r5
  unsigned int v7; // r6
  int v8; // r0
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r2
  int result; // r0

  v2 = *((_DWORD *)this + 55);
  v3 = *((_DWORD *)this + 56);
  if ( (v3 & v2) != 0 )
  {
    v4 = (*((_BYTE *)this + 228) & 4) == 0;
    if ( (*((_BYTE *)this + 228) & 4) != 0 )
      v4 = *((_DWORD *)this + 171) == 0;
    if ( !v4 )
    {
      v5 = *((_DWORD *)this + 215);
      if ( *((_DWORD *)this + 216) != v5 )
      {
        v6 = -1;
        v7 = 0;
        do
        {
          v8 = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v5 + 4 * v7) + 84))(*(_DWORD *)(v5 + 4 * v7), 0x10000);
          v5 = *((_DWORD *)this + 215);
          if ( v8 )
            v6 = v7;
          ++v7;
        }
        while ( v7 < (*((_DWORD *)this + 216) - v5) >> 2 );
        if ( v6 >= 0 )
          (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 171) + 68))(*((_DWORD *)this + 171), v6);
      }
      (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 171) + 172))(*((_DWORD *)this + 171), 0x10000);
      v2 = *((_DWORD *)this + 55);
      v3 = *((_DWORD *)this + 56);
    }
  }
  if ( (v3 & v2) != 0 )
  {
    v9 = *((_DWORD *)this + 57);
    if ( (v9 & 1) != 0 )
    {
      v10 = *((_DWORD *)this + 172) + 1;
    }
    else
    {
      v10 = *((_DWORD *)this + 172);
      if ( (v9 & 2) == 0 )
      {
LABEL_19:
        v11 = *((_DWORD *)this + 173);
        if ( v10 >= v11 )
        {
          v12 = *((_DWORD *)this + 174);
          if ( v10 > v12 )
            *((_DWORD *)this + 172) = v12;
        }
        else
        {
          *((_DWORD *)this + 172) = v11;
        }
        if ( (v9 & 3) != 0 )
          byte_3EA911 = 1;
        goto LABEL_25;
      }
      --v10;
    }
    *((_DWORD *)this + 172) = v10;
    goto LABEL_19;
  }
LABEL_25:
  result = 0;
  *((_DWORD *)this + 55) = 0;
  return result;
}
