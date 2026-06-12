/*
 * func-name: sub_4D984
 * func-address: 0x4d984
 * export-type: decompile
 * callers: 0x4dcf0
 * callees: 0x18164, 0xa483c, 0xa52b0, 0xa8de8, 0xb5374, 0xb5390, 0xb7944, 0xb7a08, 0xb8c64
 */

int __fastcall sub_4D984(_DWORD *a1, char a2)
{
  int *v3; // r12
  int v5; // r6
  int v7; // r0
  int v8; // r0
  int v9; // r1
  int v10; // r3
  int v11; // r3
  int v12; // r8
  int v13; // r10
  int v14; // r1
  int v15; // r0
  unsigned int v16; // [sp+20h] [bp-38h] BYREF
  int v17; // [sp+24h] [bp-34h] BYREF
  _BYTE v18[4]; // [sp+28h] [bp-30h] BYREF
  int v19; // [sp+2Ch] [bp-2Ch] BYREF

  v3 = (int *)a1[6];
  a1[17] = 6;
  a1[67] = 0;
  a1[7] = 0;
  a1[8] = 0;
  _data_start = v3;
  v5 = sub_A483C(a1[68], 0, 0);
  if ( !v5 )
  {
    v5 = sub_A52B0(a1[68], v18, 1, 4, &v19);
    if ( !v5 )
    {
      if ( v19 != 4 )
        return 19;
      if ( v18[0] != 102 || v18[1] != 76 || v18[2] != 97 || v18[3] != 67 )
        return 25;
      v5 = sub_A483C(a1[68], 0, 0);
      if ( v5 )
        return v5;
      v7 = sub_B7A08();
      a1[70] = v7;
      if ( !v7
        || !sub_B5374(v7, 0)
        || !sub_B5390(a1[70], 4)
        || sub_B7944(
             a1,
             a1[70],
             sub_4D944,
             sub_4D920,
             sub_4E0DC,
             sub_4D724,
             sub_4E090,
             sub_4DCFC,
             sub_4DE88,
             nullsub_9,
             a1) )
      {
        return 19;
      }
      v8 = sub_A8DE8(_data_start[1], 296, "../src/fmod_codec_flac.cpp", 480, 0);
      a1[16] = v8;
      if ( !v8 )
        return 43;
      a1[8] = v8;
      sub_B8C64(a1, a1[70]);
      v9 = a1[8];
      if ( *(_DWORD *)(v9 + 272) != -1 || a2 < 0 )
      {
        v5 = (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)a1[68] + 12))(a1[68], v9 + 268);
        if ( !v5 )
        {
          v10 = a1[8];
          a1[51] = 0;
          v5 = sub_18164(*(_DWORD *)(v10 + 256), &v17);
          if ( !v5 )
          {
            v11 = a1[8];
            v12 = *(_DWORD *)(v11 + 256);
            v13 = *(_DWORD *)(v11 + 260);
            v16 = 0;
            sub_18164(v12, &v16);
            if ( !v16 )
            {
              switch ( v12 )
              {
                case 0:
                  a1[62] = 0;
                  goto LABEL_24;
                case 6:
                case 8:
                case 9:
                  a1[62] = 4688;
                  goto LABEL_23;
                case 7:
                  a1[62] = 4608;
                  goto LABEL_23;
                case 10:
                case 11:
                case 12:
                case 13:
                case 15:
                  v14 = 0x2000;
                  a1[62] = 0x2000;
                  goto LABEL_27;
                default:
                  return 25;
              }
            }
            a1[62] = (v16 << 10) & 0x1FFFFFFF | (v16 >> 19 << 29);
LABEL_23:
            v14 = a1[62] * v13;
            a1[62] = v14;
            if ( !v14 )
              goto LABEL_24;
LABEL_27:
            v15 = sub_A8DE8(_data_start[1], v14, "../src/fmod_codec_flac.cpp", 534, 0);
            a1[60] = v15;
            if ( v15 )
            {
              a1[59] = v15;
LABEL_24:
              a1[7] = 0;
              return v5;
            }
            return 43;
          }
        }
      }
      else
      {
        return 19;
      }
    }
  }
  return v5;
}
