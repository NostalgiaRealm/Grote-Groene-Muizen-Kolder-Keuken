
/* ==== FUN_004d2200 @ 004d2200 ==== 
 * signature: uint __stdcall FUN_004d2200(int param_1)
 * body: 004d2200-004d223e
 */

uint FUN_004d2200(int param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  int local_8;
  uint *local_4;
  
  uVar1 = FUN_0041d5e0(param_1,'\0',(byte *)&local_8);
  if (local_8 == 8) {
    return CONCAT22((short)(uVar1 >> 0x10),local_4._0_2_);
  }
  FUN_0040eb40(local_8,local_4);
  return CONCAT22(extraout_var,0xffff);
}


