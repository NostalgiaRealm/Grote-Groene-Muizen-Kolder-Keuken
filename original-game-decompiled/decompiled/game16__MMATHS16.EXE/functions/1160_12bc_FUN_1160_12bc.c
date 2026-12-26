
/* ==== FUN_1160_12bc @ 1160:12bc ==== 
 * signature: undefined __stdcall16far FUN_1160_12bc(void)
 * body: 1160:12bc-1160:149d
 */

void __stdcall16far FUN_1160_12bc(undefined4 *param_1)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 local_14;
  int local_10;
  undefined2 uStack_e;
  int local_c;
  long local_a;
  int local_6;
  undefined2 uStack_4;
  
  local_c = 0;
  uStack_4 = (undefined2)((ulong)*param_1 >> 0x10);
  local_6 = (int)*param_1;
  cVar2 = FUN_1058_0bba();
  iVar3 = local_c;
  if (cVar2 != '\0') {
    uVar5 = FUN_1078_14d4(((undefined4 *)param_1)[1]);
    *(undefined4 *)(local_6 + 0x10) = 0;
    uStack_e = (int)((ulong)uVar5 >> 0x10);
    local_a = FUN_1018_045e(*(undefined4 *)(local_6 + 0x14));
    local_a = local_a + 0x5c;
    _local_10 = CONCAT22(uStack_e,(int)uVar5);
    if (0x3fb < *(int *)((int)uVar5 + 8)) {
      plVar1 = *(long **)*(undefined4 *)(local_6 + 0x14);
      uVar4 = (undefined2)((ulong)plVar1 >> 0x10);
      local_a = ((long *)plVar1)[1] + ((long *)plVar1)[2] + *plVar1;
    }
    cVar2 = FUN_1168_001e();
    if (cVar2 != '\0') {
      FUN_1010_0546(&local_14,unaff_SS);
      FUN_1010_0592(*(undefined4 *)0x9152);
      FUN_10a0_1f8e();
      uVar5 = FUN_1160_0c1a(local_6 + 0x26,uStack_4,local_6 + 0x26,uStack_4);
      *(undefined2 *)(local_6 + 0x10) = (int)uVar5;
      *(undefined2 *)(local_6 + 0x12) = (int)((ulong)uVar5 >> 0x10);
      FUN_10a0_1f8e();
      if (*(long *)(local_6 + 0x10) != 0) {
        cVar2 = FUN_1050_2096();
        if (cVar2 != '\0') {
          *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(local_6 + 0x10) + 0x48) = 0xffff;
        }
        FUN_1160_11e4(local_6 + 0x10,uStack_4,local_6 + 0x14,uStack_4);
        iVar3 = DAT_1610_2d6a;
        if (DAT_1610_2d6a == 0) {
          *(undefined4 *)(local_6 + 0x14) =
               *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(local_6 + 0x10) + 0x3e);
          *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(local_6 + 0x10) + 0x3a) =
               *(undefined2 *)(local_6 + 0x1c);
          *(byte *)(local_6 + 0xd) = *(byte *)(local_6 + 0xd) | 8;
          uVar4 = (undefined2)((ulong)_local_10 >> 0x10);
          if (0x45a < *(int *)((int)_local_10 + 8)) {
            FUN_1158_0972(((undefined4 *)param_1)[1],*(undefined4 *)((int)_local_10 + 10));
          }
          FUN_1150_14b0(*(undefined4 *)(local_6 + 0x10));
          FUN_1150_0f94();
          FUN_1010_0592(local_14);
          iVar3 = local_c;
        }
        goto LAB_1160_1461;
      }
    }
    iVar3 = -0x6c;
  }
LAB_1160_1461:
  if (iVar3 != 0) {
    if (*(long *)(local_6 + 0x10) != 0) {
      FUN_11d8_00fc(*(undefined4 *)(local_6 + 0x10));
      *(undefined4 *)(local_6 + 0x10) = 0;
    }
    FUN_10c0_10be(CONCAT22(uStack_4,local_6 + 0x14));
    DAT_1610_2d6a = iVar3;
  }
  return;
}


