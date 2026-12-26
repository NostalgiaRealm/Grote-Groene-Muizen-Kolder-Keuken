
/* ==== FUN_1208_0382 @ 1208:0382 ==== 
 * signature: undefined __stdcall16far FUN_1208_0382(void)
 * body: 1208:0382-1208:04dc
 */

void __stdcall16far FUN_1208_0382(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined2 extraout_DX;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  undefined2 local_12;
  undefined2 local_8;
  undefined4 local_6;
  
  if (2000 < param_1) {
    param_1 = 2000;
  }
  if (param_1 < 1) {
    param_1 = 1;
  }
  puVar1 = (undefined4 *)*(undefined4 *)((int)param_3 + 4);
  if (0 < *(int *)((int)param_3 + 0x10)) {
    *(undefined1 *)((int)*puVar1 + 0x16) = 0;
  }
  *(undefined2 *)((int)param_3 + 0x10) = 0;
  cVar7 = FUN_1028_04ee(param_2,(int)param_3,param_3._2_2_);
  if (cVar7 != '\0') {
    FUN_1010_0446(0,puVar1);
    uVar2 = *puVar1;
    local_12 = *(int *)((int)*param_2 + 6);
    uVar9 = extraout_DX;
    puVar8 = (undefined4 *)FUN_1018_046e();
    uVar5 = *(undefined4 *)*(undefined4 *)((int)*puVar8 + 0x16);
    puVar6 = (undefined4 *)*(undefined4 *)((int)uVar5 + 0x2a);
    if (*(int *)((int)*puVar6 + 6) < local_12) {
      local_12 = *(int *)((int)*puVar6 + 6);
    }
    uVar5 = *(undefined4 *)*puVar6;
    *(int *)((int)param_3 + 0x10) = param_1;
    uVar3 = *puVar6;
    iVar10 = (int)uVar3;
    uVar4 = *param_2;
    iVar11 = (int)uVar4;
    uVar2 = *(undefined4 *)*(undefined4 *)((int)uVar2 + 0xe);
    local_6 = CONCAT22((int)((ulong)uVar2 >> 0x10),(int)uVar2 + 8);
    local_8 = 0;
    if (-1 < local_12) {
      do {
        iVar11 = iVar11 + 8;
        iVar10 = iVar10 + 8;
        FUN_1200_1106(0,local_8);
        FUN_1208_0258(local_6,param_1,iVar11,(int)((ulong)uVar4 >> 0x10),iVar10,
                      (int)((ulong)uVar3 >> 0x10));
        local_6 = CONCAT22(local_6._2_2_,(int)local_6 + 8);
        local_8 = local_8 + 1;
      } while (local_8 <= local_12);
    }
    FUN_11f0_0f58(param_3,uVar5);
    FUN_1010_0474(0,puVar1);
  }
  return;
}


