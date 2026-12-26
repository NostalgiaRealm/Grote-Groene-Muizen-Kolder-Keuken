
/* ==== FUN_1470_05b0 @ 1470:05b0 ==== 
 * signature: undefined __stdcall16far FUN_1470_05b0(void)
 * body: 1470:05b0-1470:064c;1470:064e-1470:0659
 */

undefined4 __stdcall16far FUN_1470_05b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  local_6 = 0;
  local_4 = 0;
  if ((*(long *)(iVar2 + 0x18) == 0) || (*(long *)(iVar2 + 0x24) == 0)) {
    return 0x80040050;
  }
  if (*(int *)(iVar2 + 0x26) != 0) goto LAB_1470_0631;
  if (*(int *)(iVar2 + 0x24) == 1) {
    if (*(long *)(iVar2 + 0x1c) == -1) goto LAB_1470_0631;
    iVar1 = FUN_1080_0caa(*(undefined4 *)(iVar2 + 0x18));
joined_r0x147005fc:
    local_6 = 0;
    if (iVar1 == 0) goto LAB_1470_0631;
    local_6 = 0x53;
  }
  else {
    if ((*(int *)(iVar2 + 0x24) != 2) || (local_6 = 0, *(long *)(iVar2 + 0x1c) == -1))
    goto LAB_1470_0631;
    iVar1 = FUN_1410_045e(*(undefined4 *)(iVar2 + 0x18));
    if (iVar1 != 0xd2) goto joined_r0x147005fc;
    local_6 = 0x58;
  }
  local_4 = 0x8004;
LAB_1470_0631:
  *(undefined4 *)(iVar2 + 0x24) = 0;
  return CONCAT22(local_4,local_6);
}


