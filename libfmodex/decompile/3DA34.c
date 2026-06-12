/*
 * func-name: sub_3DA34
 * func-address: 0x3da34
 * export-type: decompile
 * callers: 0x3dbd4, 0x408f0
 * callees: 0xaace4, 0xaadc4, 0xadb74, 0xadb98
 */

int __fastcall sub_3DA34(_DWORD *a1)
{
  _DWORD *v2; // r11
  _DWORD *v3; // r10
  _DWORD *v4; // r2
  _BYTE *v5; // r5
  int v6; // r0
  int v7; // r0
  _DWORD *i; // r3
  _DWORD *v9; // r2
  int v10; // r1
  int v11; // r12
  int v12; // r1
  int v14; // r2
  _DWORD *v15; // [sp+4h] [bp-2Ch]

  v2 = a1 + 5890;
  v3 = a1 + 5804;
  v15 = a1 + 5760;
  sub_AADC4(a1 + 5890);
  sub_ADB98(a1[5889]);
  v4 = (_DWORD *)a1[5804];
  for ( a1[5807] = v4; v4 != v3; a1[5807] = v4 )
  {
    while ( 1 )
    {
      v5 = (_BYTE *)v4[2];
      v6 = a1[5889];
      a1[5808] = *v4;
      sub_ADB74(v6);
      sub_ADB98(a1[5888]);
      if ( !v5[96] )
        break;
      sub_ADB74(a1[5888]);
      sub_ADB98(a1[5889]);
      v4 = (_DWORD *)a1[5808];
      a1[5807] = v4;
      if ( v4 == v3 )
        goto LABEL_6;
    }
    (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)v5 + 52))(v5);
    sub_ADB74(a1[5888]);
    sub_ADB98(a1[5889]);
    v4 = (_DWORD *)a1[5808];
  }
LABEL_6:
  v7 = a1[5889];
  a1[5808] = 0;
  sub_ADB74(v7);
  sub_ADB98(a1[5889]);
  for ( i = (_DWORD *)a1[5809]; v15 + 49 != i; i = (_DWORD *)*i )
  {
    v9 = (_DWORD *)i[2];
    v10 = v9[85];
    if ( v10 )
    {
      if ( *(_BYTE *)(v10 + 96) )
      {
        v11 = v9[33];
        v9[15] |= 0x40u;
        if ( v11 )
        {
          v12 = v9[34];
          if ( v12 )
          {
            *(_DWORD *)(v12 + 60) |= 0x40u;
          }
          else
          {
            v14 = *(_DWORD *)(v11 + 4 * v9[38]);
            if ( v14 )
              *(_DWORD *)(v14 + 60) |= 0x40u;
          }
        }
      }
    }
  }
  sub_ADB74(a1[5889]);
  sub_AACE4(v2, 95);
  return 0;
}
