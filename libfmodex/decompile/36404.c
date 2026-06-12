/*
 * func-name: sub_36404
 * func-address: 0x36404
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_36404(int a1, int a2, int **a3)
{
  int result; // r0
  bool v7; // cc
  int *v8; // r12
  int *v9; // r3
  int v10; // r8
  int v11; // [sp+4h] [bp-1Ch] BYREF

  result = (*(int (__fastcall **)(int, int *))(*(_DWORD *)a1 + 132))(a1, &v11);
  if ( !result )
  {
    if ( a2 < 0 )
      return 37;
    v7 = (int)a3 < 0;
    if ( a3 )
      v7 = a2 < v11;
    if ( v7 )
    {
      v8 = *(int **)(a1 + 264);
      v9 = **(int ***)(a1 + 260);
      if ( v9 != v8 )
      {
        v10 = 0;
        while ( 1 )
        {
          if ( !*(_DWORD *)(a1 + 136) || *((unsigned __int16 *)v9 + 14) == *(_DWORD *)(a1 + 152) )
          {
            v7 = a2 <= v10++;
            if ( v7 )
              break;
          }
          v9 = (int *)*v9;
          if ( v9 == v8 )
            return result;
        }
        *a3 = v9;
      }
    }
    else
    {
      return 37;
    }
  }
  return result;
}
