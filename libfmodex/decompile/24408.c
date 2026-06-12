/*
 * func-name: sub_24408
 * func-address: 0x24408
 * export-type: decompile
 * callers: 0x244a4
 * callees: 0x243a0
 */

int __fastcall sub_24408(int a1, float a2, int a3)
{
  float v3; // s15
  float v4; // s16
  float v5; // s14
  float v6; // s15

  v3 = a2;
  v4 = *(float *)(a1 + 388);
  if ( v4 >= a2 )
    goto LABEL_9;
  v5 = *(float *)(a1 + 392);
  if ( a2 > v5 )
    v3 = *(float *)(a1 + 392);
  if ( a3 != 0x400000 )
  {
    if ( a3 == 0x4000000 )
      goto LABEL_9;
    if ( a3 != 0x200000 )
    {
      if ( v3 > 0.0 )
      {
        v6 = v4 / COERCE_FLOAT(sub_243A0(a1, v3));
        return LODWORD(v6);
      }
LABEL_9:
      v6 = 1.0;
      return LODWORD(v6);
    }
  }
  if ( v4 >= v5 )
    v6 = 1.0;
  else
    v6 = v5 - v3;
  if ( v4 < v5 )
    v6 = v6 / (float)(v5 - v4);
  if ( a3 != 0x200000 )
    v6 = v6 * v6;
  return LODWORD(v6);
}
