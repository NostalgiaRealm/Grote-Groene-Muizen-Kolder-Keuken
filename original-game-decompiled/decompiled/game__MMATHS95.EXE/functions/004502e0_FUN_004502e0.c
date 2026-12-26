
/* ==== FUN_004502e0 @ 004502e0 ==== 
 * signature: undefined4 __stdcall FUN_004502e0(int param_1)
 * body: 004502e0-00450319
 */

undefined4 FUN_004502e0(int param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 1;
  while( true ) {
    iVar1 = FUN_004221d0(DAT_00512d10,sVar2);
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(int **)(iVar1 + 0x6a) != (int *)0x0) &&
       (iVar1 = **(int **)(iVar1 + 0x6a), *(int *)(iVar1 + 8) == param_1)) break;
    sVar2 = sVar2 + 1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


