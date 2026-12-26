
/* ==== FUN_004b0c20 @ 004b0c20 ==== 
 * signature: undefined __stdcall FUN_004b0c20(int * param_1)
 * body: 004b0c20-004b0c40
 */

void FUN_004b0c20(int *param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_00423960();
  if (cVar1 != '\0') {
    uVar2 = FUN_00402740();
    FUN_0049dfd0(param_1,uVar2 - *(int *)(*param_1 + 0x16));
  }
  return;
}


