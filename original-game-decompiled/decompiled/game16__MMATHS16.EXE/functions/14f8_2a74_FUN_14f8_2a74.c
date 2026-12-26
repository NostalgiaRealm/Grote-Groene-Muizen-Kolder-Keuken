
/* ==== FUN_14f8_2a74 @ 14f8:2a74 ==== 
 * signature: undefined __stdcall16far FUN_14f8_2a74(void)
 * body: 14f8:2a74-14f8:2bda;14f8:2bdc-14f8:2bf8
 */

void __stdcall16far FUN_14f8_2a74(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined2 unaff_SS;
  long local_10;
  undefined4 local_c;
  undefined2 local_6;
  int local_4;
  
  if (DAT_1610_2e32 == '\0') {
    FUN_14f8_27e6(param_1,param_2);
    return;
  }
  puVar1 = (undefined4 *)*(undefined4 *)((int)param_2 + 4);
  local_6 = *(undefined2 *)((int)(undefined4 *)puVar1 + 2);
  pbVar2 = (byte *)((int)*puVar1 + *(int *)((int)param_2 + 8));
  local_c = (byte *)CONCAT22((int)((ulong)*puVar1 >> 0x10),pbVar2);
  local_4 = *(int *)((int)param_2 + 0x10);
  local_10 = 0;
  do {
    if (*local_c == 0x22) {
      FUN_14f8_236e(1,*(undefined4 *)((int)param_2 + 4),&local_c,unaff_SS,pbVar2,local_6,&local_10,
                    unaff_SS);
      pbVar2 = *(byte **)*(undefined4 *)((int)param_2 + 4);
      *(int *)((int)param_2 + 8) =
           (int)((byte *)local_c + 1) - *(int *)*(undefined4 *)((int)param_2 + 4);
      *(int *)((int)param_2 + 10) = -(uint)((byte *)local_c + 1 < pbVar2);
      *(int *)((int)param_2 + 0x10) = local_4 + -1;
      *(int *)((int)param_2 + 0x12) = local_4 + -1 >> 0xf;
      goto LAB_14f8_2bb7;
    }
    if (*local_c == DAT_1610_2dbe) {
      FUN_14f8_236e(0,*(undefined4 *)((int)param_2 + 4),&local_c,unaff_SS,pbVar2,local_6,&local_10,
                    unaff_SS);
      *(int *)((int)param_2 + 0x16) = *(int *)((int)param_2 + 0x16) + 1;
      pbVar2 = (byte *)local_c;
      local_c = (byte *)CONCAT22(local_c._2_2_,(byte *)local_c + 1);
      iVar3 = local_4 + -1;
      if (local_4 + -1 < 1) break;
      local_4 = local_4 + -2;
      pbVar2 = pbVar2 + 2;
      local_c = (byte *)CONCAT22(local_c._2_2_,pbVar2);
      local_6 = local_c._2_2_;
    }
    iVar3 = local_4;
    if (*local_c == 0xd) break;
    local_c = (byte *)CONCAT22(local_c._2_2_,(byte *)local_c + 1);
    local_4 = local_4 + -1;
    iVar3 = local_4;
  } while (0 < local_4);
  pbVar2 = *(byte **)*(undefined4 *)((int)param_2 + 4);
  *(int *)((int)param_2 + 8) = (int)(byte *)local_c - *(int *)*(undefined4 *)((int)param_2 + 4);
  *(int *)((int)param_2 + 10) = -(uint)((byte *)local_c < pbVar2);
  *(int *)((int)param_2 + 0x10) = iVar3;
  *(int *)((int)param_2 + 0x12) = iVar3 >> 0xf;
  FUN_14f8_2bfa();
  if (local_10 != 0) {
    FUN_1058_0a5e(local_10);
    local_10 = 0;
  }
LAB_14f8_2bb7:
  if (local_10 != 0) {
    *param_1 = 1;
    ((undefined4 *)param_1)[1] = local_10;
    return;
  }
  *param_1 = 2;
  ((undefined4 *)param_1)[1] = 0;
  return;
}


