
/* ==== FUN_0044fb70 @ 0044fb70 ==== 
 * signature: undefined __stdcall FUN_0044fb70(short param_1)
 * body: 0044fb70-0044fbd5
 */

void FUN_0044fb70(short param_1)

{
  int *piVar1;
  int *local_4;
  
  *DAT_00514398 = 0;
  if (param_1 == 0) {
    DAT_00519524 = DAT_0050f0f8;
    piVar1 = DAT_00519524;
  }
  else {
    local_4 = DAT_0051951c;
    if (DAT_0051951c == (int *)0x0) goto LAB_0044fbbc;
    do {
      piVar1 = local_4;
      if (*(short *)((int)local_4 + 0x8a) == param_1) break;
      local_4 = (int *)*local_4;
      piVar1 = DAT_00519524;
    } while (local_4 != (int *)0x0);
  }
  DAT_00519524 = piVar1;
  if (local_4 != (int *)0x0) {
    DAT_0050f2e0 = 0;
    return;
  }
LAB_0044fbbc:
  *DAT_00514398 = 0xff3f;
  DAT_0050f2e0 = 0;
  return;
}


