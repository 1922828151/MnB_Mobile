/*
 * func-name: sub_C3690
 * func-address: 0xc3690
 * export-type: decompile
 * callers: 0xc3aac
 * callees: 0xc1ce0, 0xc1eb0, 0xc2104, 0xc27ac, 0xc3560
 */

int __fastcall sub_C3690(void *a1, int *a2)
{
  int v4; // r6
  int v6; // r3
  __int64 *v7; // r3
  int v8; // r7
  int v9; // r2
  __int64 v10; // r8
  void (__fastcall *v11)(int, _DWORD, _DWORD, _DWORD, int); // r1
  int v12; // r0
  __int64 v13; // r0
  __int64 *v14; // r6
  __int64 *v15; // r12
  __int64 v16; // r2
  int *v17; // r11
  __int64 v18; // r8
  __int64 v19; // [sp+28h] [bp-40h]
  unsigned __int64 v20; // [sp+30h] [bp-38h] BYREF
  int v21; // [sp+3Ch] [bp-2Ch] BYREF

  if ( a2[22] == 1 )
  {
    v6 = a2[1];
    a2[22] = 2;
    if ( !v6 )
    {
      v4 = 0;
      a2[22] = 3;
      return v4;
    }
    v7 = (__int64 *)a2[15];
    v8 = a2[112];
    v9 = a2[18];
    v10 = *v7;
    v21 = v8;
    v20 = -1;
    v19 = sub_C1CE0((int)a1, (int)a2, v9, (int)v7);
    v11 = (void (__fastcall *)(int, _DWORD, _DWORD, _DWORD, int))a2[171];
    if ( v11 && a2[173] )
    {
      v11(*a2, v11, 0, 0, 2);
      v12 = ((int (__fastcall *)(int))a2[173])(*a2);
      *((_QWORD *)a2 + 2) = v12;
      *((_QWORD *)a2 + 1) = v12;
      if ( v12 == -1 )
      {
        v4 = -131;
      }
      else
      {
        v13 = sub_C1EB0((int)a1, (int)a2, (_DWORD *)(a2[16] + 8), *(_DWORD *)(a2[16] + 4), &v21, &v20);
        if ( v13 >= 0 )
        {
          if ( sub_C2104(
                 (int)a1,
                 (int)a2,
                 0,
                 v10,
                 *((_QWORD *)a2 + 1),
                 v20,
                 v21,
                 (_DWORD *)(a2[16] + 8),
                 *(_DWORD *)(a2[16] + 4),
                 0) < 0 )
          {
            v4 = -128;
            goto LABEL_14;
          }
          v14 = (__int64 *)a2[15];
          v15 = (__int64 *)a2[17];
          v16 = v10;
          *(_QWORD *)a2[14] = 0;
          v17 = (int *)a2[16];
          *v14 = v10;
          v18 = v15[1];
          *v17 = v8;
          v15[1] = v18 - v19;
          *v15 = v19;
          LODWORD(v13) = sub_C27AC(a1, (int)a2, v16);
        }
        v4 = v13;
        if ( !(_DWORD)v13 )
          return v4;
      }
    }
    else
    {
      v4 = -131;
      *((_QWORD *)a2 + 1) = -1;
      *((_QWORD *)a2 + 2) = -1;
    }
LABEL_14:
    *a2 = 0;
    sub_C3560(a1, a2);
    return v4;
  }
  return -131;
}
