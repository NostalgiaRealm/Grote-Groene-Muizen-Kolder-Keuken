
/* ==== FUN_1388_04ae @ 1388:04ae ==== 
 * signature: undefined __stdcall16far FUN_1388_04ae(void)
 * body: 1388:04ae-1388:05ec;1388:05ee-1388:060d
 */

void __stdcall16far FUN_1388_04ae(long param_1,int param_2,undefined2 param_3)

{
  uint *puVar1;
  sqword sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 local_10;
  undefined4 local_a;
  undefined4 local_6;
  
  local_10 = 0;
  local_6 = param_1;
  if (param_1 == 0) {
    uVar6 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0x16) >> 0x10);
    iVar4 = (int)*(undefined4 *)(param_2 + 0x16);
    local_6 = *(long *)(iVar4 + 8);
    param_1 = local_6 + 1;
    local_a = *(long *)(iVar4 + 4) >> 1;
    if (local_a < *(long *)(param_2 + 0x1a)) {
      local_a = *(long *)(param_2 + 0x1a);
    }
    local_6 = local_6 + local_a;
  }
  iVar4 = local_6._2_2_;
  if (local_6 < *(long *)(param_2 + 0x1a)) {
    local_6 = *(long *)(param_2 + 0x1a);
    iVar4 = *(int *)(param_2 + 0x1c);
  }
  uVar6 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0x16) >> 0x10);
  iVar5 = (int)*(undefined4 *)(param_2 + 0x16);
  puVar1 = (uint *)(iVar5 + 4);
  iVar3 = (uint)local_6 - *puVar1;
  iVar4 = (iVar4 - *(int *)(iVar5 + 6)) - (uint)((uint)local_6 < *puVar1);
  local_a = CONCAT22(iVar4,iVar3);
  if ((-1 < iVar4) && ((0 < iVar4 || (iVar3 != 0)))) {
    FUN_1010_0474(0,*(undefined4 *)(param_2 + 0x12));
    while( true ) {
      sVar2 = (sqword)(local_6 / 0xccb + local_6) * 0x14;
      iVar5 = (int)((qword)sVar2 >> 0x20);
      iVar3 = FUN_1078_0c6e(1,(long)sVar2 + 0x18,*(undefined4 *)(param_2 + 0x12));
      local_10 = DAT_1610_143e;
      iVar4 = iVar5;
      uVar6 = FUN_1010_0446(0,*(undefined4 *)(param_2 + 0x12));
      *(undefined2 *)(param_2 + 0x16) = uVar6;
      *(int *)(param_2 + 0x18) = iVar4;
      if (iVar5 != 0 || iVar3 != 0) break;
      if (local_a < 1) goto LAB_1388_05fe;
      local_a = local_a >> 1;
      local_6 = local_a + *(long *)((int)*(undefined4 *)(param_2 + 0x16) + 4);
      if (local_6 < param_1) {
        local_6 = param_1;
      }
    }
    *(long *)((int)*(undefined4 *)(param_2 + 0x16) + 4) = local_6;
  }
LAB_1388_05fe:
  *(undefined2 *)(param_2 + 0x66) = local_10;
  return;
}


