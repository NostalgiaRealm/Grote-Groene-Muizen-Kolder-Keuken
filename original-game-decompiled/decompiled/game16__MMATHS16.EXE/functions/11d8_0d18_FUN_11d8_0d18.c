
/* ==== FUN_11d8_0d18 @ 11d8:0d18 ==== 
 * signature: undefined __stdcall16far FUN_11d8_0d18(void)
 * body: 11d8:0d18-11d8:0e2c;11d8:0e2e-11d8:0e3d
 */

undefined2 __stdcall16far FUN_11d8_0d18(byte param_1,int param_2,long *param_3,long *param_4)

{
  int iVar1;
  undefined1 extraout_AH;
  undefined1 uVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 local_a;
  
  FUN_10a8_19bc(param_4);
  FUN_10a8_19bc(param_3);
  if ((*param_4 == 1) && (*param_3 == 1)) {
    uVar6 = (undefined2)((ulong)param_4 >> 0x10);
    plVar4 = (long *)param_4;
    FUN_1010_0446(0,plVar4[1]);
    uVar7 = (undefined2)((ulong)param_3 >> 0x10);
    plVar5 = (long *)param_3;
    FUN_1010_0446(0,plVar5[1]);
    uVar9 = FUN_1068_0574(plVar4[1]);
    local_a = CONCAT22((int)((ulong)uVar9 >> 0x10) - (uint)((int)uVar9 == 0),(int)uVar9 + -1);
    uVar9 = FUN_1068_0574(plVar5[1]);
    iVar1 = (int)uVar9 + -1;
    iVar3 = (int)((ulong)uVar9 >> 0x10) - (uint)((int)uVar9 == 0);
    if (param_2 == 0) {
      iVar1 = FUN_1088_01ea(iVar1,iVar3,local_a,**(undefined4 **)(plVar5 + 1),
                            **(undefined4 **)(plVar4 + 1));
      bVar8 = iVar1 == 0;
    }
    else {
      iVar1 = FUN_10a8_1f8a(iVar1,iVar3,local_a,**(undefined4 **)(plVar5 + 1),
                            **(undefined4 **)(plVar4 + 1));
      if (iVar1 == param_2) {
        bVar8 = true;
      }
      else {
        bVar8 = false;
      }
    }
    FUN_1010_0474(0,plVar4[1]);
    FUN_1010_0474(0,plVar5[1]);
    uVar2 = extraout_AH;
  }
  else {
    uVar2 = 0;
    bVar8 = false;
  }
  return CONCAT11(uVar2,bVar8 ^ param_1);
}


