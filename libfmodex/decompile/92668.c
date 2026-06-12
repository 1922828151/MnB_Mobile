/*
 * func-name: sub_92668
 * func-address: 0x92668
 * export-type: decompile
 * callers: 0x928cc
 * callees: 0x12da0, 0x3b60c, 0xadb74, 0xadb98
 */

int __fastcall sub_92668(int a1, int a2, float a3)
{
  _DWORD *v4; // r2
  int *v5; // r3
  _DWORD *v6; // lr
  int v7; // r5
  int v8; // r5
  int v9; // r0
  int v10; // r1
  int result; // r0
  float v12; // s15
  _DWORD *v13; // r3
  float v14; // s15
  float v15; // s15
  float v16; // s15

  switch ( a2 )
  {
    case 0:
      *(float *)(a1 + 1872) = a3;
      v12 = pow(10.0, (float)(a3 * 0.0005));
      *(float *)(a1 + 1876) = v12;
      goto LABEL_3;
    case 1:
      v13 = *(_DWORD **)(a1 + 1756);
      if ( a3 >= 0.0 )
        goto LABEL_10;
      goto LABEL_31;
    case 2:
      if ( a3 >= 0.0 )
        v14 = a3 + 0.5;
      else
        v14 = a3 - 0.5;
      *(_DWORD *)(*(_DWORD *)(a1 + 1756) + 4) = (int)v14;
      goto LABEL_3;
    case 3:
      *(float *)(*(_DWORD *)(a1 + 1756) + 8) = a3;
      goto LABEL_3;
    case 4:
      *(float *)(*(_DWORD *)(a1 + 1756) + 12) = a3;
      goto LABEL_3;
    case 5:
      if ( a3 >= 0.0 )
        v15 = a3 + 0.5;
      else
        v15 = a3 - 0.5;
      *(_DWORD *)(*(_DWORD *)(a1 + 1756) + 16) = (int)v15;
      goto LABEL_3;
    case 6:
      *(float *)(*(_DWORD *)(a1 + 1756) + 20) = a3;
      goto LABEL_3;
    case 7:
      if ( a3 >= 0.0 )
        v16 = a3 + 0.5;
      else
        v16 = a3 - 0.5;
      *(_DWORD *)(*(_DWORD *)(a1 + 1756) + 24) = (int)v16;
      goto LABEL_3;
    case 8:
      *(float *)(*(_DWORD *)(a1 + 1756) + 28) = a3;
      goto LABEL_3;
    case 9:
      *(float *)(*(_DWORD *)(a1 + 1756) + 32) = a3;
      goto LABEL_3;
    case 10:
      *(float *)(*(_DWORD *)(a1 + 1756) + 36) = a3;
      goto LABEL_3;
    case 11:
      *(float *)(*(_DWORD *)(a1 + 1756) + 40) = a3;
      goto LABEL_3;
    case 12:
      v13 = *(_DWORD **)(a1 + 1764);
      if ( a3 >= 0.0 )
LABEL_10:
        *v13 = (int)(float)(a3 + 0.5);
      else
LABEL_31:
        *v13 = (int)(float)(a3 - 0.5);
      goto LABEL_3;
    case 13:
      *(float *)(*(_DWORD *)(a1 + 1764) + 4) = a3;
LABEL_3:
      sub_ADB98(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 4632));
      v4 = *(_DWORD **)(a1 + 20);
      v5 = v4 + 5263;
      if ( v4 + 5263 == (_DWORD *)v4[5263] )
      {
        if ( v5 == (int *)v4[5264] )
        {
          sub_3B60C((int)v4, 1, 0);
          v4 = *(_DWORD **)(a1 + 20);
          v5 = (int *)v4[5263];
        }
      }
      else
      {
        v5 = (int *)v4[5263];
      }
      v6 = (_DWORD *)v5[1];
      v7 = *v5;
      v5[3] = a1;
      *v6 = v7;
      v8 = *v5;
      *v5 = (int)(v4 + 5255);
      v9 = v4[1158];
      *(_DWORD *)(v8 + 4) = v6;
      v5[1] = (int)v5;
      v10 = v4[5256];
      v5[6] = 8;
      v5[1] = v10;
      v5[2] = 0;
      v4[5256] = v5;
      *(_DWORD *)v5[1] = v5;
      sub_ADB74(v9);
      result = 0;
      break;
    default:
      result = 37;
      break;
  }
  return result;
}
