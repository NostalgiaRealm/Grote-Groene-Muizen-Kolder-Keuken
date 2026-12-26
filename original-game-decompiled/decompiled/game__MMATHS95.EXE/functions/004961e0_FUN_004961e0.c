
/* ==== FUN_004961e0 @ 004961e0 ==== 
 * signature: short __stdcall FUN_004961e0(int param_1, undefined4 param_2)
 * body: 004961e0-00496381
 */

short FUN_004961e0(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_004129d0(param_1);
  if (*(int *)(param_1 + 0xe) == 0) {
    sVar1 = 0xca;
  }
  else {
    iVar2 = FUN_00412990(param_1,2);
    sVar1 = 0;
    if (((*(byte *)(iVar2 + 0xc) & 1) != 0) &&
       (((*(char *)(param_1 + 0x69) != '\0' || (*(int *)(param_1 + 0x5a) != 0)) ||
        (sVar1 = FUN_00495870(param_1,*(short **)(param_1 + 0xe)), sVar1 == 0)))) {
      iVar2 = 3;
      if (3 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
        do {
          iVar3 = FUN_00412990(param_1,iVar2);
          if (((*(ushort *)(iVar3 + 0xc) & 1) != 0) &&
             (sVar1 = FUN_004967a0(param_1,iVar2), sVar1 != 0)) goto LAB_004961ff;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(*(int *)(param_1 + 0x16) + 8));
      }
      sVar1 = FUN_00495ed0(param_1,2);
      if ((sVar1 == 0) && (sVar1 = FUN_004967a0(param_1,2), sVar1 == 0)) {
        FUN_00495900(param_1,param_2);
        iVar2 = FUN_00412990(param_1,1);
        *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
        sVar1 = FUN_004967a0(param_1,1);
        if ((sVar1 == 0) && (sVar1 = FUN_004967a0(param_1,0), sVar1 == 0)) {
          iVar3 = FUN_00412990(param_1,0);
          *(int *)(param_1 + 0x38) = *(int *)(iVar3 + 4) + 8;
          iVar2 = *(int *)(param_1 + 0x5a);
          if (iVar2 != 0) {
            if (*(char *)(param_1 + 0x6b) == '\0') {
              FUN_004129d0(iVar2);
              FUN_00495a40(*(int *)(param_1 + 0x5a),*(int *)(iVar3 + 4));
              iVar2 = FUN_00412990(*(int *)(param_1 + 0x5a),*(int *)(param_1 + 0x62));
              *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar3 + 4);
              FUN_00412a00(*(int *)(param_1 + 0x5a));
            }
            else {
              FUN_004129d0(iVar2);
              iVar2 = FUN_00412990(*(int *)(param_1 + 0x5a),2);
              *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
              FUN_00412a00(*(int *)(param_1 + 0x5a));
              FUN_004961e0(*(int *)(param_1 + 0x5a),param_2);
            }
          }
          uVar4 = FUN_004977f0(*(short **)(param_1 + 0xe));
          sVar1 = (short)uVar4;
          if (sVar1 == 0) {
            while (iVar2 = FUN_0042ba10(param_1), iVar2 != -1) {
              FUN_00447ce0(param_1,iVar2);
            }
          }
        }
      }
    }
  }
LAB_004961ff:
  *(short *)(param_1 + 0x66) = sVar1;
  FUN_00412a00(param_1);
  return sVar1;
}


