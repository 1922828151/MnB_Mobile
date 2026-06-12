/*
 * func-name: sub_B24CC
 * func-address: 0xb24cc
 * export-type: decompile
 * callers: 0xb5af8
 * callees: none
 */

void **__fastcall sub_B24CC(void **src, int a2, int a3, char *dest)
{
  void **v5; // r4
  int v6; // r2
  int v7; // t1
  int v8; // r1
  int v9; // r2
  int v10; // t1
  int v11; // r2
  void **v12; // t1
  int v13; // r2
  int v14; // t1
  int v15; // r1

  v5 = src;
  switch ( a3 )
  {
    case 0:
      src = (void **)memcpy(dest, src, 4 * a2);
      break;
    case 1:
      if ( a2 > 0 )
      {
        v9 = 0;
        do
        {
          ++v9;
          v10 = (int)*v5++;
          src = (void **)*((_DWORD *)dest - 1);
          *(_DWORD *)dest = (char *)src + v10;
          dest += 4;
        }
        while ( a2 != v9 );
      }
      break;
    case 2:
      if ( a2 > 0 )
      {
        v11 = 0;
        do
        {
          ++v11;
          v12 = (void **)*v5++;
          src = v12;
          *(_DWORD *)dest = (char *)v12 + 2 * *((_DWORD *)dest - 1) - *((_DWORD *)dest - 2);
          dest += 4;
        }
        while ( a2 != v11 );
      }
      break;
    case 3:
      if ( a2 > 0 )
      {
        v13 = 0;
        do
        {
          v14 = (int)*v5++;
          ++v13;
          v15 = *((_DWORD *)dest - 1) - *((_DWORD *)dest - 2);
          src = (void **)(v14 + *((_DWORD *)dest - 3) + v15);
          *(_DWORD *)dest = (char *)src + 2 * v15;
          dest += 4;
        }
        while ( a2 != v13 );
      }
      break;
    case 4:
      if ( a2 > 0 )
      {
        v6 = 0;
        do
        {
          v7 = (int)*v5++;
          ++v6;
          v8 = *((_DWORD *)dest - 2);
          src = (void **)(v7 - *((_DWORD *)dest - 4) - 4 * v8 + 4 * (*((_DWORD *)dest - 3) + *((_DWORD *)dest - 1)));
          *(_DWORD *)dest = (char *)src - 2 * v8;
          dest += 4;
        }
        while ( a2 != v6 );
      }
      break;
    default:
      return src;
  }
  return src;
}
