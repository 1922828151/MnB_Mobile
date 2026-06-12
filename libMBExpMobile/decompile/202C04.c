/*
 * func-name: _ZN8rglScene9clear_allEv
 * func-address: 0x202c04
 * export-type: decompile
 * callers: 0x121220, 0x233f84, 0x295acc
 * callees: 0x2029c8, 0x202cf4, 0x352dec, 0x352e0c
 */

int __fastcall rglScene::clear_all(void ****this)
{
  int result; // r0
  void ***v3; // r5
  void **v4; // r0
  void **v5; // r0
  void **v6; // r0
  void ***v7; // r5
  void **v8; // r0
  int v9; // r2
  int v10; // r7

  rglScene::clear_entities_lights_particles((rglScene *)this);
  result = rglScene_map::clear_all((rglScene_map *)this);
  v3 = this[46];
  if ( v3 )
  {
    v4 = v3[9];
    if ( v4 )
      operator delete(v4);
    v5 = v3[6];
    if ( v5 )
      operator delete(v5);
    v6 = v3[3];
    if ( v6 )
      operator delete(v6);
    if ( *v3 )
      operator delete(*v3);
    operator delete(v3);
    result = 0;
    this[46] = 0;
  }
  this[47] = 0;
  v7 = this[22];
  if ( v7 )
  {
    v8 = *v7;
    if ( *v7 )
    {
      v9 = (int)v7[5];
      if ( v9 < 0 )
        goto LABEL_19;
      v10 = 0;
      do
      {
        if ( v8[v10] )
        {
          operator delete[](v8[v10]);
          v8 = *v7;
          v9 = (int)v7[5];
        }
      }
      while ( v10++ < v9 );
      if ( v8 )
LABEL_19:
        operator delete[](v8);
    }
    operator delete(v7);
    result = 0;
    this[22] = 0;
  }
  *((_BYTE *)this + 260) = 0;
  return result;
}
