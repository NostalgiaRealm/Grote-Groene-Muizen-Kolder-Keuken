
/* ==== FUN_1388_1084 @ 1388:1084 ==== 
 * signature: undefined __stdcall16far FUN_1388_1084(void)
 * body: 1388:1084-1388:1242;1388:1244-1388:12cc;1388:12ce-1388:12e3
 */

int __stdcall16far FUN_1388_1084(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined2 uVar2;
  long *plVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined4 local_12;
  long local_6;
  
  FUN_1078_0f88((int)param_2,param_2._2_2_);
  if (*(long *)((int)param_2 + 0xe) == 0) {
    iVar4 = 0xca;
  }
  else {
    uVar5 = FUN_1078_0f16(2,(int)param_2,param_2._2_2_);
    iVar4 = 0;
    if (((*(byte *)((int)uVar5 + 0xc) & 1) != 0) &&
       (((*(char *)((int)param_2 + 0x69) != '\0' || (*(long *)((int)param_2 + 0x5a) != 0)) ||
        (iVar4 = FUN_1388_035a(*(undefined4 *)((int)param_2 + 0xe),(int)param_2,param_2._2_2_),
        iVar4 == 0)))) {
      local_6 = 3;
      if (3 < *(long *)((int)*(undefined4 *)((int)param_2 + 0x16) + 8)) {
        do {
          uVar5 = FUN_1078_0f16(local_6,(int)param_2,param_2._2_2_);
          if (((*(byte *)((int)uVar5 + 0xc) & 1) != 0) &&
             (iVar4 = FUN_1388_17f8(local_6,param_2), iVar4 != 0)) goto LAB_1388_12ce;
          local_6 = local_6 + 1;
        } while (local_6 < *(long *)((int)*(undefined4 *)((int)param_2 + 0x16) + 8));
      }
      iVar4 = FUN_1388_0c36(2,param_2);
      if ((iVar4 == 0) && (iVar4 = FUN_1388_17f8(2,param_2), iVar4 == 0)) {
        FUN_1388_0404(param_1,(int)param_2,param_2._2_2_);
        uVar5 = FUN_1078_0f16(1,(int)param_2,param_2._2_2_);
        pbVar1 = (byte *)((int)uVar5 + 0xc);
        *pbVar1 = *pbVar1 | 1;
        iVar4 = FUN_1388_17f8(1,param_2);
        if ((iVar4 == 0) && (iVar4 = FUN_1388_17f8(0,param_2), iVar4 == 0)) {
          uVar5 = FUN_1078_0f16(0,(int)param_2,param_2._2_2_);
          uVar2 = (undefined2)((ulong)uVar5 >> 0x10);
          plVar3 = (long *)((int)uVar5 + 4);
          local_12 = (long *)CONCAT22(uVar2,plVar3);
          *(long *)((int)param_2 + 0x38) = *plVar3 + 8;
          if (*(long *)((int)param_2 + 0x5a) != 0) {
            if (*(char *)((int)param_2 + 0x6b) == '\0') {
              FUN_1078_0f88(*(undefined4 *)((int)param_2 + 0x5a));
              FUN_1388_060e(*local_12,*(undefined4 *)((int)param_2 + 0x5a));
              uVar5 = FUN_1078_0f16(*(undefined4 *)((int)param_2 + 0x62),
                                    *(undefined4 *)((int)param_2 + 0x5a));
              *(long *)((int)uVar5 + 4) = *local_12;
              FUN_1078_0fbe(*(undefined4 *)((int)param_2 + 0x5a));
            }
            else {
              FUN_1078_0f88(*(undefined4 *)((int)param_2 + 0x5a));
              uVar5 = FUN_1078_0f16(2,*(undefined4 *)((int)param_2 + 0x5a));
              pbVar1 = (byte *)((int)uVar5 + 0xc);
              *pbVar1 = *pbVar1 | 1;
              FUN_1078_0fbe(*(undefined4 *)((int)param_2 + 0x5a));
              FUN_1388_1084(param_1,*(undefined4 *)((int)param_2 + 0x5a));
            }
          }
          iVar4 = FUN_1398_02e0(*(undefined4 *)((int)param_2 + 0xe));
          if (iVar4 == 0) {
            while (lVar6 = FUN_10c8_0cee((int)param_2,param_2._2_2_), lVar6 != -1) {
              FUN_1238_0172(lVar6,(int)param_2,param_2._2_2_);
            }
          }
        }
      }
    }
  }
LAB_1388_12ce:
  *(int *)((int)param_2 + 0x66) = iVar4;
  FUN_1078_0fbe((int)param_2,param_2._2_2_);
  return iVar4;
}


