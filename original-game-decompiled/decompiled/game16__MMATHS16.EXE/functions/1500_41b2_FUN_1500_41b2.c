
/* ==== FUN_1500_41b2 @ 1500:41b2 ==== 
 * signature: undefined __stdcall16far FUN_1500_41b2(void)
 * body: 1500:41b2-1500:4258
 */

void __stdcall16far FUN_1500_41b2(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uStack_1a;
  undefined2 uStack_16;
  long local_6;
  
  uStack_16 = 0x41c8;
  cVar3 = FUN_11c0_1010();
  if (cVar3 != '\0') {
    if ((local_6 < 1) || (*(long *)((int)*(undefined4 *)param_1 + 8) < local_6)) {
      FUN_1500_64f4();
    }
    else {
      local_6._0_2_ = (int)local_6 + -1;
      iVar6 = ((int *)param_1)[1];
      puVar4 = (undefined4 *)((int)local_6 * 0x10 + *param_1 + 0x14);
      puVar7 = &uStack_1a;
      for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar1;
      }
      FUN_1500_3c64();
      uStack_16 = 0x4228;
      FUN_10c8_040a();
      uVar8 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
      iVar6 = (int)*(undefined4 *)param_1;
      if (*(long *)(iVar6 + 8) <= *(long *)(iVar6 + 0xc) >> 1) {
        FUN_1120_0a74();
        return;
      }
    }
  }
  return;
}


