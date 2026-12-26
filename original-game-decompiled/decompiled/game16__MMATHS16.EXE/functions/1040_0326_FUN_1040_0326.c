
/* ==== FUN_1040_0326 @ 1040:0326 ==== 
 * signature: undefined __stdcall16far FUN_1040_0326(void)
 * body: 1040:0326-1040:045e
 */

void __stdcall16far FUN_1040_0326(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  undefined2 local_8;
  int local_6;
  undefined2 uStack_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  local_8 = (undefined2)((ulong)puVar4[3] >> 0x10);
  local_a = (int)puVar4[3];
  local_e = *(undefined4 *)(local_a + 0x2e);
  local_16 = *(undefined4 *)(local_a + 0x1e);
  local_12 = *(undefined4 *)(local_a + 0x22);
  uStack_4 = (undefined2)((ulong)*param_1 >> 0x10);
  local_6 = (int)*param_1;
  cVar2 = FUN_1050_2096();
  if (cVar2 == '\0') {
    if ((*(byte *)(local_6 + 1) & 0x3f) == 9) {
      FUN_1010_0000();
      cVar2 = FUN_1050_062a();
      if (cVar2 != '\0') {
        FUN_1238_0390();
      }
    }
    *(int *)(local_6 + 0x10) = (int)local_12 - (int)local_16;
    *(int *)(local_6 + 0x12) = local_12._2_2_ - local_16._2_2_;
  }
  else {
    cVar2 = FUN_1010_0518(&local_16,unaff_SS);
    if (cVar2 == '\0') {
      FUN_1010_0d48(*(undefined4 *)(local_6 + 0x10),0,&local_1e,unaff_SS);
      FUN_1090_0000(&local_1e,unaff_SS,&local_16,unaff_SS,&local_e,unaff_SS);
      local_16 = local_1e;
      local_12 = local_1a;
    }
  }
  iVar3 = *(int *)(local_6 + 0xe) - local_e._2_2_;
  local_e._0_2_ = *(int *)(local_6 + 0xc) - (int)local_e;
  local_16 = CONCAT22(local_16._2_2_ + iVar3,(int)local_16 + (int)local_e);
  local_12 = CONCAT22(local_12._2_2_ + iVar3,(int)local_12 + (int)local_e);
  puVar1 = *(undefined4 **)(puVar4 + 2);
  uVar5 = *(undefined2 *)((int)puVar4 + 10);
  *puVar1 = local_16;
  puVar1[1] = local_12;
  return;
}


