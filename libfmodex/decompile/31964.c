/*
 * func-name: sub_31964
 * func-address: 0x31964
 * export-type: decompile
 * callers: 0x18e24, 0x18e94, 0x1ad78, 0x1adec, 0x1b4e4, 0x1b7a4, 0x1bdac, 0x1c538, 0x1cc44
 * callees: none
 */

int __fastcall sub_31964(int result, unsigned int a2, int a3, int *a4, _DWORD *a5)
{
  int v6; // r6
  int v7; // r5
  int v9; // r3
  int *v10; // r3
  int v11; // r1
  int v12; // r2

  v6 = result;
  v7 = a3;
  if ( a2 > 3 )
  {
    if ( a5 )
    {
      result = 71;
      *a5 = 0;
      return result;
    }
    return 71;
  }
  v9 = *(_DWORD *)(result + 88 * a2 + 24);
  if ( !v9 )
  {
    if ( a5 )
    {
      *a5 = 0;
      return 71;
    }
    return 71;
  }
  if ( a3 >= 0 && a3 < *(_DWORD *)(*(_DWORD *)(result + 372) + 360) )
  {
    if ( a4 )
    {
      v10 = (int *)(v9 + 24 * a3);
      result = *v10;
      v11 = v10[1];
      v12 = v10[2];
      v9 = v10[3];
      *a4 = result;
      a4[1] = v11;
      a4[2] = v12;
      a4[3] = v9;
    }
    if ( a5 )
    {
      v9 = 88;
      v7 *= 3;
    }
    else
    {
      result = 0;
    }
    if ( a5 )
    {
      result = 0;
      *a5 = *(_DWORD *)(*(_DWORD *)(v6 + v9 * a2 + 24) + 8 * v7 + 16);
    }
  }
  else
  {
    result = 37;
    if ( a5 )
      *a5 = 0;
  }
  return result;
}
