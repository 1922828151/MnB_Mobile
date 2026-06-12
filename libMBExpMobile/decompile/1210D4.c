/*
 * func-name: _ZN14Face_generator25delete_random_face_meshesEv
 * func-address: 0x1210d4
 * export-type: decompile
 * callers: 0xdbcb4
 * callees: 0xab188, 0x352e0c
 */

int __fastcall Face_generator::delete_random_face_meshes(Face_generator *this)
{
  int v2; // r7
  int v3; // r10
  char *v4; // r11
  void *v5; // r5
  void *v6; // r5
  void *v7; // r5
  void *v8; // r5
  void *v9; // r5
  void *v10; // r5
  int result; // r0

  v2 = 684;
  v3 = 0;
  do
  {
    v4 = (char *)this + v3;
    v5 = *(void **)((char *)this + v3 + 300);
    if ( v5 )
    {
      rglMeta_mesh::~rglMeta_mesh(*(rglMeta_mesh **)((char *)this + v3 + 300));
      operator delete(v5);
      *((_DWORD *)v4 + 75) = 0;
    }
    v6 = (void *)*((_DWORD *)v4 + 76);
    if ( v6 )
    {
      rglMeta_mesh::~rglMeta_mesh(*((rglMeta_mesh **)v4 + 76));
      operator delete(v6);
      *((_DWORD *)v4 + 76) = 0;
    }
    v7 = (void *)*((_DWORD *)v4 + 77);
    if ( v7 )
    {
      rglMeta_mesh::~rglMeta_mesh(*((rglMeta_mesh **)v4 + 77));
      operator delete(v7);
      *((_DWORD *)v4 + 77) = 0;
    }
    v8 = (void *)*((_DWORD *)v4 + 78);
    if ( v8 )
    {
      rglMeta_mesh::~rglMeta_mesh(*((rglMeta_mesh **)v4 + 78));
      operator delete(v8);
      *((_DWORD *)v4 + 78) = 0;
    }
    v9 = (void *)*((_DWORD *)v4 + 79);
    if ( v9 )
    {
      rglMeta_mesh::~rglMeta_mesh(*((rglMeta_mesh **)v4 + 79));
      operator delete(v9);
      *((_DWORD *)v4 + 79) = 0;
    }
    v10 = (void *)*((_DWORD *)v4 + 80);
    if ( v10 )
    {
      rglMeta_mesh::~rglMeta_mesh(*((rglMeta_mesh **)v4 + 80));
      operator delete(v10);
      *((_DWORD *)v4 + 80) = 0;
    }
    v3 += 24;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    result = vc_rand_seed;
    *((_DWORD *)this + v2++) = (HIWORD(vc_rand_seed) & 0x7FFF) % 0x3579AE44u;
  }
  while ( v3 != 384 );
  return result;
}
