
/* ==== FUN_1500_63a2 @ 1500:63a2 ==== 
 * signature: undefined __stdcall16far FUN_1500_63a2(void)
 * body: 1500:63a2-1500:6400;1500:6402-1500:640f
 */

undefined2 __stdcall16far FUN_1500_63a2(undefined2 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  char cVar4;
  long *plVar5;
  undefined2 uVar6;
  
  if (0 < *(int *)0x8784) {
    piVar3 = (int *)*(undefined4 *)0x8774;
    iVar1 = ((int *)piVar3)[1];
    plVar5 = (long *)(*(int *)0x877c - (*(int *)0x8784 * 8 - *piVar3));
    if (*plVar5 == 6) {
      puVar2 = (undefined2 *)((int)*(undefined4 *)**(undefined4 **)(plVar5 + 1) + 4);
      cVar4 = (*(code *)*puVar2)();
      if (cVar4 != '\0') {
        return 1;
      }
    }
  }
  uVar6 = FUN_12e0_2658(param_1);
  return uVar6;
}


