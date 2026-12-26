
/* ==== FUN_004b1ee0 @ 004b1ee0 ==== 
 * signature: undefined __stdcall FUN_004b1ee0(int * param_1)
 * body: 004b1ee0-004b1f2e
 */

void FUN_004b1ee0(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_00423960();
  if (cVar1 != '\0') {
    FUN_00402740();
    FUN_004b1e90(param_1);
    return;
  }
  if ((*(int *)(*param_1 + 0x3a) != 0) && (*(char *)(*param_1 + 0x5b) != '\0')) {
    FUN_004f5074();
    *(undefined1 *)(*param_1 + 0x5b) = 0;
  }
  return;
}


