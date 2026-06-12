/*
 * func-name: sub_54078
 * func-address: 0x54078
 * export-type: decompile
 * callers: 0x57514
 * callees: 0x524d4, 0x53ca4, 0x53fc8
 */

int __fastcall sub_54078(int a1, const void **a2, _WORD *a3, int a4, char a5, int a6)
{
  _WORD *v6; // r7
  unsigned __int16 v8; // r10
  __int16 v9; // r8
  __int16 v10; // r5
  unsigned int v11; // r4
  unsigned int v12; // r6
  int v13; // r3
  __int16 v14; // r3
  __int16 v15; // r3
  unsigned int v16; // r2
  unsigned int v17; // r3
  char *v19; // [sp+Ch] [bp-3Ch]
  int v20; // [sp+10h] [bp-38h]
  int v22[11]; // [sp+1Ch] [bp-2Ch] BYREF

  v6 = a3;
  v20 = a4;
  if ( !a3 || !a2 || !*a2 )
    return 37;
  if ( !a4 )
    return a4;
  do
  {
    v19 = sub_53FC8(a1, a2);
    if ( v19 )
      break;
    v8 = v20;
    if ( v20 >= 0x4000 )
      v8 = 0x4000;
    if ( v8 )
    {
      v9 = 0;
      v10 = 0;
      v11 = 17;
      v12 = 0;
      while ( 1 )
      {
        sub_524D4(a1, v11, v22);
        if ( v11 <= 6 )
          break;
        if ( v11 > 0x10 )
        {
          if ( v11 != 17 )
          {
            v19 = (_BYTE *)(&off_18 + 1);
            sub_53CA4(a1);
            return (int)v19;
          }
          if ( (v22[0] & 0x10000) == 0 )
          {
            v14 = v22[0];
            goto LABEL_12;
          }
          v11 = (unsigned __int8)(LOBYTE(v22[0]) + 1);
LABEL_16:
          if ( v12 >= v8 )
            goto LABEL_23;
        }
        else
        {
          v13 = v22[0];
          v16 = (unsigned __int16)((0xFFFF >> (17 - v11)) - 8);
          if ( v16 >= v22[0] || v22[0] > (unsigned int)(unsigned __int16)((0xFFFF >> (17 - v11)) + 8) )
          {
            if ( v11 <= 0xF )
LABEL_11:
              v14 = (__int16)(v13 << (16 - v11)) >> (16 - v11);
            else
              v14 = v22[0];
LABEL_12:
            v10 += v14;
            v6 += a6;
            v12 = (unsigned __int16)(v12 + 1);
            v9 += v10;
            if ( a5 )
              v15 = v9;
            else
              v15 = v10;
            *v6 = v15;
            goto LABEL_16;
          }
          v17 = v22[0] - v16;
          v22[0] = v17;
          if ( v17 < v11 )
            goto LABEL_32;
LABEL_22:
          v11 = (unsigned __int8)(v17 + 1);
          if ( v12 >= v8 )
            goto LABEL_23;
        }
      }
      v13 = v22[0];
      if ( v22[0] != 1 << (v11 - 1) )
        goto LABEL_11;
      sub_524D4(a1, 4u, v22);
      v17 = v22[0] + 1;
      v22[0] = v17;
      if ( v17 >= v11 )
        goto LABEL_22;
LABEL_32:
      v11 = (unsigned __int8)v17;
      goto LABEL_16;
    }
LABEL_23:
    sub_53CA4(a1);
    v20 -= v8;
  }
  while ( v20 );
  return (int)v19;
}
