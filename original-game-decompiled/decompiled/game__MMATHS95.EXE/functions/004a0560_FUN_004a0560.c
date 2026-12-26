
/* ==== FUN_004a0560 @ 004a0560 ==== 
 * signature: undefined __stdcall FUN_004a0560(short param_1)
 * body: 004a0560-004a07db
 */

void FUN_004a0560(short param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  short local_1e;
  undefined2 uStack_1c;
  short sStack_1a;
  undefined4 local_18;
  int local_14;
  undefined4 local_10 [4];
  
  iVar1 = param_1 * 0x18;
  FUN_0049ff60(*(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166 + *DAT_0051a670 + -0x152);
  piVar3 = FUN_00423250(0x1a,6,1);
  local_14 = *(int *)(*DAT_0051a670 + -0x1a + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166)
  ;
  FUN_004a04a0(local_10,piVar3,local_14,param_1,DAT_005125f0);
  uVar4 = FUN_0042a500(param_1);
  uStack_1c = (undefined2)uVar4;
  sStack_1a = (short)((uint)uVar4 >> 0x10);
  while (sStack_1a != 0) {
    iVar5 = FUN_004010c0(CONCAT22(sStack_1a,uStack_1c));
    if (*(char *)(iVar5 + 0xe) == '\x01') {
      if (((*(short *)(iVar5 + 0x1c) < 0) && (*(byte *)(iVar5 + 0x33) < 9)) &&
         ((*(short *)(iVar5 + 0x34) != -1 || (0 < *(short *)(iVar5 + 0x36))))) {
        *(int **)(*DAT_0051a670 + -0x1a + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166) =
             piVar3;
        uVar4 = FUN_004a04d0(*(undefined4 *)(iVar5 + 0x34),local_10);
        local_18 = uVar4;
        if ((*(short *)(iVar5 + 0x34) != (short)uVar4) ||
           (local_18._2_2_ = (short)((uint)uVar4 >> 0x10),
           bVar6 = *(short *)(iVar5 + 0x36) != local_18._2_2_, bVar6)) {
          *(undefined4 *)(iVar5 + 0x34) = uVar4;
          FUN_004421c0(CONCAT22(sStack_1a,uStack_1c),8);
        }
      }
    }
    else if (*(char *)(iVar5 + 0xe) == '\x02') {
      *(int *)(*DAT_0051a670 + -0x1a + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166) =
           local_14;
      bVar6 = FUN_00407fb0(CONCAT22(sStack_1a,uStack_1c),&local_1e);
      if (bVar6) {
        if (*(int *)(iVar5 + 0x14) != 0) {
          *(int **)(*DAT_0051a670 + -0x1a + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166) =
               piVar3;
          cVar2 = FUN_004ca700(0,(int *)(iVar5 + 0x14),1,(int)local_10);
          if (cVar2 != '\0') {
            FUN_004421c0(CONCAT22(sStack_1a,uStack_1c),4);
          }
        }
        FUN_00407db0(CONCAT22(sStack_1a,uStack_1c),local_1e);
      }
    }
    uVar4 = FUN_004292f0(CONCAT22(sStack_1a,uStack_1c));
    uStack_1c = (undefined2)uVar4;
    sStack_1a = (short)((uint)uVar4 >> 0x10);
  }
  *(int **)(*DAT_0051a670 + -0x1a + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166) = piVar3;
  FUN_0042c810(&local_14);
  piVar3 = (int *)(*DAT_0051a670 + -0x1a + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166);
  if (*(int *)(*(int *)*piVar3 + 8) == 0) {
    FUN_0042c810(piVar3);
  }
  return;
}


