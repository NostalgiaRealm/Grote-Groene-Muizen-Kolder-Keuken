
/* ==== FUN_0042bb80 @ 0042bb80 ==== 
 * signature: short __stdcall FUN_0042bb80(int param_1)
 * body: 0042bb80-0042bc14
 */

short FUN_0042bb80(int param_1)

{
  short *psVar1;
  int iVar2;
  short local_2;
  
  FUN_0042bd10(param_1,-1);
  psVar1 = *(short **)(param_1 + 0xe);
  FUN_004129d0(param_1);
  if ((*(char *)(param_1 + 0x69) != '\0') && (*(int *)(param_1 + 0x5a) == 0)) {
    local_2 = FUN_00434680(psVar1);
    if (local_2 != 0) goto LAB_0042bbff;
    *(undefined1 *)(param_1 + 0x69) = 0;
  }
  iVar2 = 3;
  if (3 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
    do {
      local_2 = FUN_0042bc20(param_1,iVar2);
      if (local_2 != 0) goto LAB_0042bbff;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 0x16) + 8));
  }
  if (1 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
    local_2 = FUN_0042bc20(param_1,1);
  }
  FUN_00429c70(param_1);
LAB_0042bbff:
  *(short *)(param_1 + 0x66) = local_2;
  FUN_00412a00(param_1);
  return local_2;
}


