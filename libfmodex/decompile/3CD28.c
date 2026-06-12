/*
 * func-name: sub_3CD28
 * func-address: 0x3cd28
 * export-type: decompile
 * callers: 0x43a6c, 0xa38b0
 * callees: 0x35424, 0x35940, 0xa8de8, 0xaa5ec, 0xadb74, 0xadb98
 */

int __fastcall sub_3CD28(int result, int a2, int **a3)
{
  int v4; // r5
  int v6; // r6
  int *v7; // r10
  int v8; // r2
  int **v9; // r3
  int v10; // r0

  v4 = result;
  if ( !a3 )
    result = 37;
  v6 = dword_1051B4;
  if ( a3 )
  {
    v7 = (int *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 76, "../src/fmod_systemi.cpp", 9758, 0);
    sub_35424(v7);
    if ( v7 )
    {
      sub_ADB98(dword_1051B4);
      v8 = *(_DWORD *)(v4 + 22276);
      v7[1] = v4 + 22276;
      *(_DWORD *)(v8 + 4) = v7;
      v9 = (int **)v7[1];
      *v7 = v8;
      *v9 = v7;
      v7[4] = v4;
      sub_ADB74(dword_1051B4);
      if ( !a2 )
      {
        v7[13] = 0;
        goto LABEL_7;
      }
      v10 = sub_AA5EC(a2);
      v7[13] = v10;
      if ( v10 )
      {
LABEL_7:
        result = 0;
        *a3 = v7;
        return result;
      }
      if ( v6 )
      {
        sub_ADB98(v6);
        sub_35940(v7);
        sub_ADB74(v6);
        return 43;
      }
      sub_35940(v7);
    }
    return 43;
  }
  return result;
}
