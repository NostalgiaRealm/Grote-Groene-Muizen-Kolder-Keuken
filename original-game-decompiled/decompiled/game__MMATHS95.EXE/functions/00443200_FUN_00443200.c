
/* ==== FUN_00443200 @ 00443200 ==== 
 * signature: undefined4 __stdcall FUN_00443200(undefined4 param_1, char param_2)
 * body: 00443200-00443394
 */

int FUN_00443200(undefined4 param_1,char param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 extraout_var_00;
  uint3 extraout_var;
  undefined4 uVar10;
  uint3 uVar11;
  short sVar12;
  short local_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined4 local_8;
  undefined4 local_4;
  uint uVar9;
  
  iVar8 = FUN_004010c0(param_1);
  uVar7 = FUN_0040ec10((short)*(char *)(iVar8 + 0xe));
  uVar9 = CONCAT22(extraout_var_00,uVar7);
  if ((char)uVar7 != '\0') {
    bVar5 = FUN_00407fb0(param_1,&local_e);
    uVar9 = CONCAT31(extraout_var,bVar5);
    if (bVar5) {
      piVar1 = *(int **)(iVar8 + 0x10);
      if (piVar1 == (int *)0x0) {
        return (uint)extraout_var << 8;
      }
      FUN_00401700((undefined4 *)&uStack_c);
      uVar10 = *(undefined4 *)*piVar1;
      uVar2 = ((undefined4 *)*piVar1)[1];
      local_4._2_2_ = (short)((uint)*(undefined4 *)(iVar8 + 0x2a) >> 0x10);
      local_4._0_2_ = (short)*(undefined4 *)(iVar8 + 0x2a);
      local_8._2_2_ = (short)((uint)*(undefined4 *)(iVar8 + 0x26) >> 0x10);
      sVar12 = local_4._2_2_ - local_8._2_2_;
      local_8._0_2_ = (short)*(undefined4 *)(iVar8 + 0x26);
      local_4._0_2_ = (short)local_4 - (short)local_8;
      local_4._2_2_ = (short)((uint)uVar2 >> 0x10);
      local_8._2_2_ = (short)((uint)uVar10 >> 0x10);
      local_8._0_2_ = (short)uVar10;
      if ((param_2 != '\0') || (bVar5 = false, (short)(local_4._2_2_ - local_8._2_2_) != sVar12)) {
        bVar5 = true;
      }
      if ((param_2 != '\0') ||
         (bVar4 = false, (short)((short)uVar2 - (short)local_8) != (short)local_4)) {
        bVar4 = true;
      }
      if (sVar12 < 0x10) {
        sVar12 = 0x10;
        *(short *)(iVar8 + 0x2c) = *(short *)(iVar8 + 0x28) + 0x10;
      }
      if (bVar5) {
        sVar12 = *(short *)(*piVar1 + 2) + sVar12;
        local_8 = CONCAT22(local_8._2_2_,sVar12);
        *(short *)(*piVar1 + 6) = sVar12;
        uVar10 = local_8;
      }
      local_8 = uVar10;
      if (bVar4) {
        ((short *)*piVar1)[2] = *(short *)*piVar1 + (short)local_4;
      }
      local_4 = uVar2;
      if ((bVar5) || (bVar4)) {
        puVar3 = (undefined4 *)*piVar1;
        puVar3[2] = *puVar3;
        puVar3[3] = puVar3[1];
        FUN_00423130(piVar1);
      }
      cVar6 = FUN_00422cd0(iVar8,*(char *)(iVar8 + 0x1b) == '\0');
      FUN_00442ec0(DAT_005125d4,*(short *)(DAT_005125d4 + 0x16e6));
      FUN_00401750((undefined *)CONCAT22(uStack_a,uStack_c));
      uVar10 = FUN_00407db0(param_1,local_e);
      uVar11 = (uint3)((uint)uVar10 >> 8);
      if ((cVar6 == '\0') && (!bVar5)) {
        return (uint)uVar11 << 8;
      }
      return CONCAT31(uVar11,1);
    }
  }
  return uVar9 & 0xffffff00;
}


