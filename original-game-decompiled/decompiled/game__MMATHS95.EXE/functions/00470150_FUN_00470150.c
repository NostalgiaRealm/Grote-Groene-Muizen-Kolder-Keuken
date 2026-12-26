
/* ==== FUN_00470150 @ 00470150 ==== 
 * signature: undefined4 __stdcall FUN_00470150(uint * param_1)
 * body: 00470150-0047019b
 */

undefined4 FUN_00470150(uint *param_1)

{
  short sVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar2;
  
  sVar1 = FUN_00417590((int *)param_1);
  uVar2 = extraout_var;
  if (sVar1 == 0) {
    *(undefined4 *)*param_1 = 0;
    *(undefined4 *)(*param_1 + 4) = 0;
    FUN_00437920((int *)param_1,0xffffffff,0xffffffff);
    uVar2 = 0;
    if ((*(uint *)(*param_1 + 0x14) & 1) != 0) {
      FUN_004387e0(param_1);
      uVar2 = extraout_var_00;
    }
  }
  return CONCAT22(uVar2,sVar1);
}


