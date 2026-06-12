/*
 * func-name: sub_AC988
 * func-address: 0xac988
 * export-type: decompile
 * callers: 0xacce8, 0xacea8
 * callees: 0x11c18, 0x12bcc
 */

char *__fastcall sub_AC988(int a1)
{
  FILE *v2; // r0
  int v4; // r3
  int v5; // r0
  int v6; // lr
  int v7; // r1
  int v8; // r12
  int v9; // r8
  FILE *v10; // r3
  _WORD v11[2]; // [sp+0h] [bp-58h] BYREF
  int v12; // [sp+4h] [bp-54h]
  int v13; // [sp+8h] [bp-50h]
  int v14; // [sp+Ch] [bp-4Ch]
  int v15; // [sp+10h] [bp-48h]
  int v16; // [sp+14h] [bp-44h]
  int v17; // [sp+18h] [bp-40h]
  int v18; // [sp+1Ch] [bp-3Ch]
  int v19; // [sp+20h] [bp-38h]
  int v20; // [sp+24h] [bp-34h]
  _BYTE ptr[4]; // [sp+28h] [bp-30h] BYREF
  int v22; // [sp+2Ch] [bp-2Ch]
  _BYTE v23[4]; // [sp+30h] [bp-28h] BYREF
  int v24; // [sp+34h] [bp-24h]
  _WORD v25[16]; // [sp+38h] [bp-20h] BYREF

  v2 = *(FILE **)(a1 + 932);
  if ( !v2 )
    return (char *)&dword_24 + 1;
  fseek(v2, 0, 0);
  v4 = *(_DWORD *)(a1 + 928);
  strcpy((char *)v25, "fmt (");
  v25[3] = 0;
  if ( v4 == 5 )
  {
    v5 = *(_DWORD *)(a1 + 912);
    if ( v5 <= 2 )
      v6 = 3;
    else
      v6 = 65534;
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 912);
    v6 = 1;
  }
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v7 = *(_DWORD *)(a1 + 920);
  v8 = *(_DWORD *)(a1 + 916);
  v11[1] = v5;
  v11[0] = v6;
  v12 = v8;
  HIWORD(v14) = v7;
  LOWORD(v14) = v7 * v5 / 8;
  v13 = v5 * v8 * v7 / 8;
  if ( v6 == 65534 )
  {
    HIWORD(v15) = v7;
    LOWORD(v15) = 22;
    v16 = 0;
    if ( v4 == 5 )
    {
      v17 = 3;
      v18 = 0x100000;
      v19 = -1442840448;
      v20 = 1905997824;
    }
    else
    {
      v17 = 1;
      v18 = 0x100000;
      v19 = -1442840448;
      v20 = 1905997824;
    }
  }
  v9 = *(_DWORD *)(a1 + 924);
  v10 = *(FILE **)(a1 + 932);
  v22 = v9 + 56;
  qmemcpy(v23, "data", sizeof(v23));
  v24 = v9;
  qmemcpy(ptr, "RIFF", sizeof(ptr));
  fwrite(ptr, 8u, 1u, v10);
  fwrite("WAVE", 4u, 1u, *(FILE **)(a1 + 932));
  fwrite(v25, 8u, 1u, *(FILE **)(a1 + 932));
  fwrite(v11, 0x28u, 1u, *(FILE **)(a1 + 932));
  fwrite(v23, 8u, 1u, *(FILE **)(a1 + 932));
  return 0;
}
