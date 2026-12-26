
/* ==== FUN_1600_14a8 @ 1600:14a8 ==== 
 * signature: undefined __stdcall16far FUN_1600_14a8(void)
 * body: 1600:14a8-1600:1574
 */

undefined4 __stdcall16far FUN_1600_14a8(long param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  uint *unaff_CS;
  uint *puVar4;
  undefined2 unaff_SS;
  bool bVar5;
  undefined4 local_e;
  uint local_a;
  int iStack_8;
  undefined4 local_6;
  
  local_6 = param_2;
  piVar3 = (int *)(param_3 * 2 + 0x6108);
  local_e = (int *)CONCAT22(*(undefined2 *)&DAT_1610_1e36,piVar3);
  if (*piVar3 == 0) {
    FUN_1600_12e8();
  }
  if (0 < *local_e) {
    local_a = 0;
    iStack_8 = 0;
    if ((-1 < param_1) && ((puVar4 = unaff_CS, 0 < param_1._2_2_ || (0x7000 < (uint)param_1)))) {
      do {
        unaff_CS = (uint *)&UINT_1610_1740;
        uVar2 = _LWRITE(puVar4,0x7000,local_6);
        if (uVar2 == 0xffff) goto LAB_1600_14e7;
        bVar5 = CARRY2(local_a,uVar2);
        local_a = local_a + uVar2;
        iStack_8 = iStack_8 + ((int)uVar2 >> 0xf) + (uint)bVar5;
        bVar5 = 0x8f < local_6._1_1_;
        cVar1 = local_6._1_1_ + 0x70;
        local_6 = CONCAT22(local_6._2_2_ + (-(uint)bVar5 & 0xd0),CONCAT11(cVar1,(undefined1)local_6)
                          );
        param_1 = param_1 + -0x7000;
        puVar4 = unaff_CS;
      } while (0x7000 < param_1);
    }
    if (param_1 == 0) goto LAB_1600_156e;
    uVar2 = _LWRITE(unaff_CS,(uint)param_1,local_6);
    if (uVar2 != 0xffff) {
      bVar5 = CARRY2(local_a,uVar2);
      local_a = local_a + uVar2;
      iStack_8 = iStack_8 + ((int)uVar2 >> 0xf) + (uint)bVar5;
      goto LAB_1600_156e;
    }
  }
LAB_1600_14e7:
  local_a = 0xffff;
  iStack_8 = -1;
LAB_1600_156e:
  return CONCAT22(iStack_8,local_a);
}


