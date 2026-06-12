/*
 * func-name: _ZNK9rglEntity20has_animated_textureEv
 * func-address: 0x1d8dac
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglEntity::has_animated_texture(rglEntity *this)
{
  int v2; // r1
  int v3; // r2
  int v4; // r3
  int v5; // r0
  int v6; // r6
  int v7; // r7
  int v8; // r0
  char v9; // r5
  int result; // r0
  int v11; // lr
  int v12; // r12
  int v13; // r3
  int v14; // r6
  int v15; // r0
  int v16; // r4
  int v17; // r5
  int v18; // r0
  int v19; // r7
  int v20; // r2
  int v21; // r0
  char v22; // r1
  int v23; // r1
  _DWORD *v24; // r2
  int v25; // r1
  int v26; // r3
  int v27; // r7
  int v28; // r0
  int v29; // r6
  int v30; // r5
  int v31; // r0
  char v32; // r4
  int v33; // lr
  int v34; // r12
  unsigned int v35; // r3
  int v36; // r7
  int v37; // r0
  int v38; // r5
  int v39; // r6
  int v40; // r0
  int v41; // r4
  int v42; // r2
  int v43; // r0
  char v44; // r1

  v2 = *((_DWORD *)this + 64);
  v3 = *((_DWORD *)this + 65);
  if ( v3 == v2 )
  {
LABEL_9:
    v11 = *((_DWORD *)this + 61);
    v12 = *((_DWORD *)this + 62);
    if ( v12 == v11 )
    {
LABEL_19:
      v23 = (*(int (__fastcall **)(rglEntity *))(*(_DWORD *)this + 8))(this);
      result = 0;
      if ( v23 == 9 )
      {
        v24 = (_DWORD *)*((_DWORD *)this + 174);
        if ( v24 )
        {
          v25 = v24[12];
          v26 = v24[13];
          if ( v26 == v25 )
          {
LABEL_29:
            v33 = v24[15];
            result = 0;
            v34 = v24[16];
            if ( v34 != v33 )
            {
              v35 = 0;
              while ( 1 )
              {
                v36 = 0;
                v37 = *(_DWORD *)(v33 + 4 * v35) + 12 * *(_DWORD *)(*(_DWORD *)(v33 + 4 * v35) + 116);
                v38 = *(_DWORD *)(v37 + 52);
                v39 = *(_DWORD *)(v37 + 56);
                if ( v39 != v38 )
                  break;
LABEL_38:
                ++v35;
                result = 0;
                if ( v35 >= (v34 - v33) >> 2 )
                  return result;
              }
              while ( 1 )
              {
                v40 = *(_DWORD *)(*(_DWORD *)(v38 + 4 * v36) + 308);
                if ( v40 )
                  break;
LABEL_37:
                if ( ++v36 >= (unsigned int)((v39 - v38) >> 2) )
                  goto LABEL_38;
              }
              v41 = v40 + 336;
              v42 = 0;
              while ( 1 )
              {
                v43 = *(_DWORD *)(v41 + 4 * v42);
                if ( v43 )
                {
                  v44 = *(_BYTE *)(v43 + 175);
                  result = 1;
                  if ( (v44 & 0xF) != 0 )
                    break;
                }
                if ( ++v42 >= 5 )
                  goto LABEL_37;
              }
            }
          }
          else
          {
            v27 = 0;
            while ( 1 )
            {
              v28 = *(_DWORD *)(*(_DWORD *)(v25 + 4 * v27) + 308);
              if ( v28 )
                break;
LABEL_28:
              if ( ++v27 >= (unsigned int)((v26 - v25) >> 2) )
                goto LABEL_29;
            }
            v29 = v28 + 336;
            v30 = 0;
            while ( 1 )
            {
              v31 = *(_DWORD *)(v29 + 4 * v30);
              if ( v31 )
              {
                v32 = *(_BYTE *)(v31 + 175);
                result = 1;
                if ( (v32 & 0xF) != 0 )
                  break;
              }
              if ( ++v30 >= 5 )
                goto LABEL_28;
            }
          }
        }
      }
    }
    else
    {
      v13 = 0;
      while ( 1 )
      {
        v14 = 0;
        v15 = *(_DWORD *)(v11 + 4 * v13) + 12 * *(_DWORD *)(*(_DWORD *)(v11 + 4 * v13) + 116);
        v16 = *(_DWORD *)(v15 + 52);
        v17 = *(_DWORD *)(v15 + 56);
        if ( v17 != v16 )
          break;
LABEL_18:
        if ( ++v13 >= (unsigned int)((v12 - v11) >> 2) )
          goto LABEL_19;
      }
      while ( 1 )
      {
        v18 = *(_DWORD *)(*(_DWORD *)(v16 + 4 * v14) + 308);
        if ( v18 )
          break;
LABEL_17:
        if ( ++v14 >= (unsigned int)((v17 - v16) >> 2) )
          goto LABEL_18;
      }
      v19 = v18 + 336;
      v20 = 0;
      while ( 1 )
      {
        v21 = *(_DWORD *)(v19 + 4 * v20);
        if ( v21 )
        {
          v22 = *(_BYTE *)(v21 + 175);
          result = 1;
          if ( (v22 & 0xF) != 0 )
            break;
        }
        if ( ++v20 >= 5 )
          goto LABEL_17;
      }
    }
  }
  else
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *(_DWORD *)(*(_DWORD *)(v2 + 4 * v4) + 308);
      if ( v5 )
        break;
LABEL_8:
      if ( ++v4 >= (unsigned int)((v3 - v2) >> 2) )
        goto LABEL_9;
    }
    v6 = v5 + 336;
    v7 = 0;
    while ( 1 )
    {
      v8 = *(_DWORD *)(v6 + 4 * v7);
      if ( v8 )
      {
        v9 = *(_BYTE *)(v8 + 175);
        result = 1;
        if ( (v9 & 0xF) != 0 )
          break;
      }
      if ( ++v7 >= 5 )
        goto LABEL_8;
    }
  }
  return result;
}
