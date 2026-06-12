/*
 * func-name: sub_5D46C
 * func-address: 0x5d46c
 * export-type: decompile
 * callers: 0x5d87c
 * callees: 0x122fc, 0x127f4, 0x12938, 0x3b60c, 0x5d344, 0xadb74, 0xadb98
 */

int __fastcall sub_5D46C(int a1, char *a2, size_t a3, size_t *a4)
{
  int v5; // r9
  int v6; // r3
  unsigned int v7; // r5
  int v8; // r3
  unsigned __int64 v10; // r2
  unsigned __int64 v11; // r0
  unsigned int v12; // r0
  unsigned int v13; // r10
  unsigned int v14; // r6
  char *v15; // r8
  int v16; // r0
  unsigned int v17; // r3
  int v18; // r0
  unsigned int v19; // r3
  int v20; // r1
  int v21; // r0
  unsigned int v22; // [sp+Ch] [bp-64h]
  int v23; // [sp+Ch] [bp-64h]
  unsigned int v24; // [sp+10h] [bp-60h]
  __int64 v25; // [sp+10h] [bp-60h]
  unsigned int v27; // [sp+24h] [bp-4Ch]
  unsigned int v30; // [sp+44h] [bp-2Ch] BYREF

  v5 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1932);
  v27 = *(_DWORD *)(*(_DWORD *)(a1 + 32) + 260);
  memset(a2, 0, a3);
  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 32) + 256);
  if ( !v27 )
  {
LABEL_2:
    v7 = *(_DWORD *)(a1 + 12696);
LABEL_3:
    *(_DWORD *)(a1 + 12696) = v7;
    v8 = 0;
    if ( a4 )
      *a4 = a3;
    return v8;
  }
  switch ( v6 )
  {
    case 1:
      v10 = 8;
      break;
    case 2:
      v10 = 16;
      break;
    case 3:
      v10 = 24;
      break;
    case 4:
    case 5:
      v10 = 32;
      break;
    default:
      switch ( v6 )
      {
        case 0:
          v12 = 0;
          goto LABEL_9;
        case 6:
          v12 = (14 * a3) >> 3;
          goto LABEL_9;
        case 7:
          v12 = (a3 << 6) / 0x24;
          goto LABEL_9;
        case 8:
        case 9:
          v12 = (28 * a3) >> 4;
          goto LABEL_9;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
          v13 = a3;
          goto LABEL_10;
        default:
          goto LABEL_2;
      }
  }
  LODWORD(v11) = 8 * a3;
  HIDWORD(v11) = a3 >> 29;
  v12 = v11 / v10;
LABEL_9:
  v13 = v12 / v27;
LABEL_10:
  v7 = *(_DWORD *)(a1 + 12696);
  if ( !v13 )
    goto LABEL_3;
  v14 = 0;
  v15 = a2;
  if ( !v7 )
    goto LABEL_22;
  while ( 1 )
  {
    do
    {
      v16 = *(_DWORD *)(a1 + 20);
      v17 = v7;
      if ( v7 + v14 > v13 )
        v17 = v13 - v14;
      v30 = v17;
      sub_3B60C(v16, 1, 0);
      sub_ADB98(v5);
      if ( a2 )
      {
        v18 = (*(int (__fastcall **)(_DWORD, char *, unsigned int *, int, int, _DWORD))(**(_DWORD **)(a1 + 280) + 16))(
                *(_DWORD *)(a1 + 280),
                v15,
                &v30,
                2,
                2,
                *(_DWORD *)(a1 + 12716));
        if ( v18 )
        {
          v23 = v18;
          sub_ADB74(v5);
          return v23;
        }
        ++*(_DWORD *)(a1 + 12716);
      }
      v19 = v30;
      v20 = *(_DWORD *)(*(_DWORD *)(a1 + 32) + 256);
      switch ( v20 )
      {
        case 1:
          v25 = 8;
          goto LABEL_19;
        case 2:
          v25 = 16;
          goto LABEL_19;
        case 3:
          v25 = 24;
          goto LABEL_19;
        case 4:
        case 5:
          v25 = 32;
LABEL_19:
          v19 = v27 * ((v25 * v30) >> 3);
          break;
        default:
          switch ( v20 )
          {
            case 0:
              v19 = 0;
              break;
            case 6:
              v19 = (v30 + 13) / 0xE * 8 * v27;
              break;
            case 7:
              v19 = ((v30 + 63) >> 6) * 36 * v27;
              break;
            case 8:
            case 9:
              v19 = (v30 + 27) / 0x1C * 16 * v27;
              break;
            case 10:
            case 11:
            case 12:
            case 13:
            case 15:
              goto LABEL_20;
            default:
              v19 = v24;
              break;
          }
          break;
      }
LABEL_20:
      v22 = v19;
      sub_ADB74(v5);
      v14 += v30;
      v7 -= v30;
      if ( v14 >= v13 )
        goto LABEL_3;
      v15 += v22;
      v24 = v22;
    }
    while ( v7 );
LABEL_22:
    v21 = sub_5D344(a1);
    if ( v21 )
      return v21;
    v7 = *(_DWORD *)(a1 + 12700);
  }
}
