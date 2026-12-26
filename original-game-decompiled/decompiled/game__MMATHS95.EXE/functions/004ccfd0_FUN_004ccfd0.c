
/* ==== FUN_004ccfd0 @ 004ccfd0 ==== 
 * signature: undefined4 __stdcall FUN_004ccfd0(uint * param_1)
 * body: 004ccfd0-004cd01d
 */

undefined4 FUN_004ccfd0(uint *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 local_4;
  
  DAT_0050ffa8 = 0;
  sVar1 = FUN_00401030(1);
  iVar2 = FUN_004ccd00(sVar1);
  local_4 = FUN_004e8c70(DAT_00512618,iVar2,param_1);
  if (DAT_0050ffa8 != 0) {
    FUN_00410cf0(&local_4);
  }
  return local_4;
}


