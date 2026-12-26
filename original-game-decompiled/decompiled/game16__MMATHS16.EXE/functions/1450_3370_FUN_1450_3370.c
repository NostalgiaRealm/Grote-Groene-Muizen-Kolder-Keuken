
/* ==== FUN_1450_3370 @ 1450:3370 ==== 
 * signature: undefined __stdcall16far FUN_1450_3370(void)
 * body: 1450:3370-1450:33cc
 */

undefined4 __stdcall16far
FUN_1450_3370(undefined1 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 *param_5,int param_6)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  if (param_6 == 0 && param_5 == (undefined4 *)0x0) {
    uVar3 = 0x800407d3;
  }
  else {
    FUN_1450_3a56(param_2);
    puVar1 = (undefined2 *)((int)*param_5 + 0x24);
    uVar3 = (*(code *)*puVar1)();
    uVar2 = FUN_1450_3aa0();
    *param_1 = uVar2;
  }
  return uVar3;
}


