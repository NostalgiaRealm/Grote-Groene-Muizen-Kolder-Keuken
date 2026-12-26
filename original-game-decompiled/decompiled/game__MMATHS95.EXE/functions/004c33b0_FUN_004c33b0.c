
/* ==== FUN_004c33b0 @ 004c33b0 ==== 
 * signature: undefined4 __stdcall FUN_004c33b0(int param_1)
 * body: 004c33b0-004c33d6
 */

int FUN_004c33b0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint3 extraout_var;
  
  iVar2 = FUN_0042bd00(param_1);
  bVar1 = FUN_00497c10(iVar2);
  if (!bVar1) {
    DAT_005125be = 0xffc3;
    return (uint)extraout_var << 8;
  }
  return CONCAT31(extraout_var,1);
}


