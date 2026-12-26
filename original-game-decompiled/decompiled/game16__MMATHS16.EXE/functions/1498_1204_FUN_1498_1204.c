
/* ==== FUN_1498_1204 @ 1498:1204 ==== 
 * signature: undefined __stdcall16far FUN_1498_1204(void)
 * body: 1498:1204-1498:1245
 */

void __stdcall16far FUN_1498_1204(undefined2 *param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  uVar3 = param_3;
  uVar2 = GLOBALLOCK();
  uVar1 = FUN_15b0_19dc(uVar2);
  *param_1 = uVar1;
  uVar2 = FUN_15b0_1a1c(0,uVar2);
  *param_2 = (int)uVar2;
  ((undefined2 *)param_2)[1] = (int)((ulong)uVar2 >> 0x10);
  GLOBALUNLOCK(0x15b0,param_3,uVar3);
  return;
}


