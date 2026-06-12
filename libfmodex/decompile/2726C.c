/*
 * func-name: sub_2726C
 * func-address: 0x2726c
 * export-type: decompile
 * callers: 0x2bc10, 0x5c140, 0xa0234
 * callees: none
 */

int __fastcall sub_2726C(int a1, int *a2, int a3, int a4, int *a5, char a6)
{
  int *v6; // r11
  int v8; // r6
  int result; // r0
  int v10; // r7
  int v11; // r5
  int v12; // r8
  _DWORD *v13; // r3
  int v14; // r12
  int v15; // r3
  int v16; // r2
  int i; // r2
  int v18; // r3
  int v19; // t1
  int v20; // r1
  int v21; // r3
  int v22; // r3
  int v23; // r2
  _BYTE v25[41]; // [sp+Fh] [bp-29h] BYREF

  v6 = a2;
  if ( a2 )
  {
    if ( a3 == -1 )
    {
      v10 = *(_DWORD *)(a1 + 4);
      if ( v10 > 0 )
      {
        v11 = 0;
        v12 = 0;
        do
        {
          v13 = *(_DWORD **)(*(_DWORD *)(a1 + 20) + 4 * v11);
          v14 = v13[10];
          if ( (v14 & 0x110) == 0 && ((v14 & 0x1000) == 0 || a6) )
          {
            if ( !(*(int (__fastcall **)(_DWORD, _BYTE *, int))(*v13 + 144))(
                    *(_DWORD *)(*(_DWORD *)(a1 + 20) + 4 * v11),
                    v25,
                    1) )
            {
              result = v25[0];
              if ( !v25[0] )
              {
                v15 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 4 * v11);
                v16 = *(_DWORD *)(v15 + 40);
                v6[v12++] = v15;
                *(_DWORD *)(v15 + 40) = v16 & 0xFFFFEE6F | 0x110;
                if ( v12 == a4 )
                {
                  if ( !a5 )
                    return 0;
                  *a5 = v12;
                  return result;
                }
              }
            }
            v10 = *(_DWORD *)(a1 + 4);
          }
          ++v11;
        }
        while ( v10 > v11 );
        v8 = v12;
        if ( v12 > 0 )
        {
          for ( i = 0; i != v12; ++i )
          {
            v19 = *v6++;
            v18 = v19;
            if ( v19 )
            {
              v20 = *(v6 - 1);
              *(_DWORD *)(v18 + 40) &= ~0x10u;
              *(_DWORD *)(v20 + 40) = *(_DWORD *)(v20 + 40) & 0xFFFFFE7F | 0x80;
            }
          }
        }
LABEL_6:
        if ( a5 )
        {
          result = 10;
          *a5 = v8;
          return result;
        }
        return 10;
      }
LABEL_5:
      v8 = 0;
      goto LABEL_6;
    }
    if ( a3 < 0 || a3 >= *(_DWORD *)(a1 + 4) )
      goto LABEL_5;
    if ( a4 > 1 )
      return 10;
    v21 = *(_DWORD *)(a1 + 20);
    result = 0;
    v22 = *(_DWORD *)(v21 + 4 * a3);
    v23 = *(_DWORD *)(v22 + 40);
    *a2 = v22;
    *(_DWORD *)(v22 + 40) = v23 & 0xFFFFFE6F | 0x110;
  }
  else
  {
    result = 37;
    if ( a5 )
      *a5 = 0;
  }
  return result;
}
