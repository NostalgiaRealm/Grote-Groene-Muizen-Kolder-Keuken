
/* ==== FUN_12a8_1b2a @ 12a8:1b2a ==== 
 * signature: undefined __stdcall16far FUN_12a8_1b2a(void)
 * body: 12a8:1b2a-12a8:1b5c;12a8:1b5e-12a8:1ba6;12a8:1ba8-12a8:1be6
 */

/* WARNING: Removing unreachable block (ram,0x12a81b56) */

void __stdcall16far FUN_12a8_1b2a(long *param_1,int param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_SS;
  int iVar5;
  
  plVar2 = (long *)&DAT_1610_0838;
  iVar5 = unaff_SS;
  while ((*(long **)plVar2 != param_1 || (*(int *)((int)plVar2 + 2) != param_2))) {
    plVar1 = plVar2;
    iVar5 = (int)((ulong)*plVar1 >> 0x10);
    plVar2 = (long *)(long *)*plVar1;
    if (iVar5 == 0 && plVar2 == (long *)0x0) {
LAB_12a8_1bc0:
      *(undefined4 *)((undefined2 *)&DAT_1610_2ac0 + (int)param_1[2] * 2) = 0;
      FUN_1138_005a(param_1,param_2);
      return;
    }
  }
  *(int *)&DAT_1610_0836 = *(int *)&DAT_1610_0836 + -1;
  *plVar2 = *param_1;
  if (*param_1 == 0) {
    if ((param_1 == (long *)*(int *)&DAT_1610_083e) &&
       (param_2 == *(int *)((int)(undefined4 *)&DAT_1610_083e + 2))) {
      *(long **)(undefined4 *)&DAT_1610_083e = plVar2;
      *(int *)((int)(undefined4 *)&DAT_1610_083e + 2) = iVar5;
    }
  }
  else {
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    *(undefined2 *)(iVar3 + 4) = plVar2;
    *(int *)(iVar3 + 6) = iVar5;
    if ((param_1 == (long *)*(int *)&DAT_1610_083e) &&
       (param_2 == *(int *)((int)(undefined4 *)&DAT_1610_083e + 2))) {
      *(long *)&DAT_1610_083e = *param_1;
    }
  }
  goto LAB_12a8_1bc0;
}


