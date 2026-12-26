
/* ==== FUN_00424280 @ 00424280 ==== 
 * signature: undefined __stdcall FUN_00424280(int * param_1, undefined4 * param_2, int * param_3)
 * body: 00424280-0042436d
 */

void FUN_00424280(int *param_1,undefined4 *param_2,int *param_3)

{
  short sVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int *local_4;
  
  *param_2 = 0;
  *param_3 = 0;
  if (param_1 != (int *)0x0) {
    local_4 = (int *)0x0;
    if (((*(int *)(*param_1 + 0x3e) != 0) && (sVar1 = *(short *)(*param_1 + 0x5e), 0 < sVar1)) &&
       (local_4 = FUN_0040ac10(sVar1 * 2 + 2), local_4 != (int *)0x0)) {
      puVar4 = (undefined2 *)*local_4;
      puVar5 = (undefined2 *)(*param_1 + 0x60);
      while (sVar1 = sVar1 + -1, -1 < sVar1) {
        uVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar4 = uVar2;
        puVar4 = puVar4 + 1;
      }
      *puVar4 = *(undefined2 *)(*param_1 + 0x3c);
    }
    *param_2 = local_4;
    piVar3 = (int *)FUN_00415cc0(param_1);
    if ((piVar3 == (int *)0x0) || (*(short *)(*param_1 + 0x18) != -1)) {
      local_4 = FUN_0040ac10(4);
      if (local_4 != (int *)0x0) {
        *(undefined2 *)*local_4 = *(undefined2 *)(*param_1 + 0x18);
        *(undefined2 *)(*local_4 + 2) = *(undefined2 *)(*param_1 + 0x1a);
      }
    }
    else {
      local_4 = *(int **)(*piVar3 + 8);
      if (local_4 == (int *)0x0) {
        local_4 = (int *)0x0;
      }
      else {
        FUN_00415230((int *)&local_4);
      }
    }
    *param_3 = (int)local_4;
  }
  return;
}


