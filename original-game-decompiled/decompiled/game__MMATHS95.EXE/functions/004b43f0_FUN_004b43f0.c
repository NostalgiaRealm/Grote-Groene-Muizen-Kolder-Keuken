
/* ==== FUN_004b43f0 @ 004b43f0 ==== 
 * signature: undefined4 __stdcall FUN_004b43f0(int param_1, int param_2)
 * body: 004b43f0-004b4425
 */

undefined4 FUN_004b43f0(int param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < param_2) && (param_2 < 0x47)) {
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar1 = param_1 + 0x18;
    }
    else {
      iVar1 = param_1 + 0x648;
    }
    *(char *)(iVar1 + 0x15) = -(char)param_2;
    return 0;
  }
  return 0x80040001;
}


