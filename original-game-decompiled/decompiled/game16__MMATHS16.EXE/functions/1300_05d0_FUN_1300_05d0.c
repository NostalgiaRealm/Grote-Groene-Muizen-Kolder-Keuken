
/* ==== FUN_1300_05d0 @ 1300:05d0 ==== 
 * signature: undefined __stdcall16far FUN_1300_05d0(void)
 * body: 1300:05d0-1300:078c;1300:078e-1300:07e4;1300:07e6-1300:085b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1300_05d0(undefined2 *param_1,code *param_2,long param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  code *pcVar12;
  int local_34;
  char cStack_32;
  undefined1 uStack_31;
  undefined2 uStack_30;
  int local_2a;
  int local_28;
  byte local_25;
  undefined4 local_24 [4];
  int local_14;
  int local_12;
  undefined1 local_10 [4];
  undefined2 local_c;
  undefined4 local_a;
  uint local_6;
  char local_3;
  
  *param_1 = 0;
  if (param_2._2_2_ == 0 && (code *)param_2 == (code *)0x0) {
    pcVar12 = FUN_1300_0064;
  }
  else {
    pcVar6 = (code *)param_2;
    if ((param_2._2_2_ == 0 && (code *)param_2 == (code *)0x0) || ((DAT_1610_0021 & 2) != 0))
    goto LAB_1300_060f;
    pcVar12 = (code *)(*DAT_1610_299c)();
  }
  param_2 = (code *)CONCAT22((int)((ulong)pcVar12 >> 0x10),(code *)param_2);
  pcVar6 = (code *)pcVar12;
LAB_1300_060f:
  local_c = FUN_1310_0568(0);
  iVar5 = (int)param_3;
  if (DAT_1610_0118 == 0) {
    FUN_1260_04ac(0,0,(int)param_3,param_3._2_2_);
  }
  DAT_1610_011e = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0x82) + 0x10);
  local_a = _DAT_1610_0120;
  _DAT_1610_0120 = CONCAT22(param_3._2_2_,iVar5);
  FUN_1010_0546(local_10,unaff_SS);
  FUN_1010_0592(iVar5,param_3._2_2_);
  FUN_1300_054a(param_1,pcVar6,param_2._2_2_,iVar5,param_3._2_2_);
  param_2 = (code *)CONCAT22(param_2._2_2_,pcVar6);
LAB_1300_067a:
  do {
    uVar11 = 0x12a0;
    FUN_12a0_081a(&local_34,unaff_SS,0xffff);
    if (param_2._2_2_ != 0 || (code *)param_2 != (code *)0x0) {
      if (local_34 != 0) {
        uVar10 = (undefined2)((ulong)param_3 >> 0x10);
        iVar5 = (int)param_3;
        if (*(int *)(iVar5 + 0xa2) != 0 || *(int *)(iVar5 + 0xa0) != 0) {
          uVar11 = 0x1378;
          FUN_1378_009c(1,(int)*(undefined4 *)(iVar5 + 0xa0),
                        (int)((ulong)*(undefined4 *)(iVar5 + 0xa0) >> 0x10));
        }
      }
      uVar7 = 0xffff;
      if (((code *)param_2 != (code *)0x64) || (param_2._2_2_ != 0x1300)) {
        if ((local_34 == 1) && ((local_28 == -1 && (local_2a == -6)))) {
          local_34 = 3;
          cStack_32 = '\x1b';
          uStack_31 = 0;
          uStack_30 = 0;
        }
        if (((local_34 == 3) && (local_3 = cStack_32, (local_25 & 1) == 0)) &&
           ((cStack_32 == '\r' || ((cStack_32 == '\x03' || (cStack_32 == '\x1b')))))) {
          iVar5 = FUN_1300_160e((int)param_3,(int)((ulong)param_3 >> 0x10),0);
          uVar7 = (-(uint)(iVar5 == 0) & 0xfffe) + 1;
          if (uVar7 == 0xffff) {
            uVar10 = (undefined2)((ulong)param_3 >> 0x10);
            if (*(int *)((int)param_3 + 0xa6) != 0) {
              cVar4 = FUN_1300_0064(param_1,&local_34,unaff_SS,(int)param_3,uVar10);
              uVar7 = (-(uint)(cVar4 == '\0') & 0xfffe) + 1;
            }
          }
        }
      }
      local_6 = uVar7;
      if (uVar7 == 0xffff) {
        puVar9 = local_24;
        piVar8 = &local_34;
        for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar2 = puVar9;
          puVar9 = puVar9 + 1;
          piVar1 = piVar8;
          piVar8 = piVar8 + 2;
          *puVar2 = *(undefined4 *)piVar1;
        }
        DAT_1610_0124 = DAT_1610_0124 + 1;
        local_6 = (*(code *)param_2)(uVar11,param_1,local_24);
        local_6 = local_6 & 0xff;
        DAT_1610_0124 = DAT_1610_0124 + -1;
      }
      if (local_6 != 0) goto LAB_1300_07fe;
    }
    if (local_34 == 1) {
      local_14 = local_28;
      local_12 = local_2a;
      uVar11 = WINDOWFROMPOINT(uVar11,local_28);
      iVar5 = FUN_1300_160e((int)param_3,(int)((ulong)param_3 >> 0x10),uVar11);
      if (iVar5 != 0) goto LAB_1300_067a;
    }
    else {
      if (local_34 == 2) goto LAB_1300_067a;
      if (local_34 == 6) {
        if (CONCAT22(uStack_30,CONCAT11(uStack_31,cStack_32)) == param_3) {
          FUN_1278_0b6e((int)param_3,param_3._2_2_);
          uVar11 = (undefined2)((ulong)param_3 >> 0x10);
          uVar3 = *(undefined4 *)((int)param_3 + 0x18);
          FUN_1260_0a02((int)uVar3,(int)((ulong)uVar3 >> 0x10),(int)param_3,uVar11);
          FUN_1278_15bc((int)param_3,(int)((ulong)param_3 >> 0x10));
        }
        goto LAB_1300_067a;
      }
    }
    iVar5 = FUN_1300_041c(param_1,(int)param_3,(int)((ulong)param_3 >> 0x10),&local_34,unaff_SS);
    if (iVar5 != 0) {
LAB_1300_07fe:
      _DAT_1610_0120 = local_a;
      FUN_1010_0592(local_10._0_2_,local_10._2_2_);
      DAT_1610_011e = 0;
      FUN_1260_04ac(0,1,(int)param_3,(int)((ulong)param_3 >> 0x10));
      FUN_1310_0568(local_c);
      if (param_2 != (code *)0x0) {
        if (((((code *)param_2 != (code *)0x64) || (param_2._2_2_ != 0x1300)) &&
            (param_2 != (code *)0x0)) && ((DAT_1610_0021 & 2) == 0)) {
          (*DAT_1610_2990)(0x1310,(code *)param_2,param_2._2_2_);
        }
      }
      return 1;
    }
  } while( true );
}


