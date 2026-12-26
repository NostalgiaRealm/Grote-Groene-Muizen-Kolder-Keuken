
/* ==== FUN_1278_03fc @ 1278:03fc ==== 
 * signature: undefined __cdecl16far FUN_1278_03fc(void)
 * body: 1278:03fc-1278:0442;1278:0444-1278:04b6;1278:04b8-1278:04be
 */

undefined4 * __cdecl16far FUN_1278_03fc(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  long *plVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  undefined4 *puVar7;
  
  iVar4 = DAT_1610_083c;
  if ((DAT_1610_083c < 0) ||
     (DAT_1610_083c = -1, uVar6 = 0x1610, *(long *)((undefined2 *)&DAT_1610_2ac0 + iVar4 * 2) != 0))
  {
    iVar4 = 0;
    plVar3 = (long *)&DAT_1610_2ac0;
    while (uVar6 = unaff_SS, *plVar3 != 0) {
      iVar4 = iVar4 + 1;
      plVar3 = plVar3 + 1;
      if ((long *)((int)(undefined2 *)&DAT_1610_2bba + 1) < plVar3) {
        return (undefined4 *)0x0;
      }
    }
  }
  puVar7 = (undefined4 *)FUN_1138_03fa(0x1b8);
  uVar2 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar1 = (undefined4 *)puVar7;
  uVar5 = *(undefined2 *)&DAT_1610_1edc;
  ((undefined2 *)&DAT_1610_2ac0)[iVar4 * 2] = puVar1;
  ((undefined2 *)&DAT_1610_2ac2)[iVar4 * 2] = uVar2;
  *(int *)(puVar1 + 2) = iVar4;
  puVar1[1] = 0;
  *puVar7 = *(undefined4 *)&DAT_1610_0838;
  if (*(long *)&DAT_1610_0838 != 0) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_0838 >> 0x10);
    iVar4 = (int)*(undefined4 *)&DAT_1610_0838;
    *(undefined2 *)(iVar4 + 4) = puVar1;
    *(undefined2 *)(iVar4 + 6) = uVar2;
  }
  *(undefined4 **)(undefined4 *)&DAT_1610_0838 = puVar1;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_0838 + 2) = uVar2;
  *(int *)&DAT_1610_0836 = *(int *)&DAT_1610_0836 + 1;
  *(undefined4 **)(undefined4 *)&DAT_1610_083e = puVar1;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_083e + 2) = uVar2;
  return puVar1;
}


