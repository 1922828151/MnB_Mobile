/*
 * func-name: sub_73168
 * func-address: 0x73168
 * export-type: decompile
 * callers: 0x61f78, 0x6ab84, 0x71efc, 0x73168
 * callees: 0x73168, 0xa483c, 0xa49c0, 0xa52b0, 0xa87e0, 0xa8de8, 0xaa2f8
 */

int __fastcall sub_73168(_DWORD *a1, unsigned int a2)
{
  unsigned int v3; // r6
  int v4; // r1
  int v5; // r5
  int v6; // r0
  int v7; // r1
  int v8; // r0
  int v9; // r7
  int v10; // r3
  bool v11; // cf
  int v13; // r0
  int v14; // r2
  int v15; // r1
  int v16; // r7
  int v17; // r10
  int v18; // r8
  int v19; // r3
  int v20; // r0
  int v21; // r10
  int v22; // r0
  int v23; // r2
  int v24; // r2
  int v25; // r3
  int v26; // r1
  int v27; // r2
  int v28; // r0
  int v29; // r0
  int v31; // [sp+18h] [bp-A8h]
  _BYTE v32[28]; // [sp+34h] [bp-8Ch] BYREF
  int v33; // [sp+50h] [bp-70h]
  int v34; // [sp+60h] [bp-60h]
  int v35; // [sp+64h] [bp-5Ch]
  _WORD v36[10]; // [sp+70h] [bp-50h] BYREF
  int v37; // [sp+84h] [bp-3Ch]
  _BYTE v38[4]; // [sp+88h] [bp-38h] BYREF
  unsigned int v39; // [sp+8Ch] [bp-34h]
  int v40; // [sp+90h] [bp-30h] BYREF
  int v41; // [sp+94h] [bp-2Ch] BYREF

  v31 = sub_A49C0(a1[68], &v41);
  if ( v31 )
    return v31;
  v3 = 4;
  v4 = v41 - 8;
  for ( v41 -= 8; ; v4 = v41 )
  {
    v5 = sub_A483C(a1[68], v4 + 8, 0);
    if ( v5 )
      break;
    v6 = sub_A52B0(a1[68], v38, 1, 8, 0);
    if ( v6 )
    {
      v5 = v6;
      break;
    }
    if ( !sub_AA2F8(v38, "fmt ", 4) )
    {
      v7 = v39;
      if ( v39 < 0x28 )
        v7 = 40;
      v8 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], v7, "../src/fmod_codec_wav_riff.cpp", 73, 0);
      a1[93] = v8;
      if ( !v8 )
        return 43;
      v5 = sub_A52B0(a1[68], v8, 1, v39, 0);
      if ( v5 )
        break;
      goto LABEL_10;
    }
    if ( !sub_AA2F8(v38, "cue ", 4) )
    {
      v13 = sub_A52B0(a1[68], a1 + 80, 4, 1, 0);
      v14 = a1[80];
      v5 = v13;
      if ( v14 )
      {
        v15 = a1[81];
        if ( v15 )
        {
          sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v15, "../src/fmod_codec_wav_riff.cpp", 120);
          v14 = a1[80];
        }
        v16 = 0;
        v17 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 292 * v14, "../src/fmod_codec_wav_riff.cpp", 123, 0);
        a1[81] = v17;
        if ( !v17 )
          return 43;
        if ( (int)a1[80] > 0 )
        {
          v18 = 0;
          while ( 1 )
          {
            v20 = sub_A52B0(a1[68], v36, 1, 24, 0);
            v21 = v17 + v16;
            ++v18;
            v16 += 292;
            if ( v20 )
              break;
            *(_DWORD *)(v21 + 16) = v21 + 36;
            *(_DWORD *)(v21 + 24) = v37 & ~(v37 >> 31);
            v19 = a1[80];
            *(_WORD *)(v21 + 30) = v36[0];
            if ( v19 <= v18 )
              break;
            v17 = a1[81];
          }
          v5 = v20;
        }
      }
      goto LABEL_10;
    }
    if ( sub_AA2F8(v38, "fact", 4) )
    {
      if ( !sub_AA2F8(v38, "LIST", 4) )
      {
        v5 = sub_A52B0(a1[68], v36, 1, 4, 0);
        if ( v5 )
          break;
        v5 = sub_73168(a1, v39);
        if ( v5 )
          break;
        goto LABEL_10;
      }
      if ( sub_AA2F8(v38, "labl", 4) )
      {
        if ( sub_AA2F8(v38, "smpl", 4) )
        {
          if ( sub_AA2F8(v38, "data", 4) )
          {
            sub_A483C(a1[68], v39, 1);
LABEL_59:
            v9 = 0;
            goto LABEL_11;
          }
          if ( a1[51] == -1 )
          {
            v29 = a1[68];
            *(_DWORD *)(a1[8] + 268) = v39;
            v5 = sub_A49C0(v29, a1 + 51);
            if ( v5 )
              break;
          }
          v28 = a1[68];
          v5 = *(_DWORD *)(v28 + 396) & 1;
          if ( v5 )
          {
            v5 = sub_A483C(v28, v39, 1);
            if ( v5 )
              break;
            goto LABEL_10;
          }
          v9 = 1;
        }
        else
        {
          v5 = sub_A52B0(a1[68], v32, 1, 60, &v40);
          if ( v5 )
            break;
          if ( v40 != 60 || !v33 )
            goto LABEL_10;
          v9 = 0;
          v27 = v34;
          a1[53] = v35;
          a1[52] = v27;
        }
      }
      else
      {
        if ( !a1[81] )
          goto LABEL_59;
        v5 = sub_A52B0(a1[68], &v40, 4, 1, 0);
        if ( v5 )
          break;
        v22 = a1[80];
        if ( v22 <= 0 )
          goto LABEL_10;
        v23 = a1[81];
        if ( *(unsigned __int16 *)(v23 + 30) != v40 )
        {
          v24 = v23 + 292;
          v25 = 0;
          while ( ++v25 != v22 )
          {
            v26 = *(unsigned __int16 *)(v24 + 30);
            v24 += 292;
            if ( v26 == v40 )
            {
              v23 = v24 - 292;
              goto LABEL_61;
            }
          }
LABEL_10:
          v9 = 0;
          goto LABEL_11;
        }
LABEL_61:
        v9 = 0;
        v5 = sub_A52B0(a1[68], *(_DWORD *)(v23 + 16), 1, v39 - 4, 0);
      }
    }
    else
    {
      v5 = sub_A52B0(a1[68], &v40, 4, 1, 0);
      if ( v5 )
        break;
      v9 = 0;
      *(_DWORD *)(a1[8] + 272) = v40;
    }
LABEL_11:
    v10 = v39 + v41;
    v3 += v39 + 8;
    v41 += v39 + 8;
    if ( (v39 & 1) != 0 )
    {
      ++v3;
      v41 = v10 + 9;
    }
    v11 = 1;
    if ( v3 )
      v11 = v3 >= a2;
    if ( v11 || v9 )
      break;
  }
  if ( v5 == 22 )
    return v31;
  return v5;
}
