
/* ==== FUN_004152f0 @ 004152f0 ==== 
 * signature: undefined4 __stdcall FUN_004152f0(int param_1)
 * body: 004152f0-0041546e
 */

undefined4 FUN_004152f0(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  switch(DAT_0050eef8) {
  case 1:
    uVar4 = 2;
    break;
  case 2:
    uVar4 = 4;
    break;
  default:
    goto switchD_0041530f_caseD_3;
  case 4:
    uVar4 = 0x10;
    break;
  case 8:
    uVar4 = 0x100;
  }
  if (DAT_0050ef38 == 0x10) {
    uVar2 = uVar4 * 2;
  }
  else {
    uVar2 = uVar4;
    if (0x10 < DAT_0050ef38) {
      uVar2 = uVar4 << 2;
    }
  }
  DAT_0050ef0c = FUN_0040e030(uVar2);
  if (DAT_0050ef0c != (ushort *)0x0) {
    uVar5 = (ushort)uVar4;
    if (DAT_0050ef38 < 9) {
      uVar4 = 0;
      if (uVar5 != 0) {
        do {
          uVar3 = (short)uVar4 + 1;
          *(undefined1 *)(uVar4 + (int)DAT_0050ef0c) =
               *(undefined1 *)
                ((uint)((ushort)((*(ushort *)(param_1 + 4) & 0xf83f) >> 5 |
                                 *(ushort *)(param_1 + 2) >> 10 | *(ushort *)(param_1 + 6) & 0xf801)
                       >> 1) + DAT_005137bc);
          param_1 = param_1 + 8;
          uVar4 = (uint)uVar3;
        } while (uVar3 < uVar5);
      }
    }
    else {
      puVar1 = DAT_0050ef0c;
      if (DAT_0050ef38 == 0x10) {
        while (uVar5 != 0) {
          uVar5 = (short)uVar4 - 1;
          uVar4 = (uint)uVar5;
          *puVar1 = (ushort)((*(ushort *)(param_1 + 4) >> 5 | *(ushort *)(param_1 + 2) & 0xf83f) &
                             0xffc1 | *(ushort *)(param_1 + 6) >> 10) >> 1;
          param_1 = param_1 + 8;
          puVar1 = puVar1 + 1;
        }
      }
      else if ((DAT_0050ef38 == 0x18) || (DAT_0050ef38 == 0x20)) {
        while (uVar5 != 0) {
          uVar5 = (short)uVar4 - 1;
          uVar4 = (uint)uVar5;
          *(char *)puVar1 = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
          *(char *)((int)puVar1 + 1) = (char)((ushort)*(undefined2 *)(param_1 + 4) >> 8);
          *(char *)(puVar1 + 1) = (char)((ushort)*(undefined2 *)(param_1 + 2) >> 8);
          *(undefined1 *)((int)puVar1 + 3) = 0;
          param_1 = param_1 + 8;
          puVar1 = puVar1 + 2;
        }
      }
      else {
        FUN_004902c0();
      }
    }
    uVar6 = 1;
  }
switchD_0041530f_caseD_3:
  return uVar6;
}


