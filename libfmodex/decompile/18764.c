/*
 * func-name: sub_18764
 * func-address: 0x18764
 * export-type: decompile
 * callers: none
 * callees: 0x122fc, 0x127f4, 0x18164
 */

int __fastcall sub_18764(int a1, unsigned int a2, unsigned int a3)
{
  bool v3; // cc
  int v7; // r4
  int v9; // r3
  unsigned int v10; // r7
  int v11; // r8
  int v12; // r0
  unsigned __int64 v13; // r0
  unsigned int v14; // r0
  unsigned int v15; // r6
  int v16; // [sp+0h] [bp-20h] BYREF
  unsigned int v17; // [sp+4h] [bp-1Ch] BYREF

  v3 = a3 > 4;
  if ( a3 != 4 )
    v3 = a3 - 1 > 1;
  if ( v3 )
    return 25;
  v7 = *(_DWORD *)(a1 + 28);
  if ( v7 )
  {
    v7 = (*(int (__fastcall **)(_DWORD, unsigned int *, int))(*(_DWORD *)v7 + 92))(*(_DWORD *)(a1 + 28), &v17, 2);
    if ( !v7 )
    {
      if ( a3 == 2 )
      {
LABEL_20:
        if ( a2 >= v17 )
          a2 = v17;
        *(_DWORD *)(a1 + 48) = a2;
        return v7;
      }
      if ( a3 != 4 )
      {
        if ( a3 != 1 )
        {
LABEL_10:
          *(_DWORD *)(a1 + 48) = 0;
          return v7;
        }
        a2 = (unsigned int)(float)((float)(*(float *)(*(_DWORD *)(a1 + 28) + 76) * 0.001) * (float)a2);
        goto LABEL_20;
      }
      v9 = *(_DWORD *)(a1 + 28);
      v10 = *(_DWORD *)(v9 + 68);
      v11 = *(_DWORD *)(v9 + 24);
      if ( !v10 )
        goto LABEL_10;
      v12 = *(_DWORD *)(v9 + 24);
      v16 = 0;
      sub_18164(v12, &v16);
      if ( !v16 )
      {
        switch ( v11 )
        {
          case 0:
            LODWORD(v13) = 0;
            goto LABEL_15;
          case 6:
            LODWORD(v13) = (14 * a2) >> 3;
            goto LABEL_15;
          case 7:
            LODWORD(v13) = (a2 << 6) / 0x24;
            goto LABEL_15;
          case 8:
          case 9:
            LODWORD(v13) = (28 * a2) >> 4;
            goto LABEL_15;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            goto LABEL_20;
          default:
            goto LABEL_10;
        }
      }
      v13 = 8 * (unsigned __int64)a2 / v16;
LABEL_15:
      v14 = (unsigned int)v13 / v10;
      if ( v14 >= v17 )
        v15 = v17;
      else
        v15 = v14;
      *(_DWORD *)(a1 + 48) = v15;
    }
  }
  return v7;
}
