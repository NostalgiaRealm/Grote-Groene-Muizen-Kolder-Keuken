
/* ==== FUN_1040_0088 @ 1040:0088 ==== 
 * signature: undefined __stdcall16far FUN_1040_0088(void)
 * body: 1040:0088-1040:011a;1040:011c-1040:02de;1040:02e0-1040:0324
 */

void __stdcall16far
FUN_1040_0088(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
             int param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  uint *puVar12;
  undefined2 unaff_SS;
  undefined2 uVar13;
  int local_1e;
  ulong local_1c;
  undefined4 local_18;
  int iStack_c;
  undefined2 local_a;
  uint local_6;
  int iStack_4;
  
  uVar13 = 0x1610;
  uVar9 = (undefined2)((ulong)param_8 >> 0x10);
  iVar7 = (int)param_8;
  FUN_1018_00f6();
  FUN_1010_0d76();
  if ((*(int *)0x67c == 0) &&
     (uVar2 = *(undefined4 *)
               *(undefined4 *)((int)**(undefined4 **)*(undefined4 *)&DAT_1610_295c + 0x16),
     **(long **)*(undefined4 *)((int)uVar2 + 0x2a) == *(long *)*param_1)) {
    uVar11 = 0x1008;
    FUN_1008_0204(*(undefined4 *)&DAT_1610_0634,local_18,0x28,uVar13);
    local_18 = *(undefined4 *)&DAT_1610_0634;
    local_a = 1;
  }
  else {
    uVar11 = 0x1018;
    FUN_1018_0000();
    local_a = 0;
  }
  uVar13 = (undefined2)local_18;
  uVar10 = (undefined2)((ulong)local_18 >> 0x10);
  if (*(int *)0x2d5c == 0) {
    if (*(int *)0x67c == 0) {
      STRETCHDIBITS(uVar11,0x20,0xcc,local_a,uVar13,uVar10,local_1c,param_6 - (int)param_5,
                    param_7 - param_5._2_2_,param_5,param_3 - (int)param_2,param_4 - param_2._2_2_,
                    param_2);
    }
    else {
      (*(code *)*(undefined2 *)&DAT_1610_2964)
                (uVar11,(*(int *)(iVar7 + 10) - *(int *)(iVar7 + 6)) - param_6,param_5._2_2_,
                 *(undefined2 *)&DAT_1610_0678,param_3 - (int)param_2,param_4 - param_2._2_2_,
                 param_2,*(undefined2 *)&DAT_1610_07f6);
      *(undefined2 *)0x67c = 0;
    }
  }
  else {
    iVar1 = *(int *)(iVar7 + 10);
    iVar7 = *(int *)(iVar7 + 6);
    uVar4 = FUN_1018_00d4();
    puVar12 = (uint *)&UINT_1610_1740;
    GETCLIPBOX();
    if (local_1e < param_3) {
      param_5 = CONCAT22(param_5._2_2_,(int)param_5 + (param_3 - local_1e));
      param_3 = local_1e;
    }
    if ((((0 < param_6 - (int)param_5) && (0 < param_7 - param_5._2_2_)) &&
        (iVar5 = param_3 - (int)param_2, 0 < iVar5)) && (0 < param_4 - param_2._2_2_)) {
      lVar3 = (ulong)uVar4 * (long)(int)param_5;
      iStack_c = (int)((ulong)lVar3 >> 0x10);
      local_6 = (uint)local_1c;
      iStack_4 = (int)(local_1c >> 0x10);
      if (iStack_c + (uint)CARRY2((uint)lVar3,local_6) != iStack_c) {
        iVar8 = local_6 / uVar4 + 1;
        if (iVar5 < iVar8) {
          iVar8 = iVar5;
        }
        iVar6 = 0;
        puVar12 = (uint *)0x1138;
        iVar5 = FUN_1138_03fa(uVar4 * iVar8,0);
        if (iVar6 != 0 || iVar5 != 0) {
          lVar3 = lVar3 + (local_1c & 0xffff);
          FUN_1088_057a(uVar4 * iVar8,iVar5,iVar6,(int)lVar3,
                        (int)((ulong)lVar3 >> 0x10) * 0x1000 + iStack_4);
          param_3 = param_3 - iVar8;
          SETDIBITSTODEVICE(0x1088,local_a,uVar13,uVar10,iVar5,iVar6,iVar8,0,param_5._2_2_,iVar8,
                            param_4 - param_2._2_2_,param_3,param_2._2_2_);
          puVar12 = (uint *)0x1138;
          FUN_1138_005a();
          param_5 = CONCAT22(param_5._2_2_,(int)param_5 + iVar8);
          if (param_3 <= (int)param_2) {
            return;
          }
        }
      }
      SETDIBITSTODEVICE(puVar12,local_a,uVar13,uVar10,local_6,iStack_4,iVar1 - iVar7,0,param_5,
                        param_3 - (int)param_2,param_4 - param_2._2_2_,param_2);
    }
  }
  return;
}


