
/* ==== FUN_1058_0a96 @ 1058:0a96 ==== 
 * signature: undefined __stdcall16far FUN_1058_0a96(void)
 * body: 1058:0a96-1058:0af8
 */

void __stdcall16far FUN_1058_0a96(long param_1,undefined4 *param_2)

{
  long *plVar1;
  undefined2 *puVar2;
  
  if (param_1 == 6) {
    plVar1 = (long *)((int)*param_2 + 4);
    *plVar1 = *plVar1 + -1;
    if (*(long *)((int)*param_2 + 4) < 1) {
      puVar2 = (undefined2 *)((int)*(undefined4 *)*param_2 + 0xc);
      (*(code *)*puVar2)();
      return;
    }
  }
  else if ((1 << ((byte)param_1 & 0x1f) & 0x262U) != 0) {
    FUN_1058_0a5e(param_2);
  }
  return;
}


