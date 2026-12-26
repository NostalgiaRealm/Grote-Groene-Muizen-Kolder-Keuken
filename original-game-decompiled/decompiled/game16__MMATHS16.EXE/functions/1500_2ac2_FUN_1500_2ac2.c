
/* ==== FUN_1500_2ac2 @ 1500:2ac2 ==== 
 * signature: undefined __stdcall16far FUN_1500_2ac2(void)
 * body: 1500:2ac2-1500:2ae0;1500:2ae2-1500:2b8c
 */

void __stdcall16far FUN_1500_2ac2(undefined2 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 uStack_e;
  undefined2 local_a [2];
  long local_6;
  
  if (*(int *)0x8784 != 3) {
    FUN_1500_64f4(0x17);
    return;
  }
  cVar4 = FUN_11c0_1010(local_a,unaff_SS,8,2);
  if (cVar4 != '\0') {
    local_6 = FUN_1500_29e0(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),local_a[0]);
    if (-1 < local_6) {
      piVar3 = (int *)*(undefined4 *)0x8774;
      iVar5 = *(int *)0x877c - (*(int *)0x8784 * 8 - *piVar3);
      local_12 = *(undefined4 *)(iVar5 + 0x10);
      uStack_e = *(undefined4 *)(iVar5 + 0x14);
      FUN_1068_04e0(&local_12,unaff_SS);
      iVar5 = (int)local_6 * 8;
      uVar7 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar6 = (int)*param_3;
      uVar1 = *(undefined4 *)(iVar6 + iVar5 + 0x18);
      uVar2 = *(undefined4 *)(iVar6 + iVar5 + 0x14);
      FUN_1058_0a96((int)uVar2,(int)((ulong)uVar2 >> 0x10),(int)uVar1,(int)((ulong)uVar1 >> 0x10));
      uVar7 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar5 = (int)*param_3 + iVar5;
      *(undefined4 *)(iVar5 + 0x14) = local_12;
      *(undefined4 *)(iVar5 + 0x18) = uStack_e;
      FUN_1078_0258(0,0,4);
    }
  }
  return;
}


