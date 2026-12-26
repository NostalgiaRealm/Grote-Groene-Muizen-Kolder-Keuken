
/* ==== FUN_1500_4776 @ 1500:4776 ==== 
 * signature: undefined __stdcall16far FUN_1500_4776(void)
 * body: 1500:4776-1500:478c;1500:478e-1500:4836;1500:4838-1500:4844
 */

void __stdcall16far FUN_1500_4776(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 uStack_a;
  long local_6;
  
  if (*(int *)0x8784 == 3) {
    cVar2 = FUN_11c0_1010(&local_6,unaff_SS,0x20004);
    if (cVar2 == '\0') {
      return;
    }
    if ((0 < local_6) && (local_6 <= *(long *)((int)*param_1 + 8))) {
      local_6 = local_6 + -1;
      piVar1 = (int *)*(undefined4 *)0x8774;
      iVar3 = *(int *)0x877c - (*(int *)0x8784 * 8 - *piVar1);
      local_e = *(undefined4 *)(iVar3 + 0x10);
      uStack_a = *(undefined4 *)(iVar3 + 0x14);
      FUN_1068_04e0(&local_e,unaff_SS);
      uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar3 = (int)*param_1;
      FUN_1058_0a96(*(undefined4 *)(iVar3 + (int)local_6 * 0x10 + 0x1c),
                    *(undefined4 *)(iVar3 + (int)local_6 * 0x10 + 0x20));
      uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar3 = (int)*param_1 + (int)local_6 * 0x10;
      *(undefined4 *)(iVar3 + 0x1c) = local_e;
      *(undefined4 *)(iVar3 + 0x20) = uStack_a;
      return;
    }
  }
  FUN_1500_64f4();
  return;
}


