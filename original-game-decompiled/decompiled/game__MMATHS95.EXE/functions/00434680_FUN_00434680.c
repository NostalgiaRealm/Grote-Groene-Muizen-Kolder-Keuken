
/* ==== FUN_00434680 @ 00434680 ==== 
 * signature: short __stdcall FUN_00434680(short * param_1)
 * body: 00434680-004346fe
 */

short FUN_00434680(short *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = 0;
  uVar1 = FUN_00434520(param_1);
  if ((*(byte *)(param_1 + 0x96) & 4) != 0) {
    FUN_00497980((int)param_1);
  }
  if (param_1[0x9f] != 0) {
    param_1[0x9f] = 0;
    ReleaseSemaphore(*(HANDLE *)(param_1 + 0xa0),1,(LPLONG)0x0);
    WaitForSingleObject(*(HANDLE *)(param_1 + 0xa2),0xffffffff);
  }
  if (-1 < *param_1) {
    uVar2 = FUN_004ff091((int)*param_1);
    sVar3 = (short)uVar2;
    *param_1 = -1;
  }
  sVar4 = (short)uVar1;
  if ((short)uVar1 == 0) {
    sVar4 = sVar3;
  }
  return sVar4;
}


