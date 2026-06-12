/*
 * func-name: sub_C1318
 * func-address: 0xc1318
 * export-type: decompile
 * callers: 0x6ab84
 * callees: 0x12c08
 */

void sub_C1318()
{
  int v0; // r7
  int v1; // r6
  float *v2; // r5
  int v3; // r4
  float v4; // s15
  float v5; // s15
  float v6; // s15
  float v7; // s15
  float v8; // s15

  v0 = 0;
  v1 = 32;
  do
  {
    while ( 1 )
    {
      if ( v1 == 256 )
      {
        v2 = (float *)&unk_13BEE4;
        goto LABEL_12;
      }
      if ( v1 <= 256 )
      {
        switch ( v1 )
        {
          case 64:
            v2 = (float *)&unk_135364;
            goto LABEL_12;
          case 128:
            v2 = (float *)&unk_135464;
            goto LABEL_12;
          case 32:
            v2 = (float *)&unk_135664;
            goto LABEL_12;
        }
        goto LABEL_5;
      }
      if ( v1 == 1024 )
      {
        v2 = (float *)&unk_134364;
        goto LABEL_12;
      }
      if ( v1 <= 1024 )
        break;
      if ( v1 == 2048 )
      {
        v2 = (float *)&unk_139EE4;
        goto LABEL_12;
      }
      if ( v1 == 4096 )
      {
        v2 = (float *)&unk_135EE4;
        goto LABEL_12;
      }
LABEL_5:
      ++v0;
      v1 *= 2;
      if ( v0 == 8 )
        return;
    }
    if ( v1 != 512 )
      goto LABEL_5;
    v2 = (float *)&unk_1356E4;
LABEL_12:
    v3 = 0;
    do
    {
      v4 = (float)v3++;
      v5 = (float)((float)(v4 + 0.5) * (float)(1.0 / (float)v1)) * 1.57079633;
      v6 = sin(v5);
      v7 = (float)(v6 * v6) * 1.57079633;
      v8 = sin(v7);
      *v2++ = v8;
    }
    while ( v3 != v1 );
    ++v0;
    v1 *= 2;
  }
  while ( v0 != 8 );
}
