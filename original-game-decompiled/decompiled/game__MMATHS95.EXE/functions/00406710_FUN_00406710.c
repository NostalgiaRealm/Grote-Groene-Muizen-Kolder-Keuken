
/* ==== FUN_00406710 @ 00406710 ==== 
 * signature: undefined __stdcall FUN_00406710(short * param_1)
 * body: 00406710-0040677b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406710(short *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00401340();
  if (DAT_0051a794 < (int)uVar1) {
    FUN_0040b170();
    DAT_0051a794 = uVar1 + 300;
  }
  FUN_004063d0(0xffff,param_1,0,0);
  if (DAT_0051a77c != 0) {
    uVar1 = FUN_00401340();
    _DAT_0050ffe4 = DAT_0051a77c + uVar1;
    DAT_0050ffd0 = *(undefined4 *)param_1;
    DAT_0050ffd4 = *(undefined4 *)(param_1 + 2);
    DAT_0050ffd8 = *(undefined4 *)(param_1 + 4);
    DAT_0050ffdc = *(undefined4 *)(param_1 + 6);
  }
  return;
}


