
/* ==== FUN_1600_59b8 @ 1600:59b8 ==== 
 * signature: undefined __stdcall16far FUN_1600_59b8(void)
 * body: 1600:59b8-1600:5a01
 */

int __stdcall16far FUN_1600_59b8(undefined4 param_1)

{
  int iVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  
  FUN_1068_0546();
  FUN_1548_0620();
  FUN_1540_1354();
  FUN_14d0_0baa(0,0xffff,param_1);
  uVar2 = extraout_DX;
  iVar1 = FUN_1540_1362();
  if (iVar1 == 0) {
    DAT_1610_2884 = FUN_1548_0644();
    DAT_1610_2886 = uVar2;
  }
  return iVar1;
}


