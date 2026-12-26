
/* ==== FUN_12f8_12bc @ 12f8:12bc ==== 
 * signature: undefined __stdcall16far FUN_12f8_12bc(void)
 * body: 12f8:12bc-12f8:14a0;12f8:14a2-12f8:1542;12f8:1544-12f8:157a;12f8:157c-12f8:15c0;12f8:15c2-12f8:15c6;12f8:15c8-12f8:15d9
 */

int __stdcall16far FUN_12f8_12bc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char extraout_AH;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 local_2a;
  undefined2 local_28;
  undefined1 local_22 [8];
  undefined2 local_1a;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  long local_10;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined4 local_8;
  int local_4;
  
  uVar10 = 0x1610;
  if (*(char *)((int)*param_3 + 0x11) == -1) {
    do {
      cVar3 = FUN_1310_0936(uVar10);
    } while (cVar3 != '\0');
  }
  else {
    FUN_12f8_1202((int)param_1,(int)((ulong)param_1 >> 0x10),(undefined4 *)param_3,param_3._2_2_);
    local_4 = *(undefined2 *)((int)*param_3 + 0x124);
    uVar10 = (undefined2)param_2;
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    local_8._2_2_ = FUN_12f8_1078(uVar10,uVar9,(undefined4 *)param_3,param_3._2_2_);
    if ((local_8._2_2_ != 0) && (*(int *)((int)*param_3 + 0x124) == *(int *)0xda)) {
      *(undefined2 *)0xe0 = (undefined4 *)param_3;
      *(undefined2 *)0xe2 = param_3._2_2_;
      *(int *)0xde = local_8._2_2_;
    }
    if (*(int *)((int)*param_3 + 0x124) == *(int *)0xda) {
      cVar3 = FUN_1028_0c18();
      if (cVar3 != '\0') {
        GETCURSORPOS(0x1028,&local_18);
        SCREENTOCLIENT((uint *)&UINT_1610_1740,&local_18,unaff_SS);
        if (((((*(int *)0xdc == 0) || (*(int *)0xdc == 1)) || (*(int *)0xdc == 6)) ||
            ((*(int *)0xdc == 7 || (*(int *)0xdc == 2)))) || (*(int *)0xdc == 3)) {
          SENDMESSAGE((uint *)&UINT_1610_1740,local_18,0x2010000);
        }
      }
      do {
        if (*(int *)0xde == 0x81) {
          FUN_12f8_0e00();
        }
        cVar3 = FUN_1310_0936();
      } while ((cVar3 != '\0') && (*(int *)0xe4 != 0));
      *(undefined4 *)0xe0 = 0;
      *(undefined2 *)0xe4 = 0;
      *(undefined2 *)0xda = 0;
      FUN_12f8_11d0();
      return *(int *)0xde;
    }
    iVar6 = local_4;
    GETDLGCTRLID();
    if (extraout_AH != -3) {
      return local_8._2_2_;
    }
    iVar4 = FUN_12f8_1078(uVar10,uVar9,(undefined4 *)param_3,param_3._2_2_);
    if (0x80 < iVar4) {
      local_8 = (code *)*(long *)((int)*param_3 + 0x18);
      if (local_8 != (code *)0x0) {
        uVar8 = (*(code *)local_8)();
        uVar7 = (undefined2)((ulong)uVar8 >> 0x10);
        if ((int)uVar8 == 0) {
          uVar5 = FUN_1060_0590();
          _local_c = CONCAT22(uVar7,uVar5);
          (*(code *)local_8)();
          local_2a = uVar10;
          local_28 = uVar9;
          (*(code *)local_8)(0x1060,&local_2a);
          if (*(int *)&DAT_1610_00ec == 1) {
            local_14 = 0;
            local_12 = 0;
          }
          else {
            local_14 = *(undefined2 *)(undefined4 *)&DAT_1610_00e8;
            local_12 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_00e8 + 2);
          }
          local_10 = FUN_1380_016e(local_14,local_12,local_1a,local_22,unaff_SS,&local_2a,unaff_SS,
                                   uVar10,uVar9,(int)_local_c,(int)((ulong)_local_c >> 0x10));
          if ((local_10 != 0) && (local_10 != -0x7fff8000)) {
            (*(code *)local_8)();
          }
          FUN_1060_0d6e((int)_local_c,(int)((ulong)_local_c >> 0x10));
        }
      }
      FUN_12f8_11d0();
      return iVar4;
    }
    FUN_12f8_0c70(iVar4,(undefined4 *)param_3,param_3._2_2_);
    local_8._0_2_ =
         (code *)SETCAPTURE((uint *)&UINT_1610_1740,*(undefined2 *)((int)*param_3 + 0x124),iVar6);
    local_4 = iVar4;
    cVar3 = FUN_1310_0936();
    iVar2 = iVar4;
    iVar6 = local_4;
    iVar1 = local_4;
    while (local_4 = iVar2, cVar3 != '\0') {
      iVar6 = FUN_12f8_117c((undefined4 *)param_3,param_3._2_2_);
      if (iVar6 != 0) {
        local_8._2_2_ = iVar6;
        if (iVar6 != iVar4) {
          local_8._2_2_ = 0;
        }
        FUN_12f8_0c70(local_8._2_2_,(undefined4 *)param_3,param_3._2_2_);
        if ((*(int *)&DAT_1610_00ec == 1) || (*(int *)&DAT_1610_00ec == 2)) {
          (**(code **)(undefined4 *)&DAT_1610_00e8)();
        }
      }
      cVar3 = FUN_1310_0936();
      iVar2 = local_4;
      iVar6 = iVar4;
      iVar1 = local_4;
    }
    local_4 = iVar1;
    FUN_12f8_11d0();
    SETCAPTURE(0x1310,(code *)local_8);
    FUN_12f8_0c70();
    iVar4 = FUN_12f8_117c((undefined4 *)param_3,param_3._2_2_);
    if (iVar4 == iVar6) {
      return iVar6;
    }
  }
  return 0;
}


