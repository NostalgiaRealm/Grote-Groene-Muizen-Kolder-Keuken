
/* ==== FUN_004d43e0 @ 004d43e0 ==== 
 * signature: undefined __stdcall FUN_004d43e0(undefined4 * param_1)
 * body: 004d43e0-004d4418
 */

void FUN_004d43e0(undefined4 *param_1)

{
  short sVar1;
  char cVar2;
  
  sVar1 = *(short *)(*DAT_005107fc + 8);
  FUN_00426fc0(DAT_005107fc,param_1);
  cVar2 = FUN_00436b60();
  if (cVar2 != '\0') {
    FUN_004398b0(0x44,sVar1 * 8);
  }
  return;
}


