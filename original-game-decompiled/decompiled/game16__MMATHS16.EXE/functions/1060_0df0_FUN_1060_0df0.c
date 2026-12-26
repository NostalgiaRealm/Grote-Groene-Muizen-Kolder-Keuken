
/* ==== FUN_1060_0df0 @ 1060:0df0 ==== 
 * signature: undefined __stdcall16far FUN_1060_0df0(void)
 * body: 1060:0df0-1060:0e58;1060:0e5a-1060:0e70
 */

uint __stdcall16far FUN_1060_0df0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  uVar3 = 0;
  if (param_2._2_2_ != 0 || (int *)param_2 != (int *)0x0) {
    if (param_1 < 1) {
      param_1 = -param_1;
    }
    else {
      iVar1 = *param_2;
      iVar2 = ((int *)param_2)[1];
      uVar3 = 1;
      uVar6 = 0;
      uVar7 = param_1 - 1;
      bVar4 = (byte)uVar7;
      uVar5 = uVar7 & 0xff;
      while (bVar4 != 0) {
        bVar8 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        uVar6 = uVar6 * 2 + (uint)bVar8;
        bVar4 = (char)uVar5 - 1;
        uVar5 = (uint)bVar4;
      }
      uVar3 = uVar3 & *(uint *)(iVar1 + 0x38);
      if ((uVar6 & *(uint *)(iVar1 + 0x3a)) == 0 && uVar3 == 0) goto LAB_1060_0dfe;
      param_1 = *(int *)(*(int *)(iVar1 + 0x34) + iVar1 + uVar7 * 2);
    }
    uVar3 = FUN_1060_0a6c(param_1,param_2,(int)DAT_1610_138c);
    return uVar3;
  }
LAB_1060_0dfe:
  return uVar3 & 0xff00;
}


