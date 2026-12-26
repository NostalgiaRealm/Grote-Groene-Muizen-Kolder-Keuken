
/* ==== FUN_004ed180 @ 004ed180 ==== 
 * signature: undefined __stdcall FUN_004ed180(undefined4 * param_1)
 * body: 004ed180-004ed206
 */

void FUN_004ed180(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  short local_20;
  short sStack_1e;
  short sStack_1a;
  int local_18 [2];
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_004d26e0(param_1);
  for (piVar3 = (int *)FUN_0042b150(); piVar3 != (int *)0x0; piVar3 = (int *)FUN_0042b190(piVar3)) {
    uVar1 = *(undefined4 *)(*piVar3 + 0x22);
    uVar2 = *(undefined4 *)(*piVar3 + 0x26);
    local_20 = (short)uVar1;
    local_10 = (int)local_20;
    sStack_1e = (short)((uint)uVar1 >> 0x10);
    local_c = (int)sStack_1e;
    local_8 = (int)(short)uVar2;
    sStack_1a = (short)((uint)uVar2 >> 0x10);
    local_4 = (int)sStack_1a;
    FUN_004d1ee0(&local_10,local_18);
    FUN_004d2710(param_1,local_18);
    FUN_004d1b50(local_18);
  }
  return;
}


