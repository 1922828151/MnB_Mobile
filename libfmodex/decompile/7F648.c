/*
 * func-name: sub_7F648
 * func-address: 0x7f648
 * export-type: decompile
 * callers: 0x7f774
 * callees: 0x3b60c, 0xadb74, 0xadb98
 */

int __fastcall sub_7F648(int a1, int a2, float a3)
{
  int v3; // r3
  int result; // r0
  _DWORD *v6; // r3
  int *v7; // r2
  _DWORD *v8; // lr
  int v9; // r5
  int v10; // r5
  int v11; // r0
  int v12; // r1

  v3 = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 364) = *(_DWORD *)(v3 + 1384);
  switch ( a2 )
  {
    case 0:
      *(float *)(a1 + 316) = a3;
      goto LABEL_4;
    case 1:
      *(float *)(a1 + 320) = a3;
      goto LABEL_4;
    case 2:
      *(_DWORD *)(a1 + 312) = (int)a3;
      if ( (int)a3 )
        *(_DWORD *)(a1 + 364) = (int)a3;
      goto LABEL_4;
    case 3:
      *(float *)(a1 + 324) = a3;
      goto LABEL_4;
    case 4:
      *(float *)(a1 + 328) = a3;
LABEL_4:
      sub_ADB98(*(_DWORD *)(v3 + 4632));
      v6 = *(_DWORD **)(a1 + 20);
      v7 = v6 + 5263;
      if ( v6 + 5263 == (_DWORD *)v6[5263] )
      {
        if ( v7 == (int *)v6[5264] )
        {
          sub_3B60C(*(_DWORD *)(a1 + 20), 1, 0);
          v6 = *(_DWORD **)(a1 + 20);
          v7 = (int *)v6[5263];
        }
      }
      else
      {
        v7 = (int *)v6[5263];
      }
      v8 = (_DWORD *)v7[1];
      v9 = *v7;
      v7[3] = a1;
      *v8 = v9;
      v10 = *v7;
      *v7 = (int)(v6 + 5255);
      v11 = v6[1158];
      *(_DWORD *)(v10 + 4) = v8;
      v7[1] = (int)v7;
      v12 = v6[5256];
      v7[6] = 8;
      v7[1] = v12;
      v7[2] = 0;
      v6[5256] = v7;
      *(_DWORD *)v7[1] = v7;
      sub_ADB74(v11);
      result = 0;
      break;
    default:
      result = 37;
      break;
  }
  return result;
}
