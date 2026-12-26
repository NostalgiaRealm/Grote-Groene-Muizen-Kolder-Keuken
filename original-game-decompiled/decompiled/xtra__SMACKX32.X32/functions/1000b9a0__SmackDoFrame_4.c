
/* ==== _SmackDoFrame@4 @ 1000b9a0 ==== 
 * signature: uint __stdcall _SmackDoFrame@4(int param_1)
 * body: 1000b9a0-1000baff
 */

uint _SmackDoFrame_4(int param_1)

{
  undefined2 *puVar1;
  byte bVar2;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
                    /* 0xb9a0  23  _SmackDoFrame@4 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3a8) != 0) {
    return 0;
  }
  DVar3 = timeGetTime();
  *(DWORD *)(param_1 + 0x488) = DVar3;
  *(DWORD *)(param_1 + 0x484) = DVar3;
  if (*(int *)(param_1 + 0x490) == 0) {
    *(DWORD *)(param_1 + 0x490) = DVar3;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_1 + 0x374);
  }
  uVar6 = 0;
  *(int *)(param_1 + 0x49c) = *(int *)(param_1 + 0x49c) + 1;
  FUN_1000bb80(param_1);
  bVar2 = 0;
  if (*(int *)(param_1 + 0x424) != 0) {
    uVar4 = FUN_1000bf40(param_1);
    uVar6 = uVar4 & 0xff;
    bVar2 = -((*(uint *)(param_1 + 0x390) & 0x400) == 0) & (byte)uVar4;
  }
  if (*(int *)(param_1 + 0x3bc) != 0) {
    if (bVar2 == 0) {
      *(undefined4 *)(param_1 + 0x408) = 1;
      puVar1 = *(undefined2 **)(param_1 + 0x3c8);
      if (puVar1 != (undefined2 *)0x0) {
        if (*(int *)(param_1 + 0x3c4) != 0) {
          switch(*(undefined1 *)(*(int *)(param_1 + 0x3bc) + 2)) {
          case 0x80:
            FUN_1000b920(puVar1,(uint *)(param_1 + 0x6c));
            break;
          case 0xa0:
          case 0xc0:
          case 0xe0:
            FUN_1000b960(puVar1,(uint *)(param_1 + 0x6c));
          }
        }
        puVar7 = *(undefined4 **)(param_1 + 0x3c8);
        puVar8 = &DAT_10018590;
        for (iVar5 = 0x80; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
      }
      FUN_10014180(*(undefined4 *)(param_1 + 0x3b8),*(undefined4 *)(param_1 + 0x404),
                   *(undefined4 *)(param_1 + 0x404),*(undefined4 *)(param_1 + 0x3b8),
                   *(byte **)(param_1 + 0x3bc));
    }
    else {
      *(int *)(param_1 + 0x4a0) = *(int *)(param_1 + 0x4a0) + 1;
    }
  }
  if (DAT_10018790 != 0) {
    (*DAT_10019770)();
  }
  return uVar6;
}


