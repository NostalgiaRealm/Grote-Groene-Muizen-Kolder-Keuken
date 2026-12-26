
/* ==== FUN_1450_3594 @ 1450:3594 ==== 
 * signature: undefined __stdcall16far FUN_1450_3594(void)
 * body: 1450:3594-1450:35ce;1450:35d0-1450:35db
 */

undefined2 __stdcall16far
FUN_1450_3594(undefined2 param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  if (param_4 != 0 || param_3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
    uVar2 = (*(code *)*puVar1)();
    return uVar2;
  }
  return 0x7d3;
}


