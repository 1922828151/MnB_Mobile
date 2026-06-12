/*
 * func-name: sub_A14EC
 * func-address: 0xa14ec
 * export-type: decompile
 * callers: 0xa18c8, 0xab544, 0xabaa4, 0xad4b8, 0xae938
 * callees: 0x12938, 0x12c08, 0x3b60c, 0x98a64, 0xa13b4, 0xadb74, 0xadb98, 0xade34
 */

int __fastcall sub_A14EC(_DWORD *a1, int a2, int a3)
{
  _DWORD *v4; // r0
  bool v5; // zf
  int v6; // r8
  int v7; // r4
  int v8; // r3
  int v9; // r9
  int v10; // r2
  int result; // r0
  int v12; // r10
  int v13; // r10
  int v14; // r3
  float v15; // s18
  float *v16; // r6
  int v17; // r4
  int v18; // r3
  float v19; // s16
  float v20; // s20
  double v21; // d6
  float *v22; // r0
  float v23; // s15
  unsigned int v24; // [sp+10h] [bp-78h]
  int v26; // [sp+1Ch] [bp-6Ch]
  int v27; // [sp+28h] [bp-60h]
  int v28; // [sp+2Ch] [bp-5Ch]
  int v29; // [sp+30h] [bp-58h]
  float v30; // [sp+38h] [bp-50h] BYREF
  int v31; // [sp+3Ch] [bp-4Ch] BYREF

  v4 = (_DWORD *)a1[12];
  v5 = a2 == 0;
  if ( a2 )
    v5 = a3 == 0;
  v6 = a3;
  v28 = v4[484];
  v29 = v4[483];
  if ( v5 )
    return 37;
  v7 = v4[343];
  v8 = v4[5602];
  v9 = v4[342];
  v27 = v4[346];
  if ( v8 > 9 )
  {
    if ( v8 != 1000 )
    {
LABEL_6:
      v10 = v4[346];
      goto LABEL_7;
    }
    goto LABEL_11;
  }
  if ( v8 >= 7 )
  {
LABEL_11:
    v10 = 2;
    goto LABEL_7;
  }
  if ( v8 != 2 )
    goto LABEL_6;
  v10 = 2;
LABEL_7:
  switch ( v9 )
  {
    case 1:
      v12 = 1;
      goto LABEL_15;
    case 2:
      v12 = 2;
      goto LABEL_15;
    case 3:
      v12 = 3;
      goto LABEL_15;
    case 4:
    case 5:
      v12 = 4;
LABEL_15:
      v13 = v10 * v12;
LABEL_16:
      v26 = v4[487];
      if ( !v26 )
        return 37;
      if ( sub_3B60C((int)v4, 0, 0) == 43 )
        byte_133D7C = 1;
      sub_ADB98(v28);
      sub_ADB98(v29);
      if ( a1[18] )
        sub_A13B4((int)a1);
      v14 = a1[12];
      v15 = 48000.0 / (float)v7;
      v24 = 0;
      do
      {
        *(_BYTE *)(v14 + 1944) = 1;
        v31 = v6;
        v16 = (float *)(a2 + v13 * v24);
        if ( byte_133D7C )
        {
          memset((void *)(a2 + v13 * v24), 0, v13 * v6);
          if ( v6 )
          {
            v17 = 0;
            v18 = dword_133D78;
            do
            {
              ++v17;
              v19 = (float)v18 * v15;
              v20 = sin((float)(v19 * 0.0001));
              v21 = sin((float)(v19 * 0.05));
              v22 = v16;
              v16 = (float *)((char *)v16 + v13);
              v23 = v21;
              v30 = v23;
              sub_98A64(v22, (unsigned __int8 *)&v30, v9, 5, 1u, 1, 1, (float)(v20 * 0.25) + 0.25);
              v18 = ++dword_133D78;
            }
            while ( v17 != v6 );
          }
          ++dword_133D74;
        }
        else
        {
          (*(void (__fastcall **)(int, unsigned int, int *, _DWORD, int, _DWORD))(*(_DWORD *)v26 + 16))(
            v26,
            a2 + v13 * v24,
            &v31,
            *(_DWORD *)(v14 + 22408),
            v27,
            a1[15]++);
        }
        v14 = a1[12];
        v6 -= v31;
        v24 += v31;
        *(_BYTE *)(v14 + 1944) = 0;
      }
      while ( v6 );
      sub_ADB74(v29);
      sub_ADB74(v28);
      *(_QWORD *)(a1[12] + 2016) += v24;
      sub_ADE34(a1[12] + 1400);
      result = 0;
      break;
    default:
      switch ( v9 )
      {
        case 0:
          v12 = 0;
          goto LABEL_15;
        case 6:
          v12 = 8;
          goto LABEL_15;
        case 7:
          v12 = 36;
          goto LABEL_15;
        case 8:
        case 9:
          v12 = 16;
          goto LABEL_15;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
          v13 = 1;
          goto LABEL_16;
        default:
          result = 25;
          break;
      }
      return result;
  }
  return result;
}
