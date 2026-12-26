
/* ==== FUN_1340_1470 @ 1340:1470 ==== 
 * signature: undefined __stdcall16far FUN_1340_1470(void)
 * body: 1340:1470-1340:148a;1340:14b6-1340:1508;1340:150a-1340:15b8;1340:15ba-1340:168c;1340:168e-1340:169e;1340:16a0-1340:1706;1340:1708-1340:181a;1340:181c-1340:1826;1340:1828-1340:1832;1340:1834-1340:1882;1340:1884-1340:18be
 */

void __stdcall16far FUN_1340_1470(undefined4 *param_1,int param_2,undefined2 param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  code *pcVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined2 unaff_DI;
  undefined2 uVar8;
  undefined2 unaff_SS;
  int *piVar9;
  char *pcVar10;
  char local_ca [128];
  undefined1 local_4a [32];
  undefined1 local_2a [32];
  undefined4 local_a;
  undefined4 local_6;
  
  iVar6 = (int)DAT_1610_07f2;
  uVar8 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  switch(param_3) {
  case 0xb6:
    piVar9 = (int *)*param_1;
    local_6 = (float)FUN_1600_1b1c(((int *)piVar9)[1],((int *)piVar9)[1] >> 0xf,*piVar9,
                                   *piVar9 >> 0xf);
    iVar6 = (int)((ulong)local_6 >> 0x10);
    uVar8 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    iVar7 = (int)DAT_1610_07f2;
    if ((*(int *)(iVar7 + 0x10c) != SUB42(local_6,0)) || (*(int *)(iVar7 + 0x10e) != iVar6)) {
      *(int *)(iVar7 + 0x10c) = SUB42(local_6,0);
      *(int *)(iVar7 + 0x10e) = iVar6;
      uVar8 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      *(uint *)((int)DAT_1610_07f2 + 0x10a) =
           (uint)(*(long *)((int)DAT_1610_07f2 + 0x10c) != DAT_1610_07d4);
      FUN_10b0_1a66();
      pbVar1 = (byte *)((int)DAT_1610_07f2 + 0x40);
      *pbVar1 = *pbVar1 | 1;
    }
    break;
  case 0xbe:
    if (DAT_1610_0662 == 0) {
      return;
    }
    FUN_1340_13ea((undefined2 *)&DAT_1610_2190,0x1608);
    FUN_1340_13ea((undefined2 *)&DAT_1610_21a8,0x1608);
    FUN_1340_13ea(0x21d9,0x1608);
    FUN_1340_13ea((char *)s_R6000___stack_overflow_1610_2200 + 6,0x1608);
    FUN_1340_13ea((char *)s_R6009___not_enough_space_for_env_1610_223d,0x1608);
    FUN_1340_13ea((char *)s_R6018___unexpected_heap_error_1610_226b + 6,0x1608);
    FUN_1340_13ea((char *)s_R6020___unexpected_QuickWin_erro_1610_228e + 0x10,0x1608);
    FUN_1340_13ea((char *)s_R6008___not_enough_space_for_arg_1610_22b5 + 0x16,0x1608);
    FUN_1340_13ea(0x2300,0x1608);
    if ((*(int *)0x6644 == 100) || ((*(byte *)0x6638 & 0x10) == 0)) {
      local_6 = DAT_1610_1e6a;
    }
    else {
      local_6 = (float)*(int *)0x6644 * (float)DAT_1610_1e62;
      pcVar3 = (code *)swi(0x3d);
      (*pcVar3)();
    }
    iVar6 = GETDEVICECAPS(0x1340,0x58);
    fVar4 = (float)iVar6 / (local_6 * (float)DAT_1610_1e6e);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    FUN_1340_1432(local_2a,unaff_SS,fVar4);
    uVar8 = (undefined2)((ulong)(fVar4 * (float)DAT_1610_1e76) >> 0x10);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)(uVar8);
    FUN_1340_1432(local_4a,unaff_SS,uVar8,unaff_DI);
    _WSPRINTF((uint *)&UINT_1610_1740,local_ca);
    FUN_1340_13ea(local_ca,unaff_SS);
    if (local_6 == (float)DAT_1610_1e7e) {
      return;
    }
    FUN_1340_1432(local_2a,unaff_SS,SUB42(local_6,0),(int)((ulong)local_6 >> 0x10));
    _WSPRINTF((uint *)&UINT_1610_1740,local_ca);
    pcVar10 = local_ca;
    goto code_r0x13401686;
  case 0xbf:
    if (DAT_1610_0662 == 0) {
      return;
    }
    unaff_SS = 0x1608;
    pcVar10 = (char *)s_M6103__MATH___floating_point_err_1610_237a + 0x24;
code_r0x13401686:
    FUN_1340_13ea(pcVar10,unaff_SS);
    break;
  case 0xc0:
    if (DAT_1610_0662 != 0) {
      piVar9 = (int *)FUN_1138_03fa((long)param_2 + 2);
      piVar5 = (int *)piVar9;
      if (piVar9 != (int *)0x0) {
        local_6._2_2_ = (int)((ulong)piVar9 >> 0x10);
        FUN_1088_057a();
        *piVar5 = param_2;
        ESCAPE(0x1088,0,piVar5,local_6._2_2_,0,0x25);
        FUN_1138_005a(piVar5,local_6._2_2_);
      }
    }
    break;
  case 200:
    *(int *)(iVar6 + 0x16) = (int)DAT_1610_2698 - *(int *)(iVar6 + 0x12);
    uVar8 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    *(int *)((int)DAT_1610_07f2 + 0x18) = DAT_1610_2698._2_2_ - *(int *)((int)DAT_1610_07f2 + 0x14);
    *(undefined2 *)((int)DAT_1610_07f2 + 0x1a) = *(undefined2 *)((int)*param_1 + 2);
    *(undefined2 *)((int)DAT_1610_07f2 + 0x1c) = *(undefined2 *)*param_1;
    *(undefined2 *)((int)DAT_1610_07f2 + 0xee) = 1;
    if (DAT_1610_05aa != 0) {
      if ((*(byte *)((int)DAT_1610_07f2 + 0x1c) & 3) != 0) {
        local_a = DAT_1610_2698;
        FUN_1360_0646((int)&local_a + 2,unaff_SS,&local_a,unaff_SS);
        LPTODP(0x1360,1,&local_a,unaff_SS);
        _WSPRINTF((uint *)&UINT_1610_1740,local_ca);
        FUN_1340_13ea(local_ca,unaff_SS);
        *(undefined2 *)((int)DAT_1610_07f2 + 0x1c) = 0x800;
      }
      uVar8 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      iVar7 = (int)DAT_1610_07f2;
      iVar6 = *(int *)(iVar7 + 0x1a);
      if (iVar6 == 0x5a) {
        *(byte *)(iVar7 + 0x1d) = *(byte *)(iVar7 + 0x1d) | 0x40;
        return;
      }
      if (iVar6 == 0xb4) {
        *(byte *)(iVar7 + 0x1d) = *(byte *)(iVar7 + 0x1d) | 0x20;
        return;
      }
      if (iVar6 == 0x10e) {
        *(byte *)(iVar7 + 0x1d) = *(byte *)(iVar7 + 0x1d) | 0x10;
        return;
      }
      *(byte *)(iVar7 + 0x1d) = *(byte *)(iVar7 + 0x1d) | 0x80;
      return;
    }
    break;
  case 0xc9:
    if ((*(byte *)(iVar6 + 0x1d) & 8) != 0) {
      FUN_1340_13ea((char *)s_M6105__MATH___floating_point_err_1610_23e1 + 5,0x1608);
    }
    *(undefined2 *)((int)DAT_1610_07f2 + 0x16) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x18) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x1a) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x1c) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0xee) = 1;
    return;
  case 0xca:
    uVar2 = *(undefined4 *)((int)*param_1 + 4);
    iVar6 = FUN_1600_245a((int)uVar2,(int)((ulong)uVar2 >> 0x10));
    DAT_1610_2698 = CONCAT22(DAT_1610_2698._2_2_,iVar6 + *(int *)((int)DAT_1610_2944 + 0x32));
    iVar6 = FUN_1600_245a((int)*(undefined4 *)*param_1,(int)((ulong)*(undefined4 *)*param_1 >> 0x10)
                         );
    DAT_1610_2698 = CONCAT22(iVar6 + *(int *)((int)DAT_1610_2944 + 0x30),(int)DAT_1610_2698);
  }
  return;
}


