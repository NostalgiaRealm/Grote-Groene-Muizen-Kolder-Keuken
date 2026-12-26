
/* ==== FUN_12d0_0478 @ 12d0:0478 ==== 
 * signature: undefined __stdcall16far FUN_12d0_0478(void)
 * body: 12d0:0478-12d0:04ce
 */

undefined4 __stdcall16far FUN_12d0_0478(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_4;
  
  uVar1 = 0;
  local_4 = 0;
  uVar2 = FUN_1158_0000(1,0,0x24000c);
  *(int *)param_2 = (int)uVar2;
  *(undefined2 *)((int)param_2 + 2) = (int)((ulong)uVar2 >> 0x10);
  if (DAT_1610_143e != 0) {
    uVar1 = 2;
    local_4 = 0x8004;
  }
  *(undefined4 *)((int)*(undefined4 *)*param_2 + 0x14) = param_1;
  return CONCAT22(local_4,uVar1);
}


