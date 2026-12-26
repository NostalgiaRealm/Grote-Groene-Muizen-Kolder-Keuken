
/* ==== FUN_1188_0506 @ 1188:0506 ==== 
 * signature: undefined __stdcall16far FUN_1188_0506(void)
 * body: 1188:0506-1188:05ce;1188:05d0-1188:0638;1188:063a-1188:0644
 */

int __stdcall16far FUN_1188_0506(long param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 unaff_SS;
  undefined1 local_284 [26];
  undefined4 local_26a [75];
  long local_13c;
  undefined1 local_120;
  undefined4 local_11e [2];
  int local_116;
  int local_8;
  int local_6;
  int iStack_4;
  
  iVar6 = 0;
  local_8 = 0;
  piVar3 = (int *)*param_3;
  iStack_4 = ((int *)piVar3)[1];
  iVar5 = *piVar3 + param_2 * 0x18;
  local_6 = iVar5 + -4;
  if (iStack_4 == 0 && local_6 == 0) {
    iVar6 = -1;
  }
  else if (*(int *)(iVar5 + 8) == 0) {
    FUN_1170_105c(2,0,0,local_11e,unaff_SS);
    if (*(long *)(local_6 + 4) != 0) {
      FUN_1170_105c(2,*(undefined4 *)*(undefined4 *)(local_6 + 4),local_11e,unaff_SS);
      cVar4 = FUN_1180_03a0(local_11e,unaff_SS);
      if ((cVar4 != '\0') && (local_116 == 0)) {
        return 0;
      }
    }
    if (((*(long *)(local_6 + 4) == 0) && (param_1 == -1)) ||
       (local_8 = FUN_1198_0c56(param_1,local_11e,unaff_SS), local_8 < 1)) {
      iVar5 = FUN_1198_0cd8(local_284,unaff_SS);
      if (iVar5 != 0) {
        return iVar5;
      }
      local_13c = param_1;
      if (((*(int *)(local_6 + 6) != 0 || *(int *)(local_6 + 4) != 0) || ((int)param_1 != -1)) ||
         (param_1._2_2_ != -1)) {
        puVar8 = local_26a;
        puVar7 = local_11e;
        for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar2 = puVar8;
          puVar8 = puVar8 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
        *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
        local_120 = 1;
      }
      iVar5 = FUN_1198_0ae6(&local_8,unaff_SS,local_284,unaff_SS);
      if (iVar5 != 0) {
        return iVar5;
      }
    }
    else {
      FUN_1198_0c24();
    }
    iVar6 = 0;
    *(int *)(local_6 + 0xc) = local_8;
    FUN_10c0_070a(1,param_2,param_3);
  }
  return iVar6;
}


