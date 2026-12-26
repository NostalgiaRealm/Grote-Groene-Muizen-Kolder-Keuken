
/* ==== FUN_1450_2dec @ 1450:2dec ==== 
 * signature: undefined __stdcall16far FUN_1450_2dec(void)
 * body: 1450:2dec-1450:2e30;1450:2e32-1450:2e45
 */

undefined4 __stdcall16far FUN_1450_2dec(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  if (param_3 == 0 && param_2 == (undefined4 *)0x0) {
    uVar2 = 0x800407d3;
  }
  else {
    puVar1 = (undefined2 *)((int)*param_2 + 0x50);
    uVar2 = (*(code *)*puVar1)();
    *param_1 = 0;
  }
  return uVar2;
}


