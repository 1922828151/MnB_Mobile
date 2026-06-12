/*
 * func-name: sub_38FF8
 * func-address: 0x38ff8
 * export-type: decompile
 * callers: 0x32e94
 * callees: 0x21194
 */

int __fastcall sub_38FF8(float *a1, int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  bool v5; // cc
  bool v8; // cc
  unsigned int v9; // r2
  unsigned int v10; // r3
  int result; // r0
  unsigned int v12; // r4
  float v13; // r3
  unsigned int v14; // [sp+0h] [bp-18h] BYREF
  unsigned int v15[5]; // [sp+4h] [bp-14h] BYREF

  v5 = a3 > 4;
  if ( a3 != 4 )
    v5 = a3 - 1 > 1;
  if ( v5 )
    return 25;
  v8 = a5 > 4;
  if ( a5 != 4 )
    v8 = a5 - 1 > 1;
  if ( v8 )
    return 25;
  v15[0] = 0;
  v14 = 0;
  switch ( a3 )
  {
    case 2u:
      v15[0] = a2;
      break;
    case 4u:
      sub_21194(a2, (int *)v15, *((_DWORD *)a1 + 17), *((_DWORD *)a1 + 6));
      break;
    case 1u:
      v15[0] = (unsigned int)(float)((float)(a1[19] * 0.001) * (float)(unsigned int)a2);
      break;
  }
  switch ( a5 )
  {
    case 2u:
      goto LABEL_32;
    case 4u:
      sub_21194(a4, (int *)&v14, *((_DWORD *)a1 + 17), *((_DWORD *)a1 + 6));
      a4 = v14;
      goto LABEL_19;
    case 1u:
      a4 = (unsigned int)(float)((float)(a1[19] * 0.001) * (float)a4);
LABEL_32:
      v14 = a4;
      goto LABEL_19;
  }
  a4 = v14;
LABEL_19:
  v9 = *((_DWORD *)a1 + 10);
  v10 = v15[0];
  if ( v9 <= v15[0] )
  {
    v10 = 0;
    v15[0] = 0;
  }
  if ( v9 <= a4 )
  {
    a4 = v9 - 1;
    v14 = v9 - 1;
  }
  if ( !a4 )
  {
    a4 = v9 - 1;
    v14 = v9 - 1;
  }
  if ( a4 <= v10 )
    return 37;
  *((_DWORD *)a1 + 12) = v10;
  v12 = 1 - v10 + a4;
  v13 = *a1;
  *((_DWORD *)a1 + 13) = v12;
  if ( !(*(int (__fastcall **)(float *))(LODWORD(v13) + 8))(a1)
    || !*((_DWORD *)a1 + 12) && *((_DWORD *)a1 + 13) == *((_DWORD *)a1 + 10)
    || ((_DWORD)a1[7] & 6) == 0 )
  {
    return 0;
  }
  result = 0;
  *((_DWORD *)a1 + 15) |= 0x10u;
  return result;
}
