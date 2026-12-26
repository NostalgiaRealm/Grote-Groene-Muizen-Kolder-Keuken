
/* ==== FUN_10b8_0f16 @ 10b8:0f16 ==== 
 * signature: undefined __stdcall16far FUN_10b8_0f16(void)
 * body: 10b8:0f16-10b8:0fc0;10b8:0fc2-10b8:0fc6;10b8:0fc8-10b8:102e
 */

int * __stdcall16far FUN_10b8_0f16(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined1 local_6 [2];
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = *param_2;
  puVar4 = (undefined4 *)((int *)param_2)[1];
  local_4 = ((int *)param_2)[2];
  if (local_4 == 0 && puVar4 == (undefined4 *)0x0) {
    if (param_3._2_2_ == 0) {
      param_3._2_2_ = 0;
      goto LAB_10b8_0fe7;
    }
    if (iVar3 < 0) {
      uVar5 = FUN_10b0_19c0((int)param_3,-iVar3,DAT_1610_29f0);
    }
    else {
      cVar2 = FUN_13c8_0000();
      if (cVar2 == '\0') goto LAB_10b8_0fde;
      uVar5 = FUN_13c8_023a((int)param_3,iVar3,DAT_1610_29f0);
    }
    param_3 = CONCAT22(param_3._2_2_,uVar5);
  }
  else {
    iVar1 = *(int *)((int)*puVar4 + 0x12);
    if (iVar1 != 2) {
      if (iVar1 == 8) {
        puVar4 = (undefined4 *)FUN_14c0_0978(local_a,param_3,puVar4,local_4);
      }
      else {
        puVar4 = (undefined4 *)FUN_1010_0024(local_6,0);
      }
      *(undefined4 *)param_1 = *puVar4;
      return param_1;
    }
    if (iVar3 == 0) {
      iVar3 = FUN_14c0_0618();
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)FUN_1010_0024(local_6,0);
        param_3 = *puVar4;
      }
      else {
        param_3 = CONCAT22(param_3._2_2_,iVar3);
      }
    }
    else if ((int)param_3 == iVar3) {
      uVar5 = FUN_14c0_0618();
      param_3 = CONCAT22(uVar5,(int)param_3);
    }
  }
LAB_10b8_0fde:
LAB_10b8_0fe7:
  *param_1 = (int)param_3;
  param_1[1] = param_3._2_2_;
  return param_1;
}


