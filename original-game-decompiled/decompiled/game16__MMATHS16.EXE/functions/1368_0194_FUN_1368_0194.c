
/* ==== FUN_1368_0194 @ 1368:0194 ==== 
 * signature: undefined __stdcall16far FUN_1368_0194(void)
 * body: 1368:0194-1368:0208
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1368_0194(undefined2 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined4 local_6;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  local_6 = (undefined2 *)CONCAT22(param_2,param_1);
  uVar1 = FUN_10f8_0c56(DAT_1610_07f2);
  FUN_1328_00e4((int)_DAT_1610_29a8 + 6,0,uVar1 & 0x7fff | 0x8000,0,local_6);
  *(undefined4 *)(param_1 + 0x28) = 0x21;
  *(undefined4 *)(param_1 + 0x2a) = 0x1e;
  FUN_10f0_11c4(param_1,param_2);
  return;
}


