/*
 * func-name: _ZN17Terrain_generator18setup_ter_entitiesEv
 * func-address: 0x11cb18
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: 0x51c10, 0x200d6c, 0x3a1134
 */

int __fastcall Terrain_generator::setup_ter_entities(Terrain_generator *this)
{
  int v1; // r2
  char *v2; // r6
  int v3; // r3
  _DWORD *v4; // r7
  int v5; // r5
  int v6; // r7
  int *v7; // r8
  int v8; // r6
  int *v9; // r11
  int v10; // r7
  _DWORD *v11; // r5
  _DWORD *v12; // r4
  char *v13; // r1
  Terrain_generator *v14; // r8
  int *v15; // r10
  int v16; // r11
  int v17; // r9
  int v18; // r5
  int v19; // r7
  int v20; // r0
  int v21; // r0
  Terrain_generator *v22; // r6
  int v23; // r4
  void (__fastcall *v24)(int, int *, int); // r3
  int v25; // r1
  int v26; // r0
  int v27; // t1
  float v28; // s0
  int v29; // r2
  int v30; // s2
  int result; // r0
  char *v32; // [sp+4h] [bp-4Ch]
  rglScene **v33; // [sp+8h] [bp-48h]
  int *v34; // [sp+Ch] [bp-44h]
  _DWORD *v35; // [sp+10h] [bp-40h]
  _DWORD *v36; // [sp+14h] [bp-3Ch]
  int v37; // [sp+18h] [bp-38h]
  int v38; // [sp+1Ch] [bp-34h] BYREF

  v1 = 0;
  v2 = (char *)dword_FB4D28 + (_DWORD)this;
  do
  {
    v3 = 5;
    v4 = v2;
    do
    {
      *v4 = 0;
      --v3;
      v4[26] = 0;
      v4[51] = 0;
      v4[76] = 0;
      v4[101] = 0;
      v4[126] = 0;
      v4[151] = 0;
      v4[176] = 0;
      v4[201] = 0;
      v4[226] = 0;
      v4[251] = 0;
      v4[276] = 0;
      v4[301] = 0;
      v4[326] = 0;
      v4[351] = 0;
      v4[376] = 0;
      v4[401] = 0;
      ++v4;
    }
    while ( v3 );
    ++v1;
    v2 += 20;
  }
  while ( v1 != 5 );
  v5 = *(_DWORD *)((char *)&unk_F9310C + (_DWORD)this);
  v6 = *(_DWORD *)((char *)&unk_F9310C + (_DWORD)this - 16328468) / v5;
  v7 = (int *)((char *)&unk_F9310C + (_DWORD)this + 138260);
  v8 = 1;
  if ( *(_DWORD *)((char *)&unk_F9310C + (_DWORD)this - 16328468) % v5 > v5 / 2 )
    ++v6;
  *v7 = v6;
  if ( v6 >= 1 )
  {
    if ( v6 > 4 )
      v6 = 4;
    v8 = v6;
  }
  *v7 = v8;
  v10 = *((_DWORD *)this + 639) / v5;
  v9 = (int *)((char *)&unk_FB4D24 + (_DWORD)this);
  if ( *((_DWORD *)this + 639) % v5 > v5 / 2 )
    ++v10;
  *v9 = v10;
  if ( v10 <= 0 )
  {
    v10 = 1;
    v34 = (int *)((char *)&unk_FB4D24 + (_DWORD)this);
    *v9 = 1;
    v12 = (_DWORD *)((char *)&unk_F9310C + (_DWORD)this + 138260);
    v11 = (_DWORD *)((char *)&unk_F9310C + (_DWORD)this);
  }
  else
  {
    v11 = (_DWORD *)((char *)&unk_F9310C + (_DWORD)this);
    if ( v10 > 4 )
      v10 = 4;
    v12 = (_DWORD *)((char *)&unk_F9310C + (_DWORD)this + 138260);
    v34 = (int *)((char *)&unk_FB4D24 + (_DWORD)this);
    *v9 = v10;
  }
  v13 = (char *)dword_FB4D28 + (_DWORD)this;
  v14 = this;
  v33 = (rglScene **)((char *)&unk_F9203C + (_DWORD)this);
  v37 = 0;
  do
  {
    v15 = (int *)v13;
    v16 = 0;
    v32 = v13;
    if ( v8 >= 1 )
    {
      do
      {
        v35 = v12;
        v36 = v11;
        v17 = rglScene::add_entity(*v33, 9);
        *v15 = v17;
        v18 = *v11;
        v19 = v18;
        if ( v16 == *v12 - 1 )
        {
          v20 = *((_DWORD *)v14 + 638) % v18;
          v19 = v20;
          if ( v20 <= v18 / 2 )
            v19 = v20 + v18;
        }
        if ( v37 == *v34 - 1 )
        {
          v21 = *((_DWORD *)v14 + 639) % v18;
          v22 = v14;
          v23 = v21;
          if ( v21 <= v18 / 2 )
            v23 = v21 + v18;
        }
        else
        {
          v22 = v14;
          v23 = v18;
        }
        v24 = *(void (__fastcall **)(int, int *, int))(*(_DWORD *)v17 + 28);
        v38 = 0;
        v24(v17, &v38, 1);
        v11 = v36;
        v14 = v22;
        v25 = v16 * *v36;
        ++v16;
        v26 = (int)v22 + 37148 * v25 + 37148 * (v19 / 2) + 148 * v37 * *v36 + 148 * (v23 / 2);
        v27 = *v15;
        v15 += 5;
        v28 = *(float *)(v26 + 2576) + 2.0;
        v29 = *(_DWORD *)(v26 + 2568);
        v12 = v35;
        v30 = *(_DWORD *)(v26 + 2580);
        *(_DWORD *)(v27 + 228) = *(_DWORD *)(v26 + 2572);
        *(_DWORD *)(v27 + 224) = v29;
        *(float *)(v27 + 232) = v28;
        *(_DWORD *)(v27 + 236) = v30;
        v8 = *v35;
      }
      while ( v16 < *v35 );
      v10 = *v34;
    }
    v13 = v32 + 4;
    result = v37 + 1;
    v37 = result;
  }
  while ( result < v10 );
  return result;
}
