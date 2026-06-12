/*
 * func-name: sub_267A0
 * func-address: 0x267a0
 * export-type: decompile
 * callers: 0x24eb4, 0x2bc10, 0x3fa20, 0x3fea0, 0x5c140
 * callees: 0x215ec, 0x21f44, 0x23140, 0x24054, 0x25a00, 0x262d0, 0x266b0, 0xadb74, 0xadb98
 */

int __fastcall sub_267A0(int *a1, _DWORD *a2, int a3, int a4, char a5)
{
  int result; // r0
  int v10; // s15
  int v11; // r8
  int v12; // r2
  int *v13; // r3
  int v14; // r0
  int v15; // lr
  _DWORD *v16; // r12
  int *v17; // r2
  int v18; // lr
  int v19; // r1
  int **v20; // r2
  int *v21; // r3
  int v22; // r3
  int v23; // r1
  float v24[3]; // [sp+0h] [bp-30h] BYREF
  int v25[9]; // [sp+Ch] [bp-24h] BYREF

  if ( !a2 )
    return 37;
  if ( !a1[18] )
    return 36;
  result = sub_24054(a1, a2, a4);
  if ( !result )
  {
    a1[35] |= 0x100u;
    result = sub_25A00(a1, 1);
    if ( !result )
    {
      if ( !a4
        || (!a5 ? (v10 = 1065353216) : (v10 = 0),
            (a1[47] = v10, a1[46] = v10, (result = sub_262D0(a1)) == 0) && (result = sub_23140((int)a1, 0, 2)) == 0) )
      {
        v11 = sub_215EC(a1);
        if ( !v11 )
        {
          v12 = a2[70];
          ++a2[74];
          if ( v12 && a1[16] )
          {
            sub_ADB98(dword_1051B4);
            v13 = (int *)a2[70];
            v14 = dword_1051B4;
            v15 = *v13;
            v16 = (_DWORD *)v13[1];
            v17 = (int *)(a1[16] + 22264);
            v13[2] = 0;
            *v16 = v15;
            v18 = *v13;
            *v13 = (int)v13;
            v19 = *v17;
            *(_DWORD *)(v18 + 4) = v16;
            v13[1] = (int)v17;
            *(_DWORD *)(v19 + 4) = v13;
            v20 = (int **)v13[1];
            *v13 = v19;
            *v20 = v13;
            sub_ADB74(v14);
          }
          if ( a4 )
          {
            (*(void (__fastcall **)(_DWORD *, int *))(*a2 + 160))(a2, v25);
            if ( (v25[0] & 0x10) != 0 )
            {
              v23 = a1[16] + 20992;
              memset(v24, 0, sizeof(v24));
              result = sub_21F44((int)a1, (float *)(v23 + 116), v24);
              if ( result )
                return result;
            }
            v22 = a1[16];
            if ( v22 )
            {
              if ( *(_BYTE *)(*(_DWORD *)(v22 + 22156) + 96) )
              {
                result = sub_266B0((int)a1, ((unsigned int)a1[35] >> 1) & 1);
                if ( result )
                  return result;
              }
            }
          }
          v21 = (int *)a2[65];
          if ( v21 )
          {
            if ( a2[64] )
            {
              a1[41] = 0;
              a1[40] = *v21;
            }
          }
          if ( !a3 )
            return sub_25A00(a1, 0);
        }
        return v11;
      }
    }
  }
  return result;
}
