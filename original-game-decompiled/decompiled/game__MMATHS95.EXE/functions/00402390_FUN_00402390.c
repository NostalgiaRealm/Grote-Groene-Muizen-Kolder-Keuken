
/* ==== FUN_00402390 @ 00402390 ==== 
 * signature: undefined __stdcall FUN_00402390(undefined4 * param_1, short param_2)
 * body: 00402390-0040241d
 */

void FUN_00402390(undefined4 *param_1,short param_2)

{
  int iVar1;
  undefined4 local_8;
  undefined2 local_4;
  
  iVar1 = **(int **)(**(int **)(*DAT_00512bd8 + 0x16) + 0x2a);
  if (param_2 < *(short *)(iVar1 + 6)) {
    if (param_2 < 1) {
      local_8 = DAT_00512538;
      local_4 = DAT_0051253c;
    }
    else {
      iVar1 = iVar1 + param_2 * 8;
      local_8 = *(undefined4 *)(iVar1 + 10);
      local_4 = *(undefined2 *)(iVar1 + 0xe);
    }
  }
  else {
    local_8 = DAT_00512be0;
    local_4 = DAT_00512be4;
  }
  *param_1 = local_8;
  *(undefined2 *)(param_1 + 1) = local_4;
  return;
}


