
/* ==== FUN_004c5eb0 @ 004c5eb0 ==== 
 * signature: undefined4 __stdcall FUN_004c5eb0(undefined4 param_1, uint * param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort * param_7)
 * body: 004c5eb0-004c6141
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_004c5eb0(undefined4 param_1,uint *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,ushort *param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar5;
  undefined4 unaff_EBX;
  uint3 uVar6;
  int iVar7;
  ushort local_136;
  short sStack_134;
  short sStack_132;
  uint *local_130;
  int local_12c [5];
  int local_118 [70];
  
  iVar1 = FUN_004010c0(param_1);
  iVar7 = param_3;
  uVar6 = (uint3)((uint)unaff_EBX >> 8);
  switch(param_6) {
  case 3:
    FUN_004c5bf0((int *)param_2,param_3,(int *)&local_130,(short *)&local_136,(char)param_4);
    if ((iVar7 == 1) && ((char)param_4 != '\0')) {
      FUN_004cb950((int *)&param_2);
    }
    uVar4 = (uint)uVar6 << 8;
    if ((local_130 == (uint *)0x0) || (uVar3 = FUN_004c50e0((int *)local_130), (char)uVar3 == '\0'))
    {
      uVar2 = FUN_0042d990();
      sStack_134 = (short)uVar2;
      sStack_132 = (short)((uint)uVar2 >> 0x10);
    }
    else {
      FUN_004a1760((int *)local_130,(int *)&sStack_134);
      if ((sStack_132 == 0) && (sStack_134 != -1)) {
        FUN_00427cc0(local_118,(byte *)0x0,2);
        uVar2 = FUN_004c59c0((int)local_130,param_1);
        local_130 = (uint *)0x0;
        sStack_134 = (short)uVar2;
        sStack_132 = (short)((uint)uVar2 >> 0x10);
        break;
      }
    }
    FUN_00414330(local_130);
    break;
  case 4:
    local_136 = *param_7;
    uVar4 = CONCAT31(uVar6,(char)param_7[3]);
    sStack_134 = (short)*(undefined4 *)(param_7 + 1);
    sStack_132 = (short)((uint)*(undefined4 *)(param_7 + 1) >> 0x10);
    break;
  case 5:
    if ((*(byte *)(iVar1 + 0x32) & 4) != 0) {
      FUN_004c5bf0((int *)param_2,param_3,(int *)&local_130,(short *)&local_136,(char)param_4);
      if ((iVar7 == 1) && ((char)param_4 != '\0')) {
        FUN_004cb950((int *)&param_2);
      }
      uVar2 = FUN_0041ba40(DAT_005125f0,param_1);
      sStack_134 = (short)uVar2;
      sStack_132 = (short)((uint)uVar2 >> 0x10);
      if ((local_130 != (uint *)0x0) &&
         (uVar4 = FUN_004c50e0((int *)local_130), (char)uVar4 != '\0')) {
        FUN_004c59f0(CONCAT22(sStack_132,sStack_134),local_130);
      }
      uVar4 = (uint)uVar6 << 8;
      break;
    }
  case 2:
    local_136 = *(ushort *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20);
    sStack_134 = (short)_DAT_00512b98;
    sStack_132 = (short)((uint)_DAT_00512b98 >> 0x10);
LAB_004c60ae:
    uVar4 = CONCAT31(uVar6,*(undefined1 *)(iVar1 + 0x32)) & 0xffffff08;
    iVar7 = param_3;
    break;
  default:
    if (*(short *)(iVar1 + 0x1c) < 0) {
      local_136 = (ushort)*(byte *)(iVar1 + 0x33);
    }
    else {
      local_136 = 1;
    }
    uVar2 = FUN_0041ba40(DAT_005125f0,param_1);
    sStack_134 = (short)uVar2;
    sStack_132 = (short)((uint)uVar2 >> 0x10);
    goto LAB_004c60ae;
  }
  if ((1 < (short)local_136) && ((short)local_136 < 9)) {
    local_130 = (uint *)FUN_00404a80(CONCAT22(sStack_132,sStack_134),local_136);
  }
  FUN_004c5c80(param_2,iVar7,local_12c,CONCAT22(sStack_134,local_136),(int *)local_130,(char)param_4
               ,uVar4,0);
  uVar5 = extraout_var;
  if (DAT_005125be == 0) {
    FUN_004c5a20(param_1,local_12c,CONCAT22(sStack_132,sStack_134),param_5,'\x01');
    uVar5 = extraout_var_00;
  }
  return CONCAT22(uVar5,DAT_005125be);
}


