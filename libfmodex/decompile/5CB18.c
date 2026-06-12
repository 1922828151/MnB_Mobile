/*
 * func-name: sub_5CB18
 * func-address: 0x5cb18
 * export-type: decompile
 * callers: 0x5d344, 0x5d888
 * callees: 0x12adc, 0x5aa00, 0x5aa70, 0x5aab0, 0x5b0d8, 0x5b13c, 0x5c140, 0x9f1e0
 */

int __fastcall sub_5CB18(_DWORD *a1, void *a2)
{
  _BYTE *v4; // r7
  unsigned int v5; // r0
  int v6; // r2
  unsigned __int8 v7; // r3
  int v8; // r5
  char v9; // r1
  int v10; // r3
  int v12; // r0
  int v13; // r12
  int v14; // r0
  int v15; // r3
  float v16; // s15
  float v17; // s14
  float v18; // r3
  float v19; // s15
  unsigned __int8 v20; // r1
  int v21; // r3
  int v22; // r3
  int v23; // r0
  int v24; // r1
  int v25; // r1
  void *v26; // r1
  int v27; // r0
  char s[256]; // [sp+1Ch] [bp-134h] BYREF
  int v29; // [sp+11Ch] [bp-34h] BYREF
  int v30; // [sp+120h] [bp-30h] BYREF
  char v31; // [sp+126h] [bp-2Ah] BYREF
  unsigned __int8 v32; // [sp+127h] [bp-29h] BYREF

  if ( a1[1] && !*((_BYTE *)a1 + 28) )
  {
    v4 = (char *)a1 + 29;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( *((float *)a1 + 6) > *(float *)(*a1 + 12752) )
            return 0;
          if ( !*((_BYTE *)a1 + 20) )
          {
            v29 = *((unsigned __int8 *)a1 + 20);
            v8 = sub_5AA00((int)a1, &v29);
            if ( v8 )
              return v8;
            v16 = (float)(unsigned int)v29;
            v17 = *((float *)a1 + 6);
            v18 = *(float *)a1;
            *((_BYTE *)a1 + 20) = 0;
            v19 = v16 + v17;
            *((float *)a1 + 6) = v19;
            if ( v19 > *(float *)(LODWORD(v18) + 12752) )
            {
              *((_BYTE *)a1 + 20) = 1;
              return v8;
            }
          }
          *((_BYTE *)a1 + 20) = 0;
          v5 = sub_5AA70((int)a1, &v32);
          v8 = v5;
          if ( v5 )
            return v8;
          v9 = v32;
          if ( v32 <= 0xEFu )
          {
            if ( (v32 & 0x80) != 0 )
              v6 = 0;
            else
              v7 = v32;
            if ( (v32 & 0x80) != 0 )
              v7 = 0;
            else
              LOBYTE(v5) = *((_BYTE *)a1 + 30);
            if ( (v32 & 0x80) == 0 )
            {
              v6 = 1;
              v9 = v5;
              v32 = v5;
            }
            v12 = 768 * (v9 & 0xF);
            v13 = *a1 + v12;
            v14 = *a1 + v12 + 400;
            *(_DWORD *)(v13 + 412) = a1;
            sub_5C140(v14, v9, v6, v7, (char)a2);
            goto LABEL_22;
          }
          if ( v32 != 247 )
            break;
          sub_5AA00((int)a1, &v29);
          v22 = *((unsigned __int8 *)a1 + 28);
          *((_BYTE *)a1 + 30) = v32;
          if ( v22 )
            return v8;
        }
        if ( v32 != 255 )
          break;
        v31 = 0;
        v30 = 0;
        if ( !sub_5AA70((int)a1, &v31) && !sub_5AA00((int)a1, &v30) )
        {
          switch ( v31 )
          {
            case 0:
              if ( v30 )
              {
                if ( (unsigned int)v30 <= 4 )
                {
                  v27 = (int)a1;
                  v26 = (void *)(*a1 + 12692);
                }
                else
                {
                  v26 = 0;
                  v27 = (int)a1;
                }
                sub_5B0D8(v27, v26, v30);
                v9 = v32;
              }
              else
              {
                v9 = v32;
                *(_DWORD *)(*a1 + 12692) = a1[4];
              }
              goto LABEL_11;
            case 1:
              v29 = (int)*(float *)(*a1 + 12760);
              sub_5B13C(a1, (int)"Text", v30, a2);
              if ( !a2 )
                goto LABEL_22;
              sub_9F1E0(*a1);
              v9 = v32;
              break;
            case 2:
              sub_5B13C(a1, (int)"Copyright", v30, a2);
              v9 = v32;
              goto LABEL_11;
            case 3:
              sprintf(s, "Track %d Name", a1[4]);
              sub_5B13C(a1, (int)s, v30, a2);
              v9 = v32;
              goto LABEL_11;
            case 4:
              sub_5B13C(a1, (int)"Instrument", v30, a2);
              v9 = v32;
              goto LABEL_11;
            case 5:
              sub_5B13C(a1, (int)"Lyric", v30, a2);
              v9 = v32;
              goto LABEL_11;
            case 6:
              sub_5B13C(a1, (int)"Marker", v30, a2);
              v9 = v32;
              goto LABEL_11;
            case 7:
              sub_5B13C(a1, (int)"Cue Point", v30, a2);
              v9 = v32;
              goto LABEL_11;
            case 8:
              sub_5B13C(a1, (int)"Patch Name", v30, a2);
              v9 = v32;
              goto LABEL_11;
            case 9:
              sub_5B13C(a1, (int)"Port Name", v30, a2);
              v9 = v32;
              goto LABEL_11;
            case 32:
              sub_5AA70((int)a1, &v29);
              v9 = v32;
              goto LABEL_11;
            case 33:
              if ( !v30 )
                goto LABEL_22;
              sub_5AA70((int)a1, v4);
              v9 = v32;
              break;
            case 47:
              *((_BYTE *)a1 + 28) = 1;
              v9 = v32;
              goto LABEL_11;
            case 81:
              sub_5B0D8((int)a1, s, v30);
              v23 = *a1;
              v24 = (unsigned __int8)s[0] << 16;
              *(_DWORD *)(v23 + 12748) = v24;
              v25 = v24 | ((unsigned __int8)s[1] << 8);
              *(_DWORD *)(v23 + 12748) = v25;
              *(_DWORD *)(v23 + 12748) = (unsigned __int8)s[2] | v25;
              sub_5AAB0(v23);
              v9 = v32;
              goto LABEL_11;
            case 84:
              if ( sub_5AA70((int)a1, (_BYTE *)(*a1 + 12732))
                || sub_5AA70((int)a1, (_BYTE *)(*a1 + 12733))
                || sub_5AA70((int)a1, (_BYTE *)(*a1 + 12734))
                || sub_5AA70((int)a1, (_BYTE *)(*a1 + 12735)) )
              {
                goto LABEL_22;
              }
              sub_5AA70((int)a1, (_BYTE *)(*a1 + 12736));
              v9 = v32;
              break;
            case 88:
              if ( sub_5AA70((int)a1, (_BYTE *)(*a1 + 12737))
                || sub_5AA70((int)a1, (_BYTE *)(*a1 + 12738))
                || sub_5AA70((int)a1, (_BYTE *)(*a1 + 12739)) )
              {
                goto LABEL_22;
              }
              sub_5AA70((int)a1, (_BYTE *)(*a1 + 12740));
              v9 = v32;
              break;
            case 89:
              if ( sub_5AA70((int)a1, (_BYTE *)(*a1 + 12741)) )
                goto LABEL_22;
              sub_5AA70((int)a1, (_BYTE *)(*a1 + 12742));
              v9 = v32;
              break;
            case 127:
              sub_5B13C(a1, (int)"Proprietory Data", v30, a2);
              v9 = v32;
              goto LABEL_11;
            default:
              v9 = v32;
              a1[2] += v30;
              goto LABEL_11;
          }
          goto LABEL_11;
        }
LABEL_22:
        v15 = *((unsigned __int8 *)a1 + 28);
        *((_BYTE *)a1 + 30) = v32;
        if ( v15 )
          return v8;
      }
      if ( v32 == 240 )
      {
        v29 = 0;
        if ( sub_5AA00((int)a1, &v29) )
          goto LABEL_22;
        v20 = v32;
        a1[2] += v29;
        v21 = *((unsigned __int8 *)a1 + 28);
        *((_BYTE *)a1 + 30) = v20;
        if ( v21 )
          return v8;
      }
      else
      {
LABEL_11:
        v10 = *((unsigned __int8 *)a1 + 28);
        *((_BYTE *)a1 + 30) = v9;
        if ( v10 )
          return v8;
      }
    }
  }
  return 0;
}
