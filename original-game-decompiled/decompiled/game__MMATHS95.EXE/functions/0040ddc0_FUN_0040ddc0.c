
/* ==== FUN_0040ddc0 @ 0040ddc0 ==== 
 * signature: int __stdcall FUN_0040ddc0(uint param_1)
 * body: 0040ddc0-0040de41
 */

int FUN_0040ddc0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 & 0xffff0000);
  if ((*(ushort *)((int)piVar3 + 0xe) & 0xfff8) != 0xcad0) {
    FUN_004fce80(0,0xe);
    return -1;
  }
  switch(*(ushort *)((int)piVar3 + 0xe) & 7) {
  case 0:
  case 2:
    uVar1 = *(ushort *)(param_1 - 2) & 0x7ffc;
    iVar2 = uVar1 - 2;
    if ((*(ushort *)(param_1 - 2) & 0x8000) != 0) {
      return uVar1 - 8;
    }
    break;
  case 1:
    return *(int *)(*piVar3 + 0x24);
  case 3:
    uVar1 = FUN_0041f3b0(piVar3);
    iVar2 = uVar1 - 0x1c;
    break;
  default:
    return -1;
  }
  return iVar2;
}


