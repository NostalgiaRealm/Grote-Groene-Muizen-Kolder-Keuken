
/* ==== FUN_0043cd50 @ 0043cd50 ==== 
 * signature: undefined __stdcall FUN_0043cd50(int param_1, ushort param_2)
 * body: 0043cd50-0043cece
 */

void FUN_0043cd50(int param_1,ushort param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  
  iVar5 = (int)*(short *)(param_1 + 0x42) * (int)*(short *)(param_1 + 0x44);
  sVar2 = FUN_0043cd20(param_1);
  bVar1 = *(byte *)(param_1 + 0x12);
  *(ushort *)(param_1 + 0x4c) = (ushort)bVar1;
  *(ushort *)(param_1 + 0x4a) = (ushort)bVar1;
  if (5 < param_2) {
    return;
  }
  switch(param_2) {
  case 0:
    sVar3 = *(short *)(param_1 + 0x42);
    sVar2 = *(short *)(param_1 + 0x44);
    if (sVar2 <= sVar3) {
      sVar2 = sVar2 / *(short *)(param_1 + 0x4c);
      if (sVar2 < 2) {
        sVar2 = 1;
      }
      *(short *)(param_1 + 0x4a) = sVar3 / sVar2;
      goto switchD_0043cd8a_caseD_1;
    }
    sVar3 = sVar3 / (short)(ushort)bVar1;
    if (sVar3 < 2) {
      sVar3 = 1;
    }
    sVar2 = sVar2 / sVar3;
    break;
  case 1:
    goto switchD_0043cd8a_caseD_1;
  case 2:
    *(undefined2 *)(param_1 + 0x4a) = *(undefined2 *)(param_1 + 0x42);
    goto switchD_0043cd8a_caseD_1;
  case 3:
    sVar2 = *(short *)(param_1 + 0x44);
    break;
  case 4:
    *(short *)(param_1 + 0x4a) = (short)((int)(uint)(ushort)bVar1 / (int)sVar2);
  case 5:
    if ((-1 < iVar5 + -0x10000) && (*(short *)(param_1 + 0x4a) < 3)) {
      *(undefined2 *)(param_1 + 0x4a) = 3;
    }
    if ((-1 < iVar5 + -0x1000) && (*(short *)(param_1 + 0x4a) < 2)) {
      *(undefined2 *)(param_1 + 0x4a) = 2;
    }
    if (*(short *)(param_1 + 0x4a) < 1) {
      *(undefined2 *)(param_1 + 0x4a) = 1;
    }
    if (*(byte *)(param_1 + 0x11) < 2) {
      *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4a) << 1;
    }
    sVar2 = *(short *)(param_1 + 0x4a);
  }
  *(short *)(param_1 + 0x4c) = sVar2;
switchD_0043cd8a_caseD_1:
  *(undefined2 *)(param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x48) = 0;
  *(short *)(param_1 + 0x4e) =
       (short)((*(short *)(param_1 + 0x42) + -1 + (int)*(short *)(param_1 + 0x4a)) /
              (int)*(short *)(param_1 + 0x4a));
  *(short *)(param_1 + 0x50) =
       (short)((*(short *)(param_1 + 0x44) + -1 + (int)*(short *)(param_1 + 0x4c)) /
              (int)*(short *)(param_1 + 0x4c));
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)(param_1 + 0x3a) = 1;
  if (*(short *)(param_1 + 0x4e) < *(short *)(param_1 + 0x50)) {
    *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x50);
    uVar4 = *(undefined2 *)(param_1 + 0x4e);
  }
  else {
    *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x4e);
    uVar4 = *(undefined2 *)(param_1 + 0x50);
  }
  *(undefined2 *)(param_1 + 0x3e) = uVar4;
  FUN_0043cc80((undefined4 *)(param_1 + 0x6c),*(short *)(param_1 + 0x4e),*(short *)(param_1 + 0x50))
  ;
  FUN_0042cc20(param_1);
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}


