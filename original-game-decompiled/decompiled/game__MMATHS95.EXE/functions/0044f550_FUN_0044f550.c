
/* ==== FUN_0044f550 @ 0044f550 ==== 
 * signature: undefined4 __stdcall FUN_0044f550(undefined4 param_1, int param_2, uint * param_3, short param_4, uint * param_5)
 * body: 0044f550-0044f68c
 */

undefined4 FUN_0044f550(undefined4 param_1,int param_2,uint *param_3,short param_4,uint *param_5)

{
  ushort uVar1;
  uint uVar2;
  undefined4 unaff_EBX;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uStack_140;
  uint local_13c;
  undefined1 *local_138;
  int local_134;
  undefined1 local_130 [300];
  short sStack_4;
  
  uStack_140._2_2_ = (short)((param_4 + 0x7e) / 0x7f) + param_4;
  local_13c = *param_3;
  uVar4 = *param_5;
  if (param_2 == 0) {
    uVar2 = FUN_004531d0();
    uVar1 = (ushort)uVar2 & 0xff;
    if ((uVar2 & 1) != 0) goto LAB_0044f5bf;
  }
  else {
    uVar1 = FUN_0044f2a0();
    if ((uVar1 & 1) == 0) goto LAB_0044f5bf;
  }
  uVar4 = (uint)(uVar4 == 0);
LAB_0044f5bf:
  if ((short)uVar1 < 300) {
    local_138 = local_130;
    iVar3 = 0x12f;
  }
  else {
    bVar5 = DAT_00518344 == local_13c;
    local_134 = (int)(short)uVar1;
    FUN_0044f2c0(uStack_140._2_2_ + local_134 + 0x100);
    if (bVar5) {
      local_13c = DAT_00518344;
      *param_3 = DAT_00518344;
    }
    local_138 = (undefined1 *)((DAT_005141d0 - local_134) + DAT_00518344 + -0x100);
    iVar3 = (DAT_005141d0 - (int)local_138) + DAT_00518344;
  }
  (*DAT_00514160)(local_138,(int)(short)uVar1);
  if (sStack_4 == 3) {
    FUN_004825f0(&uStack_140,(undefined4 *)&stack0xfffffebc,param_4);
  }
  else {
    FUN_00415b70(&uStack_140,iVar3,(undefined4 *)&stack0xfffffebc,param_4);
  }
  *param_3 = uVar4;
  return unaff_EBX;
}


