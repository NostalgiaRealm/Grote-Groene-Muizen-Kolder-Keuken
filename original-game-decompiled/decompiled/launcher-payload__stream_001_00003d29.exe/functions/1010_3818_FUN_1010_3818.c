
/* ==== FUN_1010_3818 @ 1010:3818 ==== 
 * signature: undefined __cdecl16far FUN_1010_3818(void)
 * body: 1010:3818-1010:386b
 */

undefined2 __cdecl16far FUN_1010_3818(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined1 local_102 [256];
  
  if (DAT_1018_0456 == 0) {
    Ordinal_5();
    uVar2 = FUN_1000_07f2(0x1088,local_102);
    return uVar2;
  }
  iVar1 = _WOWCALLPROC32(DAT_1018_0910,DAT_1018_0912,1,0,1,0,param_1,param_2);
  if (in_DX == 0 && iVar1 == 0) {
    return 1;
  }
  return 0;
}


