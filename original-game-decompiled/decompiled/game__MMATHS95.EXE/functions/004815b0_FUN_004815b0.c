
/* ==== FUN_004815b0 @ 004815b0 ==== 
 * signature: undefined __stdcall FUN_004815b0(int param_1, uint * param_2)
 * body: 004815b0-00481605
 */

void FUN_004815b0(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_10 [4];
  
  uVar1 = FUN_00401340();
  *param_2 = uVar1;
  if (0 < param_1) {
    do {
      iVar2 = param_1 * 0x10;
      if (0x7fff < param_1 * 0x10) {
        iVar2 = 0x7fff;
      }
      FUN_004030b0(0xffff,local_10,(short)iVar2);
      uVar3 = FUN_00401340();
      *param_2 = uVar3;
    } while ((int)(uVar3 - uVar1) < param_1);
  }
  return;
}


