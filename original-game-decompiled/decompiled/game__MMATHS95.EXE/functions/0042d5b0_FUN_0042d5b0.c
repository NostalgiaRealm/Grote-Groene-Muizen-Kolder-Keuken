
/* ==== FUN_0042d5b0 @ 0042d5b0 ==== 
 * signature: short __stdcall FUN_0042d5b0(undefined4 * param_1)
 * body: 0042d5b0-0042d5da
 */

short FUN_0042d5b0(undefined4 *param_1)

{
  short sVar1;
  int *piVar2;
  
  piVar2 = FUN_00423250(0x2c,0x18,1);
  *param_1 = piVar2;
  sVar1 = DAT_0051bc2c;
  if (DAT_0051bc2c == 0) {
    FUN_00429470(param_1);
  }
  return sVar1;
}


