
/* ==== FUN_1600_19fc @ 1600:19fc ==== 
 * signature: undefined __stdcall16far FUN_1600_19fc(void)
 * body: 1600:19fc-1600:1b1b
 */

void __stdcall16far FUN_1600_19fc(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined2 unaff_SS;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar9 = 0x1610;
  local_6 = (char *)*param_3;
  local_a = *param_2;
  if (0 < (int)param_1) {
    while (local_6 < (char *)*(ulong *)0x2790) {
      iVar4 = (int)*local_6;
      pcVar2 = (char *)local_6;
      pcVar1 = (char *)local_6 + 1;
      local_6._2_2_ = local_6._2_2_ + (-(uint)((char *)0xfffe < (char *)local_6) & 0xd0);
      local_6 = (char *)CONCAT22(local_6._2_2_,pcVar1);
      pcVar3 = local_6;
      uVar7 = (uint)local_a;
      iVar8 = (int)((ulong)local_a >> 0x10);
      if (iVar4 < 0) {
        uVar6 = 1U - iVar4;
        if ((int)param_1 < (int)(1U - iVar4)) {
          uVar6 = param_1;
        }
        if (pcVar1 == (char *)0xffff) {
          local_6._2_2_ = local_6._2_2_ + 0xd0;
        }
        local_6 = (char *)CONCAT22(local_6._2_2_,pcVar2 + 2);
        FUN_1008_0358(uVar7,iVar8,(int)*pcVar3,uVar6);
        local_a = CONCAT22(iVar8 + (((int)uVar6 >> 0xf) + (uint)CARRY2(uVar7,uVar6)) * 0x1000,
                           uVar7 + uVar6);
      }
      else {
        uVar6 = iVar4 + 1U;
        if ((int)param_1 < (int)(iVar4 + 1U)) {
          uVar6 = param_1;
        }
        iVar4 = (int)uVar6 >> 0xf;
        uVar5 = ((iVar4 - (uint)(uVar6 == 0)) + (uint)CARRY2(uVar6 - 1,(uint)pcVar1)) * 0x1000 +
                local_6._2_2_;
        if ((*(uint *)0x2792 < uVar5) ||
           ((*(uint *)0x2792 <= uVar5 && ((char *)*(undefined2 *)0x2790 < pcVar1 + (uVar6 - 1)))))
        break;
        FUN_1008_0204(uVar7,iVar8,pcVar1,local_6._2_2_,uVar6,uVar9);
        local_6 = (char *)CONCAT22(local_6._2_2_ +
                                   (iVar4 + (uint)CARRY2((uint)pcVar1,uVar6)) * 0x1000,
                                   pcVar1 + uVar6);
        local_a = CONCAT22(iVar8 + (iVar4 + (uint)CARRY2(uVar7,uVar6)) * 0x1000,uVar7 + uVar6);
      }
      param_1 = param_1 - uVar6;
      if ((int)param_1 < 1) break;
    }
  }
  *param_3 = local_6;
  *param_2 = local_a;
  return;
}


