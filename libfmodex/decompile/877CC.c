/*
 * func-name: sub_877CC
 * func-address: 0x877cc
 * export-type: decompile
 * callers: 0x87a74
 * callees: 0x12c08
 */

int __fastcall sub_877CC(int a1, int a2, float *a3, int a4)
{
  int v6; // r1
  int *v7; // r4
  unsigned int v8; // r3
  float *v10; // r7
  int v11; // r6
  float v12; // s15
  float v13; // s15
  int v14; // r1
  int v15; // r3
  float v16; // s15
  int v17; // r3
  float v18; // s15
  int v19; // r3
  float v20; // s15
  int v21; // r3
  float v22; // s13
  float v23; // s14
  float v24; // s15

  if ( a2 )
  {
    switch ( *(_DWORD *)(a1 + 300) )
    {
      case 0:
        if ( a4 )
        {
          v10 = a3;
          v11 = 0;
          do
          {
            ++v11;
            v12 = sin(*(float *)(a1 + 312));
            *v10++ = v12;
            v13 = *(float *)(a1 + 312) + (float)(*(float *)(a1 + 296) * 6.2832);
            *(float *)(a1 + 312) = v13;
            if ( v13 >= 6.2832 )
              *(float *)(a1 + 312) = v13 - 6.2832;
          }
          while ( v11 != a4 );
        }
        break;
      case 1:
        if ( a4 )
        {
          v14 = *(_DWORD *)(a1 + 308);
          v15 = 0;
          do
          {
            ++v15;
            *a3++ = (float)v14;
            v16 = *(float *)(a1 + 296) + *(float *)(a1 + 312);
            *(float *)(a1 + 312) = v16;
            if ( v16 >= 1.0 )
            {
              v14 = -v14;
              *(float *)(a1 + 312) = v16 - 1.0;
            }
          }
          while ( v15 != a4 );
          goto LABEL_19;
        }
        break;
      case 2:
        if ( a4 )
        {
          v17 = 0;
          do
          {
            ++v17;
            *a3++ = (float)(*(float *)(a1 + 312) + *(float *)(a1 + 312)) - 1.0;
            v18 = *(float *)(a1 + 296) + *(float *)(a1 + 312);
            *(float *)(a1 + 312) = v18;
            if ( v18 >= 1.0 )
              *(float *)(a1 + 312) = v18 - 1.0;
          }
          while ( v17 != a4 );
        }
        break;
      case 3:
        if ( a4 )
        {
          v19 = 0;
          do
          {
            ++v19;
            *a3++ = (float)(*(float *)(a1 + 312) * -2.0) + 1.0;
            v20 = *(float *)(a1 + 296) + *(float *)(a1 + 312);
            *(float *)(a1 + 312) = v20;
            if ( v20 >= 1.0 )
              *(float *)(a1 + 312) = v20 - 1.0;
          }
          while ( v19 != a4 );
        }
        break;
      case 4:
        if ( a4 )
        {
          v14 = *(_DWORD *)(a1 + 308);
          v21 = 0;
          v22 = (float)v14;
          do
          {
            *a3++ = *(float *)(a1 + 312);
            v23 = *(float *)(a1 + 296);
            ++v21;
            v24 = *(float *)(a1 + 312) + (float)((float)(v23 + v23) * v22);
            *(float *)(a1 + 312) = v24;
            if ( v24 > 1.0 || v24 < -1.0 )
            {
              v14 = -v14;
              v22 = (float)v14;
              *(float *)(a1 + 312) = (float)((float)((float)v14 * v23) + v24) + (float)((float)v14 * v23);
            }
          }
          while ( v21 != a4 );
LABEL_19:
          *(_DWORD *)(a1 + 308) = v14;
        }
        break;
      case 5:
        if ( a4 )
        {
          v6 = 0;
          v7 = _data_start;
          v8 = _data_start[22];
          do
          {
            ++v6;
            v8 = 214013 * v8 + 2531011;
            *a3++ = (float)((float)(HIWORD(v8) & 0x7FFF) * 0.000061035) - 1.0;
          }
          while ( v6 != a4 );
          v7[22] = v8;
        }
        break;
      default:
        return 0;
    }
  }
  return 0;
}
