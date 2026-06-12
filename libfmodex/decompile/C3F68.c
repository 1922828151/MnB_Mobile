/*
 * func-name: sub_C3F68
 * func-address: 0xc3f68
 * export-type: decompile
 * callers: 0x6a7b8
 * callees: 0xb993c, 0xb9ac0, 0xb9cc4, 0xb9e24, 0xb9e48, 0xb9f50, 0xba7c0, 0xba840, 0xba878, 0xbd3c8, 0xc0ff8, 0xc1080, 0xc14d0, 0xc1628, 0xc16dc, 0xc1864, 0xc2bc4, 0xc3b14
 */

int __fastcall sub_C3F68(void *a1, int a2, __int64 a3)
{
  int v3; // r4
  int *v4; // r6
  _DWORD *v5; // r11
  int *v6; // r7
  int *v7; // r5
  int v8; // r0
  unsigned __int64 v9; // r2
  unsigned __int64 v10; // kr00_8
  int v11; // r0
  __int64 v12; // r2
  bool v13; // zf
  __int64 v14; // r10
  int v15; // r0
  __int64 v16; // r8
  int v17; // r1
  int v19; // r1
  int v20; // r8
  int v21; // r0
  _DWORD *v22; // r2
  int v23; // r3
  int v24; // t1
  int v25; // r0
  int v26; // r3
  int v27; // r2
  __int64 v28; // r0
  int v29; // r12
  int v30; // lr
  __int64 v31; // r0
  int *v32; // r9
  __int64 v33; // r4
  int v34; // r0
  int v35; // [sp+Ch] [bp-8Ch]
  int v37; // [sp+20h] [bp-78h]
  int v39; // [sp+3Ch] [bp-5Ch]
  char v40; // [sp+40h] [bp-58h] BYREF
  __int64 v41; // [sp+50h] [bp-48h]
  unsigned __int8 *v42[14]; // [sp+60h] [bp-38h] BYREF

  v3 = a2;
  v39 = sub_C2BC4(a1, a2, a3);
  if ( v39 >= 0 )
  {
    v39 = sub_C1628(a1, (_DWORD *)v3);
    if ( !v39 )
    {
      v4 = (int *)(v3 + 112);
      v5 = (_DWORD *)(v3 + 576);
      v6 = (int *)(v3 + 472);
      v7 = (int *)&v40;
      v37 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v8 = sub_B9E48(v4, (int)v7);
            if ( v8 <= 0 )
              break;
            v35 = sub_C0FF8(*(_DWORD *)(v3 + 72) + 32 * *(_DWORD *)(v3 + 96), v7);
            if ( v35 < 0 )
            {
              sub_B9E24(v4, 0);
            }
            else
            {
              if ( v37 )
              {
                v9 = *(_QWORD *)(v3 + 80) + __PAIR64__((v35 + v37) >> 31, (v35 + v37) >> 2);
                *(_QWORD *)(v3 + 80) = v9;
              }
              else
              {
                v9 = *(_QWORD *)(v3 + 80);
              }
              v10 = v9;
              v11 = sub_BD3C8(*(_DWORD *)(v3 + 72), 1);
              if ( a3 <= (__int64)(v10 + __PAIR64__((v11 + v35) >> 31, (v11 + v35) >> 2)) )
              {
LABEL_9:
                v12 = *(_QWORD *)(v3 + 80);
                *(_DWORD *)(v3 + 104) = 0;
                *(_DWORD *)(v3 + 100) = 0;
LABEL_10:
                v13 = HIDWORD(a3) == HIDWORD(v12);
                if ( SHIDWORD(a3) > SHIDWORD(v12) )
                  goto LABEL_14;
LABEL_11:
                if ( !v13 || (unsigned int)a3 <= (unsigned int)v12 )
                  return v39;
                while ( 1 )
                {
LABEL_14:
                  v14 = a3 - v12;
                  v15 = sub_BA7C0(v6, 0);
                  v16 = v15;
                  v17 = v15;
                  if ( v15 > v14 )
                  {
                    v17 = v14;
                    v16 = (int)v14;
                  }
                  sub_BA840((int)v6, v17);
                  v12 = *(_QWORD *)(v3 + 80) + v16;
                  *(_QWORD *)(v3 + 80) = v12;
                  if ( SHIDWORD(v14) <= SHIDWORD(v16) )
                  {
                    if ( HIDWORD(v14) != HIDWORD(v16) || (unsigned int)v14 <= (unsigned int)v16 )
                      goto LABEL_10;
                    if ( sub_C3B14(a1, v3, 1) <= 0 )
                    {
LABEL_50:
                      v12 = sub_C14D0((_DWORD *)v3, -1);
                      *(_QWORD *)(v3 + 80) = v12;
                      goto LABEL_10;
                    }
                  }
                  else if ( sub_C3B14(a1, v3, 1) <= 0 )
                  {
                    goto LABEL_50;
                  }
                  v12 = *(_QWORD *)(v3 + 80);
                  v13 = HIDWORD(a3) == HIDWORD(v12);
                  if ( SHIDWORD(a3) <= SHIDWORD(v12) )
                    goto LABEL_11;
                }
              }
              sub_B9E24(v4, 0);
              v25 = sub_C1080((int)a1, (int)v5, (int)v7);
              if ( v25 < 0 )
                return v25;
              sub_BA878(v6, v5);
              if ( v41 >= 0 )
              {
                v26 = *(_DWORD *)(v3 + 96);
                v27 = *(_DWORD *)(v3 + 68);
                v28 = v41 - *(_QWORD *)(v27 + 16 * v26);
                *(_QWORD *)(v3 + 80) = v28;
                if ( v28 < 0 )
                  *(_QWORD *)(v3 + 80) = 0;
                if ( v26 > 0 )
                {
                  v29 = 0;
                  v30 = v3;
                  v31 = *(_QWORD *)(v3 + 80);
                  v32 = v7;
                  do
                  {
                    v33 = *(_QWORD *)(v27 + 8);
                    ++v29;
                    v27 += 16;
                    v31 += v33;
                    *(_QWORD *)(v30 + 80) = v31;
                  }
                  while ( v26 > v29 );
                  v3 = v30;
                  v7 = v32;
                }
              }
              v37 = v35;
            }
          }
          if ( ((v8 != -3) & ((unsigned int)v8 >> 31)) != 0 )
            goto LABEL_9;
          sub_C16DC((int)a1, v3, v42, 0, -1);
          if ( v19 < 0 )
            goto LABEL_9;
          if ( sub_B993C((int)v42) )
            sub_C1864(a1, (_DWORD *)v3);
          if ( *(int *)(v3 + 88) > 2 )
            goto LABEL_46;
          v20 = sub_B9AC0((int)v42);
          v21 = *(_DWORD *)(v3 + 52);
          if ( v21 <= 0 )
            break;
          v22 = *(_DWORD **)(v3 + 64);
          if ( v20 == *v22 )
            goto LABEL_43;
          v23 = 0;
          while ( ++v23 != v21 )
          {
            v24 = v22[1];
            ++v22;
            if ( v20 == v24 )
              goto LABEL_44;
          }
        }
        if ( v21 )
        {
LABEL_43:
          v23 = 0;
LABEL_44:
          *(_DWORD *)(v3 + 96) = v23;
          *(_DWORD *)(v3 + 88) = 3;
          *(_DWORD *)(v3 + 92) = sub_B9AC0((int)v42);
          sub_B9CC4(v4, v20);
          v34 = sub_C1628(a1, (_DWORD *)v3);
          if ( v34 )
            return v34;
          v37 = 0;
LABEL_46:
          sub_B9F50((int)a1, v4, v42);
        }
      }
    }
  }
  return v39;
}
