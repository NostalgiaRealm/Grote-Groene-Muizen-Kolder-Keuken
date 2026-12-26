
/* ==== FUN_1190_00f2 @ 1190:00f2 ==== 
 * signature: undefined __stdcall16far FUN_1190_00f2(void)
 * body: 1190:00f2-1190:0191
 */

void __stdcall16far FUN_1190_00f2(undefined4 param_1,undefined4 *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(char *)(iVar4 + 0x28) != '\0') {
    *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c) + 0x66);
  }
  if (*(long *)(iVar4 + 0x14) == 0) {
    DAT_1610_29f0 = *(undefined4 *)(iVar4 + 0x1c);
    DAT_1610_2a20 = (undefined4 *)*(undefined4 *)(iVar4 + 0x20);
    DAT_1610_29f8 = *DAT_1610_2a20;
  }
  else {
    *(undefined4 *)(iVar4 + 0x10) = DAT_1610_2a20;
    FUN_1168_0844(iVar4,uVar5);
  }
  uVar3 = DAT_1610_205a;
  uVar2 = *(undefined4 *)(iVar4 + 0x24);
  uVar5 = *(undefined2 *)(iVar4 + 0x26);
  *(undefined4 *)0x9152 = uVar2;
  iVar4 = (int)uVar2;
  *(undefined4 *)0x913e = *(undefined4 *)(iVar4 + 0x10);
  *(undefined4 *)0x9142 = *(undefined4 *)(iVar4 + 0x14);
  plVar1 = (long *)((int)*param_2 + 0x28);
  *plVar1 = *plVar1 + -1;
  FUN_11a0_0f52(*(undefined4 *)((int)*param_2 + 0x14));
  return;
}


