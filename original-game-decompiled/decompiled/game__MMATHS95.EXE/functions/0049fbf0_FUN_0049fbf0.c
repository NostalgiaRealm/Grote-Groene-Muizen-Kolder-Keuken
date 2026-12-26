
/* ==== FUN_0049fbf0 @ 0049fbf0 ==== 
 * signature: undefined4 __stdcall FUN_0049fbf0(undefined4 param_1, int * param_2)
 * body: 0049fbf0-0049fd20
 */

undefined4 FUN_0049fbf0(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  ushort local_8 [4];
  
  iVar3 = FUN_004010c0(param_1);
  if (*param_2 != 0x241) {
    return 0x80040bbb;
  }
  if (param_2[1] != 0x24b) {
    return 0x80040bbc;
  }
  puVar1 = (uint *)param_2[2];
  puVar5 = (ushort *)0x0;
  switch(param_2[3]) {
  case 0:
    uVar4 = 5;
    break;
  case 1:
    uVar4 = 3;
    break;
  case 2:
    uVar4 = 1;
    break;
  case 3:
    uVar4 = 2;
    break;
  case 4:
    return 0x800407d0;
  case 5:
    cVar2 = FUN_0049fb90((undefined4 *)param_2[4],local_8);
    if (cVar2 == '\0') {
      return 0x80040001;
    }
    uVar4 = 4;
    puVar5 = local_8;
    break;
  default:
    return 0x80040001;
  }
  if (puVar1 == (uint *)0x0) {
    return 0x80040001;
  }
  FUN_004c5eb0(param_1,puVar1,3,0,DAT_0051a610,uVar4,puVar5);
  if (DAT_005125be == 0) {
    *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) | 8;
    FUN_004421c0(param_1,0x2004);
    FUN_00438540(param_1);
    return 0;
  }
  return 0x80040002;
}


