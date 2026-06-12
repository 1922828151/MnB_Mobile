/*
 * func-name: sub_35D4C0
 * func-address: 0x35d4c0
 * export-type: decompile
 * callers: 0x35e010
 * callees: 0x5116c, 0x35848c, 0x35c528, 0x35d364, 0x35d3d0
 */

_DWORD *__fastcall sub_35D4C0(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        char a5,
        int a6,
        _DWORD *a7,
        int a8,
        int a9,
        int a10,
        _DWORD *a11)
{
  int v11; // r9
  int v12; // r7
  void *v13; // r10
  int v14; // r5
  _DWORD *v15; // r1
  _DWORD *v16; // r12
  int v18; // r0
  int v19; // r8
  unsigned int v20; // r4
  int v21; // r7
  int v22; // r9
  _DWORD *v23; // t1
  int v24; // r7
  int v25; // r8
  int *v26; // r10
  unsigned int v27; // r5
  size_t v28; // r9
  int v29; // t1
  size_t v30; // r0
  unsigned int v31; // r2
  int v32; // r1
  unsigned int v33; // r5
  int v34; // r10
  int v35; // r9
  int v36; // r3
  int *v37; // r3
  size_t v38; // r4
  int v39; // r5
  const wchar_t *v40; // r7
  size_t v41; // r6
  const wchar_t *v42; // r8
  wchar_t v43; // t1
  int (*v44)(void); // r3
  int v45; // r0
  int v46; // [sp+0h] [bp-44h] BYREF
  int v47; // [sp+4h] [bp-40h]
  int v48; // [sp+8h] [bp-3Ch]
  _DWORD *v49; // [sp+Ch] [bp-38h]
  char *v50; // [sp+10h] [bp-34h]
  _DWORD **v51; // [sp+14h] [bp-30h]
  _DWORD *v52; // [sp+18h] [bp-2Ch] BYREF
  int v53; // [sp+1Ch] [bp-28h]

  v49 = a1;
  v52 = a3;
  v53 = a4;
  v51 = &v52;
  v11 = a9;
  v50 = &a5;
  v12 = a8;
  v13 = sub_35848C(a10 + 108);
  v14 = sub_35D3D0((int)&v52, (int)&a5);
  if ( !v14 )
  {
    v18 = sub_35D364((int)&v52);
    if ( v11 )
    {
      v19 = v12 - 4;
      v48 = v12;
      v20 = 0;
      v21 = v11;
      v22 = v18;
      do
      {
        while ( 1 )
        {
          v23 = *(_DWORD **)(v19 + 4);
          v19 += 4;
          if ( *v23 == v22 || v22 == (*(int (__fastcall **)(void *))(*(_DWORD *)v13 + 24))(v13) )
            break;
          if ( ++v14 == v21 )
            goto LABEL_10;
        }
        *(&v46 + v20++) = v14++;
      }
      while ( v14 != v21 );
LABEL_10:
      v24 = v48;
      v25 = 0;
      if ( v20 <= 1 )
      {
LABEL_37:
        if ( v20 == 1 )
        {
          v38 = v25 + 1;
          sub_35C528((int)&v52);
          v39 = v46;
          v40 = *(const wchar_t **)(v24 + 4 * v46);
          v41 = wcslen(v40);
          if ( v25 + 1 < v41 )
          {
            v42 = &v40[v25];
            do
            {
              if ( sub_35D3D0((int)&v52, (int)&a5) )
                break;
              v43 = v42[1];
              ++v42;
              if ( v43 != sub_35D364((int)&v52) )
                break;
              ++v38;
              sub_35C528((int)&v52);
            }
            while ( v38 < v41 );
          }
          if ( v38 == v41 )
          {
            *a7 = v39;
            goto LABEL_3;
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v26 = &v46;
          v27 = 1;
          v28 = wcslen(*(const wchar_t **)(v24 + 4 * v46));
          do
          {
            v29 = v26[1];
            ++v26;
            ++v27;
            v30 = wcslen(*(const wchar_t **)(v24 + 4 * v29));
            if ( v28 >= v30 )
              v28 = v30;
          }
          while ( v27 < v20 );
          if ( v52 )
          {
            v31 = v52[2];
            if ( v31 >= v52[3] )
              (*(void (**)(void))(*v52 + 40))();
            else
              v52[2] = v31 + 4;
            v53 = -1;
          }
          if ( ++v25 >= v28 || sub_35D3D0((int)&v52, (int)&a5) )
            break;
          v32 = 4 * v25;
          v33 = 0;
          do
          {
            v34 = 4 * v33;
            v35 = *(_DWORD *)(*(_DWORD *)(v24 + 4 * *(&v46 + v33)) + v32);
            if ( v52 )
            {
              v36 = v53;
              if ( v53 == -1 )
              {
                v37 = (int *)v52[2];
                if ( (unsigned int)v37 >= v52[3] )
                {
                  v44 = *(int (**)(void))(*v52 + 36);
                  v47 = v32;
                  v45 = v44();
                  v32 = v47;
                  v36 = v45;
                }
                else
                {
                  v36 = *v37;
                }
                if ( v36 == -1 )
                  v52 = 0;
                else
                  v53 = v36;
              }
            }
            else
            {
              v36 = -1;
            }
            if ( v35 == v36 )
              ++v33;
            else
              --v20;
            if ( v35 != v36 )
              *(int *)((char *)&v46 + v34) = *(&v46 + v20);
          }
          while ( v20 > v33 );
          if ( v20 <= 1 )
            goto LABEL_37;
        }
      }
    }
  }
  *a11 |= 4u;
LABEL_3:
  v15 = v51[1];
  v16 = v49;
  *v49 = *v51;
  v16[1] = v15;
  return v16;
}
