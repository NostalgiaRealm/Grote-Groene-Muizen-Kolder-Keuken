
/* ==== FUN_1498_1246 @ 1498:1246 ==== 
 * signature: undefined __stdcall16far FUN_1498_1246(void)
 * body: 1498:1246-1498:1284
 */

void __stdcall16far
FUN_1498_1246(undefined1 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined2 param_5)

{
  undefined1 extraout_AH;
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = param_5;
  uVar1 = GLOBALLOCK();
  uVar1 = FUN_15b0_193d(uVar1);
  GLOBALUNLOCK(0x15b0,param_5,uVar2);
  FUN_1498_071a(CONCAT11(extraout_AH,param_1),param_2,param_3,param_4,uVar1);
  return;
}


