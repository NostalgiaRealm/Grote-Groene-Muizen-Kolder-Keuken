
/* ==== FUN_004f4a30 @ 004f4a30 ==== 
 * signature: uint __stdcall FUN_004f4a30(uint * param_1, int param_2)
 * body: 004f4a30-004f4a5a
 */

uint FUN_004f4a30(uint *param_1,int param_2)

{
  uint *puVar1;
  
  DAT_0051bc2c = 0;
  puVar1 = FUN_004125d0(param_1,param_2,2);
  return -(uint)(DAT_0051bc2c == 0) & (uint)puVar1;
}


