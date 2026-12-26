
/* ==== FUN_00406f20 @ 00406f20 ==== 
 * signature: undefined1 __stdcall FUN_00406f20(undefined1 * param_1, undefined1 * param_2)
 * body: 00406f20-004070af
 */

undefined1 FUN_00406f20(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  undefined *local_4;
  
  uVar3 = 0;
  if ((*(byte *)(DAT_005125d4 + 0x5be) & 0x60) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004c8480((int)DAT_005125d4);
  }
  if ((iVar1 == 0) && (iVar1 = FUN_00406dd0(DAT_005125f0 + 0x14), (char)iVar1 != '\0')) {
    if (*(char *)((int)DAT_005125d4 + 0x1701) == '\0') {
      FUN_00426960((undefined4 *)(DAT_005125f0 + 0x14));
    }
    else {
      FUN_004050e0((undefined4 *)(DAT_005125f0 + 0x14));
      *param_2 = 1;
      FUN_004027a0(0x10,DAT_005125d4[0x4bb],DAT_005125d4[0x4bc],0x512570,(int)DAT_005125d4);
      FUN_00401700(&local_4);
      FUN_00401750(DAT_00512ac6);
      if (*(char *)((int)DAT_005125d4 + 0x1703) == '\0') {
        uVar2 = FUN_004052e0((int)DAT_005125d4);
        if ((char)uVar2 == '\0') {
          FUN_00405300(DAT_005125d4,2);
          *param_1 = 0;
        }
        else {
          piVar4 = DAT_005125d4 + 0x192;
          piVar5 = DAT_005125d4 + 0x31e;
          for (iVar1 = 0x18c; iVar1 != 0; iVar1 = iVar1 + -1) {
            *piVar5 = *piVar4;
            piVar4 = piVar4 + 1;
            piVar5 = piVar5 + 1;
          }
        }
      }
      else {
        piVar4 = DAT_005125d4 + 0x192;
        piVar5 = DAT_005125d4 + 0x31e;
        for (iVar1 = 0x18c; iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        FUN_00441020(DAT_005125d4);
        *param_1 = 1;
      }
      FUN_00402f70();
      FUN_00405100(DAT_005125f0 + 0x14,(short)DAT_005125d4[0x5bd]);
      uVar2 = FUN_004052e0((int)DAT_005125d4);
      if ((char)uVar2 != '\0') {
        *param_2 = *(undefined1 *)((int)DAT_005125d4 + 0x1702);
        *(undefined1 *)((int)DAT_005125d4 + 0x1703) = 1;
      }
      FUN_00401750(local_4);
      uVar3 = 1;
      *(undefined1 *)((int)DAT_005125d4 + 0x16fe) = *param_2;
    }
  }
  FUN_00405630();
  return uVar3;
}


