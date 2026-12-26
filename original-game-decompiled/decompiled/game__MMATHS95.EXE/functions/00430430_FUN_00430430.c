
/* ==== FUN_00430430 @ 00430430 ==== 
 * signature: uint * __stdcall FUN_00430430(undefined4 param_1, int param_2)
 * body: 00430430-00430482
 */

uint * FUN_00430430(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *local_4;
  
  local_4 = (uint *)0x0;
  local_4 = FUN_00428d50(DAT_00511fe8,0x46586d70,param_2);
  DAT_005125be = 0;
  uVar1 = FUN_0042d400(local_4,'\x01');
  if ((short)uVar1 != 0) {
    FUN_00410cf0(&local_4);
  }
  return local_4;
}


