
/* ==== FUN_00410c40 @ 00410c40 ==== 
 * signature: undefined4 __stdcall FUN_00410c40(uint * param_1)
 * body: 00410c40-00410ce6
 */

undefined4 FUN_00410c40(uint *param_1)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  int local_4;
  
  uVar1 = *param_1;
  piVar2 = (int *)(uVar1 & 0xffff0000);
  if ((*(ushort *)((int)piVar2 + 0xe) & 0xfff8) == 0xcad0) {
    if (((byte)*(ushort *)((int)piVar2 + 0xe) & 7) == 3) {
      bVar3 = piVar2[4] != 0;
    }
    else {
      bVar3 = (*(ushort *)(uVar1 - 2) & 0x8001) == 0x8001;
    }
    if (bVar3) {
      bVar3 = true;
      goto LAB_00410c98;
    }
  }
  bVar3 = false;
  piVar2 = (int *)0x0;
LAB_00410c98:
  if (bVar3) {
    local_4 = *piVar2;
  }
  if (piVar2 != (int *)0x0) {
    if (((byte)*(undefined2 *)((int)piVar2 + 0xe) & 7) != 3) {
      *(ushort *)(uVar1 - 2) = *(ushort *)(uVar1 - 2) & 0x7fff;
    }
    (*(code *)piVar2[2])();
    FUN_004fc8e0(local_4,param_1);
    return 1;
  }
  FUN_004fce80(0,0xd);
  return 0;
}


