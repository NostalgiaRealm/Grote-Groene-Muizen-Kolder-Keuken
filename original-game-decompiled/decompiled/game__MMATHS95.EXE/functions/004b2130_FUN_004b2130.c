
/* ==== FUN_004b2130 @ 004b2130 ==== 
 * signature: bool __stdcall FUN_004b2130(int * param_1, undefined4 * param_2, int param_3, char param_4)
 * body: 004b2130-004b232f
 */

bool FUN_004b2130(int *param_1,undefined4 *param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  int iVar8;
  bool bVar9;
  short sStack_22;
  int iStack_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar9 = false;
  sStack_22 = 0;
  if (*(char *)(*param_1 + 10) == '\0') {
    sStack_22 = -0x32;
  }
  else {
    local_1c = *(int *)(*param_1 + 0x3a);
    if (local_1c == 0) {
      sStack_22 = -0x32;
    }
    else {
      FUN_00401700(&iStack_20);
      if (iStack_20 == DAT_00512ac6) {
        local_10 = *param_2;
        local_c = param_2[1];
        sVar5 = FUN_004c9be0();
        local_c = CONCAT22(local_c._2_2_,(short)local_c - sVar5);
        local_18 = *param_2;
        local_14 = param_2[1];
        sVar5 = (short)local_14;
        sVar6 = FUN_004c9be0();
        local_18 = CONCAT22(local_18._2_2_,sVar5 - sVar6);
        if (*(int *)(*param_1 + 0x56) != iStack_20) {
          *(int *)(*param_1 + 0x56) = iStack_20;
        }
        cVar2 = FUN_0040a300((char *)&local_10,(char *)(*param_1 + 0x26));
        cVar3 = FUN_0040a300(*(char **)(param_3 + 8),(char *)(*param_1 + 0x2e));
        if (cVar2 == '\0' || cVar3 == '\0') {
          FUN_004b25e0(param_1,(short *)&local_10,(short *)&local_18,*(short **)(param_3 + 8));
          uVar7 = FUN_004016d0((ushort *)(*param_1 + 0x26));
          if ((char)uVar7 == '\0') {
            local_8 = *(undefined4 *)(*param_1 + 0x26);
            local_4 = *(undefined4 *)(*param_1 + 0x2a);
            sVar5 = FUN_004c9be0();
            local_4 = CONCAT22(local_4._2_2_,(short)local_4 + sVar5);
            FUN_004572e0((short *)&local_8);
          }
          FUN_00494840((short *)&local_18);
          iVar8 = *param_1;
          *(undefined4 *)(iVar8 + 0x26) = local_10;
          *(undefined4 *)(iVar8 + 0x2a) = local_c;
          iVar8 = *param_1;
          uVar1 = (*(undefined4 **)(param_3 + 8))[1];
          *(undefined4 *)(iVar8 + 0x2e) = **(undefined4 **)(param_3 + 8);
          *(undefined4 *)(iVar8 + 0x32) = uVar1;
        }
        FUN_004b1ee0(param_1);
        uVar4 = FUN_00411670(0);
        if (param_4 != '\0') {
          iVar8 = FUN_004f4bd3();
          bVar9 = iVar8 == 0;
          if (bVar9) {
            FUN_004f4da7();
            FUN_004c9530(local_1c);
          }
        }
        FUN_004f5104();
        if (bVar9) {
          FUN_004f4da7();
        }
        FUN_00411670(uVar4);
        if ((param_4 != '\0') && (cVar2 != '\0' && cVar3 != '\0')) {
          FUN_004572e0((short *)&local_18);
        }
      }
      else {
        sStack_22 = -0x32;
      }
    }
  }
  return sStack_22 == 0;
}


