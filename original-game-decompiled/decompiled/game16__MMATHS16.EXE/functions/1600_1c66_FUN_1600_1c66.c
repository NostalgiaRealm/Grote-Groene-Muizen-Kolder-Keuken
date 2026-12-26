
/* ==== FUN_1600_1c66 @ 1600:1c66 ==== 
 * signature: undefined __stdcall16far FUN_1600_1c66(void)
 * body: 1600:1c66-1600:1ca2
 */

int __stdcall16far FUN_1600_1c66(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return param_2;
  }
  if (param_2 < 0) {
    uVar1 = -(uint)(param_1 < 0x8000);
  }
  else {
    uVar1 = (uint)(0x7f < (byte)(param_1 >> 8));
  }
  return param_2 + uVar1;
}


