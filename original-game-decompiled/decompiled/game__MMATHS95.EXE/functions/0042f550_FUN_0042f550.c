
/* ==== FUN_0042f550 @ 0042f550 ==== 
 * signature: undefined __stdcall FUN_0042f550(int param_1)
 * body: 0042f550-0042f583
 */

void FUN_0042f550(int param_1)

{
  int *piVar1;
  short sVar2;
  
  sVar2 = 6;
  do {
    piVar1 = (int *)FUN_00402eb0(param_1,sVar2,'\n');
    if (piVar1 != (int *)0x0) {
      FUN_004990d0(piVar1);
      FUN_00499300(piVar1);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x36);
  return;
}


