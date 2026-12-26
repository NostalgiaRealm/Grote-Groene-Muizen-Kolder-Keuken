
/* ==== FUN_004503d0 @ 004503d0 ==== 
 * signature: uint __stdcall FUN_004503d0(int * param_1, undefined4 param_2, int * param_3)
 * body: 004503d0-00450536
 */

uint FUN_004503d0(int *param_1,undefined4 param_2,int *param_3)

{
  short sVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  char cStack_222;
  char cStack_221;
  byte abStack_220 [264];
  int local_118 [70];
  
  sVar1 = *(short *)(*DAT_0051a670 + 0x10 +
                    *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_2 * 0x18) * 0x166);
  if ((*(ushort *)(param_1 + 3) & 0x40) == 0) {
    if ((*(ushort *)(param_1 + 3) & 0x200) == 0) {
      FUN_00450320(param_2,param_3);
      uVar6 = FUN_004294b0(param_3);
      if (((char)uVar6 == '\0') || (cVar2 = '\0', (short)param_3[2] != 0)) {
        cVar2 = '\x01';
      }
    }
    else {
      FUN_00450320(param_2,local_118);
      FUN_00427a30(local_118,abStack_220);
      pcVar9 = &cStack_222;
      pcVar8 = &cStack_221;
      piVar7 = local_118;
      iVar5 = FUN_00450a00((short)*(char *)((int)param_1 + 0xe));
      cVar2 = FUN_0042dbb0(abStack_220,(short)param_2,sVar1,iVar5,piVar7,pcVar8,pcVar9);
      if (cVar2 == '\0') {
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x40;
        if (sVar1 != 2) {
          uVar3 = FUN_00442e80(2);
          FUN_004421c0(param_2,8);
          FUN_00442e80(uVar3);
        }
      }
      else {
        piVar7 = local_118;
        for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
          *param_3 = *piVar7;
          piVar7 = piVar7 + 1;
          param_3 = param_3 + 1;
        }
        *(short *)param_3 = (short)*piVar7;
        if (cStack_221 != '\0') {
          FUN_004a1d10(param_1,param_2,local_118,cStack_222);
        }
        *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) & 0xfd;
      }
    }
    uVar4 = -(uint)(cVar2 == '\0') & 0xffffffd5;
  }
  else {
    uVar4 = CONCAT22((short)((uint)DAT_0051a670 >> 0x10),0xffd5);
  }
  return uVar4;
}


