
/* ==== FUN_0042f1a0 @ 0042f1a0 ==== 
 * signature: undefined4 __stdcall FUN_0042f1a0(uint * param_1)
 * body: 0042f1a0-0042f1be
 */

undefined4 FUN_0042f1a0(uint *param_1)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  DAT_0051bc2c = 0;
  uVar1 = FUN_0042f1c0(param_1);
  return CONCAT31((int3)((uint)CONCAT22(extraout_var,uVar1) >> 8),
                  '\x01' - (CONCAT22(extraout_var,uVar1) == 0));
}


