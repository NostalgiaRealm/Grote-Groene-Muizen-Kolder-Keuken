
/* ==== FUN_14f8_18e6 @ 14f8:18e6 ==== 
 * signature: undefined __stdcall16far FUN_14f8_18e6(void)
 * body: 14f8:18e6-14f8:192e;14f8:1930-14f8:1989
 */

void __stdcall16far FUN_14f8_18e6(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)*(undefined4 *)0x84e4;
  iVar4 = *piVar3 + param_1 * 10;
  iVar1 = *(int *)(iVar4 + 0x14);
  if (iVar1 == 1) {
    FUN_1228_11a2(param_2);
LAB_14f8_1941:
    FUN_11d0_1336();
    return;
  }
  if (iVar1 == 2) {
    if ((param_1 == 7) || (param_1 == 8)) {
      FUN_1228_11a2(param_2);
      if (*(int *)0x86f0 != 0) {
        return;
      }
      if (param_1 != 7) {
        return;
      }
      goto LAB_14f8_1941;
    }
  }
  else if (iVar1 == 3) {
    puVar2 = (undefined2 *)(iVar4 + 0x1a);
    (*(code *)*puVar2)();
    return;
  }
  FUN_14f8_2bfa();
  return;
}


