
/* ==== FUN_00406430 @ 00406430 ==== 
 * signature: undefined __stdcall FUN_00406430(short param_1, int param_2)
 * body: 00406430-00406701
 */

void FUN_00406430(short param_1,int param_2)

{
  char *pcVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *piVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  ushort uVar9;
  int *piVar10;
  short sStack_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar6 = (int)param_1;
  uVar3 = *(undefined4 *)(param_2 + 0x5ea + iVar6 * 0x18);
  pcVar1 = (char *)(param_2 + 0x5e8 + iVar6 * 0x18);
  if ((*pcVar1 == '\x10') && (sVar5 = (short)uVar3, 0 < sVar5)) {
    if ((sVar5 <= *(short *)(*(int *)*DAT_005125f0 + 8)) &&
       ((sStack_32 = (short)((uint)uVar3 >> 0x10), 0 < sStack_32 &&
        (sStack_32 <=
         *(short *)(*DAT_0051a670 + 0xe +
                   *(short *)(*(int *)*DAT_005125f0 + 8 + sVar5 * 0x18) * 0x166))))) {
      piVar7 = (int *)FUN_004010c0(uVar3);
      if ((piVar7 != (int *)0x0) &&
         ((((((*(char *)((int)piVar7 + 0xe) == '\x01' && (*(char *)(param_2 + 0x1700) == '\0')) &&
             (DAT_00511586 <= (short)(ushort)(byte)pcVar1[10])) &&
            ((pcVar1[0xb] == '\0' && (*(char *)(param_2 + 0x16fa) == '\0')))) &&
           (((short)piVar7[7] < 0 &&
            ((*(ushort *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20) ==
              (ushort)*(byte *)((int)piVar7 + 0x33) && ((*(byte *)((int)piVar7 + 0x32) & 3) == 0))))
           )) && ((pcVar1[0x16] & 0x10U) == 0)))) {
        uVar9 = (byte)pcVar1[1] & 0x3f;
        if (((uVar9 < 4) || (uVar9 == 0x24)) &&
           (uVar2 = *(ushort *)(piVar7 + 3), (uVar2 & 0x800) != 0)) {
          piVar4 = *(int **)piVar7[6];
          if ((*(short *)((int)piVar4 + 6) < *(short *)((int)piVar4 + 10)) &&
             ((pcVar1[1] & 0x80U) == 0)) {
            local_28 = *(undefined4 *)((int)piVar4 + 6);
            local_24 = *(undefined4 *)((int)piVar4 + 10);
            local_20 = *(int *)(**(int **)(DAT_00510f1a + 0x1c) + 2);
            local_1c = *(undefined4 *)(**(int **)(DAT_00510f1a + 0x1c) + 6);
            local_2c = *(undefined4 *)(param_2 + 0xacc + iVar6 * 8);
            local_30 = *(undefined4 *)(param_2 + iVar6 * 8 + 0xac8);
            FUN_00401190(piVar7,uVar3);
            *piVar4 = *(int *)piVar7[5];
            sVar5 = (short)local_20 - (short)local_30;
            if (0 < sVar5) {
              local_30._2_2_ = (short)((uint)local_30 >> 0x10);
              local_30 = CONCAT22(local_30._2_2_,(short)local_30 + sVar5);
              local_28._2_2_ = (short)((uint)local_28 >> 0x10);
              local_28 = CONCAT22(local_28._2_2_,(short)local_28 + sVar5);
            }
            sVar5 = local_20._2_2_ - local_30._2_2_;
            if (0 < sVar5) {
              local_30 = CONCAT22(local_30._2_2_ + sVar5,(short)local_30);
              local_28 = CONCAT22(local_28._2_2_ + sVar5,(short)local_28);
            }
            sVar5 = (short)local_1c - (short)local_2c;
            if (sVar5 < 0) {
              local_2c._2_2_ = (short)((uint)local_2c >> 0x10);
              local_2c = CONCAT22(local_2c._2_2_,(short)local_2c + sVar5);
              local_24._2_2_ = (short)((uint)local_24 >> 0x10);
              local_24 = CONCAT22(local_24._2_2_,(short)local_24 + sVar5);
            }
            sVar5 = local_1c._2_2_ - local_2c._2_2_;
            if (sVar5 < 0) {
              local_2c = CONCAT22(local_2c._2_2_ + sVar5,(short)local_2c);
              local_24 = CONCAT22(local_24._2_2_ + sVar5,(short)local_24);
            }
            if (((local_28._2_2_ < local_24._2_2_) && ((short)local_28 < (short)local_24)) &&
               ((local_30._2_2_ < local_2c._2_2_ && ((short)local_30 < (short)local_2c)))) {
              piVar10 = (int *)0x0;
              piVar8 = (int *)FUN_00402550();
              FUN_0040d510(piVar4,(int *)*DAT_00512afc,local_28,local_24,local_30,local_2c,uVar9,
                           *(int **)((int)piVar4 + 0x2a),
                           *(int **)(**(int **)(*piVar8 + 0x16) + 0x2a),piVar10);
            }
            FUN_004012e0(piVar7,uVar3,(ushort)((uVar2 & 0x100) == 0));
            return;
          }
        }
      }
    }
  }
  FUN_00401de0(param_1,0,0,param_2,&local_20);
  return;
}


