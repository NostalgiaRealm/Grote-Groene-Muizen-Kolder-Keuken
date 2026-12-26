
/* ==== FUN_004ac420 @ 004ac420 ==== 
 * signature: undefined4 __stdcall FUN_004ac420(undefined4 param_1, int * param_2)
 * body: 004ac420-004ac466
 */

undefined4 FUN_004ac420(undefined4 param_1,int *param_2)

{
  int iVar1;
  ushort extraout_var;
  short local_2;
  
  iVar1 = FUN_00466dc0(0x19,param_2);
  if (iVar1 == 0) {
    return 0xffff;
  }
  FUN_004c6c60(DAT_005125f0,param_2,&local_2);
  FUN_00431210(DAT_005125f0);
  return (uint)extraout_var << 0x10;
}


