
/* ==== FUN_1450_2ef2 @ 1450:2ef2 ==== 
 * signature: undefined __stdcall16far FUN_1450_2ef2(void)
 * body: 1450:2ef2-1450:2f26
 */

undefined2 __stdcall16far FUN_1450_2ef2(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    uVar2 = (*(code *)*puVar1)();
    return uVar2;
  }
  return 0x7d3;
}


