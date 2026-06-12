/*
 * func-name: _ZN17rglWindow_manager12remove_popupEP8rglPopup
 * func-address: 0x1b9dd0
 * export-type: decompile
 * callers: 0x1b8d20, 0x1b8dbc
 * callees: 0x50dac
 */

int __fastcall rglWindow_manager::remove_popup(int a1, int a2)
{
  int *v4; // r1
  unsigned int v5; // r3
  int result; // r0
  unsigned int v7; // r2
  int v8; // t1

  v4 = *(int **)a1;
  v5 = 0;
  result = *(_DWORD *)(a1 + 4);
  v7 = (result - (int)v4) >> 2;
  while ( v5 < v7 )
  {
    v8 = *v4++;
    ++v5;
    if ( v8 == a2 )
    {
      if ( (int *)result != v4 )
      {
        memmove(v4 - 1, v4, result - (_DWORD)v4);
        result = *(_DWORD *)(a1 + 4);
      }
      result -= 4;
      *(_DWORD *)(a1 + 4) = result;
      if ( a2 )
        return (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 4))(a2);
      return result;
    }
  }
  return result;
}
