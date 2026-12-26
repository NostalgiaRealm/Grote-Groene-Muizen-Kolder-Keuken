
/* ==== FUN_1500_2dec @ 1500:2dec ==== 
 * signature: undefined __stdcall16far FUN_1500_2dec(void)
 * body: 1500:2dec-1500:2f38
 */

void __stdcall16far FUN_1500_2dec(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 unaff_SS;
  undefined4 local_c;
  int local_8;
  undefined4 *local_6;
  int iStack_4;
  
  local_8 = 1;
  if (0 < param_2) {
    do {
      cVar4 = FUN_1090_0164(&local_c,unaff_SS,
                            (local_8 - DAT_1608_8784) * 8 + *DAT_1608_8774 + DAT_1608_877c + -8,
                            ((int *)DAT_1608_8774)[1]);
      if (cVar4 == '\0') {
        piVar3 = (int *)*(undefined4 *)0x8774;
        iVar7 = (local_8 - *(int *)0x8784) * 8 + *piVar3;
        uVar1 = *(undefined4 *)(iVar7 + *(int *)0x877c + -4);
        uVar2 = *(undefined4 *)(iVar7 + *(int *)0x877c + -8);
        FUN_1500_64c2((int)uVar2,(int)((ulong)uVar2 >> 0x10),(int)uVar1,(int)((ulong)uVar1 >> 0x10),
                      7);
        return;
      }
      iVar7 = (local_8 - DAT_1608_8784) * 8 + *DAT_1608_8774;
      uVar1 = *(undefined4 *)(iVar7 + DAT_1608_877c + -4);
      uVar2 = *(undefined4 *)(iVar7 + DAT_1608_877c + -8);
      FUN_1058_0a96((int)uVar2,(int)((ulong)uVar2 >> 0x10),(int)uVar1,(int)((ulong)uVar1 >> 0x10));
      iVar7 = ((int *)DAT_1608_8774)[1];
      iVar5 = (local_8 - DAT_1608_8784) * 8 + *DAT_1608_8774 + DAT_1608_877c;
      puVar6 = (undefined4 *)(iVar5 + -8);
      _local_6 = (undefined4 *)CONCAT22(iVar7,puVar6);
      *puVar6 = 4;
      *(undefined4 *)(iVar5 + -4) = local_c;
      local_8 = local_8 + 1;
    } while (local_8 <= param_2);
  }
  FUN_1258_10d2();
  if (*(int *)0x8804 == 0) {
    **(undefined4 **)*(undefined4 *)0x8784 = param_1;
  }
  return;
}


