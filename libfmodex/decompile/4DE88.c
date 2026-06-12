/*
 * func-name: sub_4DE88
 * func-address: 0x4de88
 * export-type: decompile
 * callers: 0x4d984
 * callees: 0x11c9c, 0xaa180
 */

void __fastcall sub_4DE88(int a1, _DWORD *a2, int a3)
{
  _DWORD *v4; // r3
  int v5; // r2
  int v6; // r3
  int v7; // r4
  int v9; // r1
  char *p_dest; // r2
  int v11; // t1
  void (__fastcall *v12)(int, int, char *, char *, int, int, _DWORD); // r6
  int v13; // r0
  char *v14; // r3
  char *v15; // [sp+10h] [bp-1038h]
  int v16; // [sp+18h] [bp-1030h]
  char dest; // [sp+20h] [bp-1028h] BYREF
  _BYTE v18[4063]; // [sp+21h] [bp-1027h] BYREF

  if ( *a2 )
  {
    if ( *a2 == 4 )
    {
      v6 = a2[6];
      if ( v6 > 0 )
      {
        v7 = 0;
        v16 = a3 + 28;
        do
        {
          v9 = a2[7] + 8 * v7;
          if ( *(_DWORD *)v9 <= 0xFFFu )
          {
            memcpy(&dest, *(const void **)(v9 + 4), *(_DWORD *)v9);
            v18[*(_DWORD *)(a2[7] + 8 * v7) - 1] = 0;
            if ( dest == 61 )
            {
              v14 = v18;
              p_dest = &dest;
            }
            else
            {
              p_dest = v18;
              while ( 1 )
              {
                v11 = (unsigned __int8)*p_dest++;
                if ( v11 == 61 )
                  break;
                if ( !p_dest )
                {
                  v14 = (_BYTE *)(&dword_0 + 1);
                  goto LABEL_19;
                }
              }
              v14 = p_dest--;
            }
LABEL_19:
            *p_dest = 0;
            v12 = *(void (__fastcall **)(int, int, char *, char *, int, int, _DWORD))(a3 + 56);
            v15 = v14;
            v13 = sub_AA180(v14);
            v12(v16, 3, &dest, v15, v13 + 1, 3, 0);
            v6 = a2[6];
          }
          ++v7;
        }
        while ( v6 > v7 );
      }
    }
  }
  else
  {
    v4 = *(_DWORD **)(a3 + 32);
    switch ( a2[10] )
    {
      case 8:
        v4[64] = 1;
        goto LABEL_4;
      case 0x10:
        v4[64] = 2;
        goto LABEL_4;
      case 0x18:
        v4[64] = 3;
        goto LABEL_4;
      case 0x20:
        v4[64] = 4;
LABEL_4:
        v4[65] = a2[9];
        v4[66] = a2[8];
        v5 = a2[12];
        if ( !*((_QWORD *)a2 + 6) )
          v5 = -1;
        v4[68] = v5;
        break;
      default:
        return;
    }
  }
}
