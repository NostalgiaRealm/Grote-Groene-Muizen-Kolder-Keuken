
/* ==== FUN_1008_6450 @ 1008:6450 ==== 
 * signature: undefined __cdecl16far FUN_1008_6450(void)
 * body: 1008:6450-1008:6470;1008:6472-1008:64be;1008:64c0-1008:6514;1008:6516-1008:6550
 */

undefined2 __cdecl16far FUN_1008_6450(int param_1)

{
  bool bVar1;
  int iVar2;
  int unaff_BP;
  undefined2 uVar3;
  char local_10 [10];
  int local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1610;
  uVar3 = 0xffff;
  if ((*(byte *)(param_1 + 10) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 10) = 0;
    return 0xffff;
  }
  if ((*(byte *)(param_1 + 10) & 0x83) == 0) goto LAB_1008_6542;
  uVar3 = FUN_1008_6310(param_1,0x1610);
  local_6 = *(int *)(param_1 + 0xf4);
  FUN_1008_656e(param_1,0x1610);
  if (DAT_1610_14e8 < (int)(uint)*(byte *)(param_1 + 0xb)) {
    iVar2 = FUN_1008_2031();
    if (iVar2 < 0) goto LAB_1008_64ba;
LAB_1008_64d2:
    bVar1 = false;
  }
  else {
    iVar2 = FUN_1008_0ede();
    if (-1 < iVar2) goto LAB_1008_64d2;
LAB_1008_64ba:
    bVar1 = true;
  }
  if (!bVar1) {
    if (local_6 == 0) goto LAB_1008_6542;
    FUN_1008_4544(local_10);
    if (local_10[0] != '\\') {
      FUN_1008_65a6(local_10);
    }
    FUN_1008_6552();
    iVar2 = FUN_1008_1870();
    if (iVar2 == 0) goto LAB_1008_6542;
  }
  uVar3 = 0xffff;
LAB_1008_6542:
  *(undefined1 *)(param_1 + 10) = 0;
  return uVar3;
}


