
/* ==== FUN_00455f90 @ 00455f90 ==== 
 * signature: undefined __stdcall FUN_00455f90(int param_1)
 * body: 00455f90-00455fde
 */

void FUN_00455f90(int param_1)

{
  undefined4 uVar1;
  short *psVar2;
  int local_4;
  
  *DAT_00514398 = 0;
  uVar1 = DAT_00519524;
  psVar2 = FUN_00444690(param_1,&local_4);
  if (psVar2 == (short *)0x0) {
    *DAT_00514398 = 0xff40;
  }
  else {
    psVar2[4] = 0;
    psVar2[5] = 0;
    FUN_004445c0(param_1);
  }
  DAT_00519524 = uVar1;
  return;
}


