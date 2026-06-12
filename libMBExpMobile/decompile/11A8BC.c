/*
 * func-name: _ZN17Terrain_generator20mark_terrain_squaresEv
 * func-address: 0x11a8bc
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: none
 */

int __fastcall Terrain_generator::mark_terrain_squares(Terrain_generator *this)
{
  int result; // r0
  int v2; // lr
  int v3; // r10
  int i; // r8
  float *v5; // r6
  int v6; // r9
  int v7; // r1
  int v8; // r2
  char *v9; // r4
  int v10; // r1
  int v11; // r1
  int v12; // r2
  int v13; // r2
  int v14; // [sp+8h] [bp-3Ch]
  int v16; // [sp+10h] [bp-34h]
  int v17; // [sp+14h] [bp-30h]
  int v18; // [sp+18h] [bp-2Ch]
  int v19; // [sp+1Ch] [bp-28h]

  result = *((_DWORD *)this + 639);
  v14 = result;
  if ( result >= 1 )
  {
    v2 = 0;
    result = *((_DWORD *)this + 638);
    while ( 1 )
    {
      v3 = 0;
      if ( result >= 1 )
        break;
LABEL_52:
      if ( ++v2 >= v14 )
        return result;
    }
    while ( 1 )
    {
      for ( i = 0; i != 4; ++i )
      {
        v7 = dword_3A5200[2 * dword_3A54FC[i]] + v3;
        if ( v7 >= 0 && (v8 = dword_3A5200[2 * dword_3A54FC[i] + 1] + v2, v8 >= 0) && v7 <= result && v8 <= v14 )
        {
          v5 = (float *)((char *)this + 37148 * v7 + 148 * v8);
          v6 = v5[661] > 0.4;
          if ( v5[662] > 0.4 )
            v6 = 2;
          if ( v5[663] > 0.4 )
            v6 = 3;
          if ( v5[664] > 0.4 )
            v6 = 4;
          if ( v5[665] > 0.4 )
            v6 = 5;
          if ( v5[666] > 0.4 )
            v6 = 6;
          if ( v5[667] > 0.4 )
            v6 = 7;
          if ( v5[668] > 0.4 )
            v6 = 8;
          if ( v5[669] > 0.4 )
            v6 = 9;
          if ( v5[670] > 0.4 )
            v6 = 10;
          if ( v5[671] > 0.4 )
            v6 = 11;
          if ( v5[672] > 0.4 )
            v6 = 12;
          if ( v5[673] > 0.4 )
            v6 = 13;
          if ( v5[674] > 0.4 )
            v6 = 14;
          *(&v16 + i) = v6;
        }
        else
        {
          *(&v16 + i) = -1;
        }
      }
      v9 = (char *)this + 28000 * v3 + 112 * v2;
      if ( *(_DWORD *)((char *)&unk_8E507C + (_DWORD)v9) )
      {
        v10 = v16;
        if ( v16 < 1 )
        {
          v10 = v18;
          v13 = v19;
          if ( v18 > 0 )
            v13 = v18;
          *(_DWORD *)((char *)&unk_8E5084 + (_DWORD)v9) = v13;
          v12 = v17;
          goto LABEL_49;
        }
        *(_DWORD *)((char *)&unk_8E5084 + (_DWORD)v9) = v16;
      }
      else
      {
        v10 = v17;
        if ( v17 < 1 )
        {
          v11 = v18;
          v12 = v19;
          if ( v18 <= 0 )
            v11 = v19;
          *(_DWORD *)((char *)&unk_8E5084 + (_DWORD)v9) = v11;
          v10 = v16;
LABEL_49:
          if ( v12 > 0 )
            v10 = v12;
          goto LABEL_51;
        }
        *(_DWORD *)((char *)&unk_8E5084 + (_DWORD)v9) = v17;
      }
LABEL_51:
      ++v3;
      *(_DWORD *)((char *)&unk_8E5080 + (_DWORD)v9) = v10;
      if ( v3 >= result )
        goto LABEL_52;
    }
  }
  return result;
}
