
/* ==== FUN_1010_57a8 @ 1010:57a8 ==== 
 * signature: undefined __cdecl16far FUN_1010_57a8(void)
 * body: 1010:57a8-1010:585b
 */

undefined2 __cdecl16far FUN_1010_57a8(undefined2 param_1,undefined2 param_2)

{
  int in_DX;
  undefined2 uVar1;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  uVar1 = 0;
  if ((DAT_1018_0456 != 0) && (local_6 = FUN_1010_3ca8(param_1,param_2,0,0), -1 < in_DX)) {
    local_4 = in_DX;
    FUN_1010_3d6e(local_6,in_DX,&local_8);
    if (local_8 == 0x5a4d) {
      FUN_1010_3e3a(local_6,local_4,0x3c,0,0);
      FUN_1010_3d6e(local_6,local_4,&local_c);
      FUN_1010_3e3a(local_6,local_4,local_c,local_a,0);
      FUN_1010_3d6e(local_6,local_4,&local_8);
      if (local_8 == 0x4550) {
        uVar1 = 1;
      }
    }
    FUN_1010_3fb6(local_6,local_4);
  }
  return uVar1;
}


