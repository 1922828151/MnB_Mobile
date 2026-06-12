/*
 * func-name: sub_AE858
 * func-address: 0xae858
 * export-type: decompile
 * callers: 0xae914
 * callees: 0x3a8f4
 */

int __fastcall sub_AE858(int a1, int a2)
{
  int v4; // r0
  _DWORD *v5; // r3
  int v6; // r2
  int result; // r0
  int v8; // [sp+0h] [bp-18h] BYREF
  int v9; // [sp+4h] [bp-14h] BYREF

  v4 = *(_DWORD *)(a1 + 48);
  v8 = 0;
  v9 = 0;
  sub_3A8F4(v4, &v9, &v8);
  v5 = *(_DWORD **)(a1 + 48);
  v6 = v5[5602];
  if ( v6 > 9 )
  {
    if ( v6 != 1000 )
    {
      result = v5[346];
      goto LABEL_4;
    }
LABEL_3:
    result = 2;
    goto LABEL_4;
  }
  if ( v6 >= 7 || v6 == 2 )
    goto LABEL_3;
  result = v5[346];
LABEL_4:
  switch ( a2 )
  {
    case 0:
      result = v5[343];
      break;
    case 1:
      result = v9;
      break;
    case 2:
      result = v8;
      break;
    case 3:
      result = 1;
      break;
    case 4:
      return result;
    default:
      result = -1;
      break;
  }
  return result;
}
