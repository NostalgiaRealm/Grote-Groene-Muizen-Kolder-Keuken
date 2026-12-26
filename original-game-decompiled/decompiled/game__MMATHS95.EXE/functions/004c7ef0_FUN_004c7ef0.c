
/* ==== FUN_004c7ef0 @ 004c7ef0 ==== 
 * signature: byte * __stdcall FUN_004c7ef0(byte * param_1, int param_2)
 * body: 004c7ef0-004c7f49
 */

byte * FUN_004c7ef0(byte *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  
  sVar2 = 0;
  sVar1 = FUN_00428670(param_1,0);
  while (((sVar1 == 0 && (param_1[sVar2] != 0)) && ((char)param_1[sVar2] != param_2))) {
    sVar2 = sVar2 + 1;
    sVar1 = FUN_00428670(param_1,sVar2);
  }
  if ((param_2 != 0) && (param_1[sVar2] == 0)) {
    return (byte *)0x0;
  }
  return param_1 + sVar2;
}


