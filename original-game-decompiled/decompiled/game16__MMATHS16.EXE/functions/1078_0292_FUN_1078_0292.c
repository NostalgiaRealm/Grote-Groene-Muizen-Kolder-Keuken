
/* ==== FUN_1078_0292 @ 1078:0292 ==== 
 * signature: undefined __stdcall16far FUN_1078_0292(void)
 * body: 1078:0292-1078:02f8;1078:02fa-1078:0308;1078:030a-1078:0346;1078:0348-1078:037b
 */

int __stdcall16far FUN_1078_0292(char param_1,long *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int local_4;
  
  *param_3 = 0;
  *param_2 = 0;
  local_4 = *(int *)0x8784;
  if (local_4 == 0) {
    if (param_1 == '\0') {
      FUN_1500_64f4();
    }
  }
  else {
    uVar4 = (undefined2)((ulong)param_3 >> 0x10);
    if (local_4 == 1) {
      piVar2 = (int *)*(undefined4 *)0x8774;
      iVar1 = ((int *)piVar2)[1];
      puVar3 = (undefined4 *)(*(int *)0x877c - (8 - *piVar2));
      *param_3 = *puVar3;
      ((undefined4 *)param_3)[1] = puVar3[1];
    }
    else {
      piVar2 = (int *)*(undefined4 *)0x8774;
      iVar1 = ((int *)piVar2)[1];
      puVar3 = (undefined4 *)(*(int *)0x877c - (local_4 * 8 - *piVar2));
      *param_3 = *puVar3;
      ((undefined4 *)param_3)[1] = puVar3[1];
      FUN_11c0_1010(param_2,0x20001);
    }
    if (*(int *)0x8804 == 0) {
      FUN_1068_04e0(param_3);
      if (*param_2 != 0) {
        uVar5 = FUN_1098_0000();
        *(int *)param_2 = (int)uVar5;
        *(undefined2 *)((int)(long *)param_2 + 2) = (int)((ulong)uVar5 >> 0x10);
      }
    }
    else {
      local_4 = -1;
    }
  }
  return local_4;
}


