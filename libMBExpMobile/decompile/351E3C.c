/*
 * func-name: sub_351E3C
 * func-address: 0x351e3c
 * export-type: decompile
 * callers: 0x351fcc, 0x3520ac
 * callees: 0x510e8, 0x351df8
 */

char *__fastcall sub_351E3C(int a1, char *a2, char *a3, unsigned int *a4)
{
  char v4; // r5
  char *result; // r0
  unsigned int v7; // r12
  int v8; // r6
  char v9; // t1
  _DWORD *v10; // r0
  unsigned int v11; // t1
  unsigned int *v12; // [sp+0h] [bp-28h]
  char *v13; // [sp+4h] [bp-24h]
  _DWORD *v14; // [sp+Ch] [bp-1Ch] BYREF

  v4 = a1;
  if ( a1 == 80 )
  {
    v10 = (_DWORD *)((unsigned int)(a3 + 3) & 0xFFFFFFFC);
    v11 = *v10;
    result = (char *)(v10 + 1);
    *a4 = v11;
  }
  else
  {
    switch ( a1 & 0xF )
    {
      case 0:
      case 3:
      case 0xB:
        result = a3 + 4;
        v7 = *(_DWORD *)a3;
        break;
      case 1:
        v7 = 0;
        result = a3;
        v8 = 0;
        do
        {
          v9 = *result++;
          v7 |= (v9 & 0x7F) << v8;
          v8 += 7;
        }
        while ( v9 < 0 );
        break;
      case 2:
        result = a3 + 2;
        v7 = *(unsigned __int16 *)a3;
        break;
      case 4:
      case 0xC:
        result = a3 + 8;
        v7 = *(_DWORD *)a3;
        break;
      case 9:
        v13 = a3;
        v12 = a4;
        result = sub_351DF8(a3, &v14);
        v7 = (unsigned int)v14;
        a3 = v13;
        a4 = v12;
        break;
      case 0xA:
        result = a3 + 2;
        v7 = *(__int16 *)a3;
        break;
      default:
        abort();
        return result;
    }
    if ( v7 )
    {
      if ( (v4 & 0x70) != 0x10 )
        a3 = a2;
      v7 += (unsigned int)a3;
      if ( v4 < 0 )
        v7 = *(_DWORD *)v7;
    }
    *a4 = v7;
  }
  return result;
}
