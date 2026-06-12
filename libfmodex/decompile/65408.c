/*
 * func-name: sub_65408
 * func-address: 0x65408
 * export-type: decompile
 * callers: 0x6a140
 * callees: none
 */

int __fastcall sub_65408(int a1, int a2, _DWORD *a3)
{
  int v3; // r4
  int v4; // r1
  int v5; // r2
  int i; // r3
  float v7; // s13
  float v8; // s14

  if ( a3[4] == 2 )
  {
    if ( a3[5] )
    {
      v4 = a2 + 72;
      v3 = 1;
      goto LABEL_5;
    }
  }
  else
  {
    v3 = a3[16] - 1;
    if ( v3 >= 0 )
    {
      if ( a3[16] == 1 )
        return 0;
      v4 = a2 + 72;
LABEL_5:
      while ( 1 )
      {
        v5 = v4;
        for ( i = 0; i != 32; i += 4 )
        {
          v7 = *(float *)(v4 + i);
          v8 = *(float *)(v5 - 4);
          *(float *)(v5 - 4) = (float)(v8 * *(float *)((char *)&unk_113F94 + i))
                             - (float)(v7 * *(float *)((char *)&unk_11703C + i));
          v5 -= 4;
          *(float *)(v4 + i) = (float)(v7 * *(float *)((char *)&unk_113F94 + i))
                             + (float)(v8 * *(float *)((char *)&unk_11703C + i));
        }
        if ( !--v3 )
          break;
        v4 += 72;
      }
      return 0;
    }
  }
  return 19;
}
