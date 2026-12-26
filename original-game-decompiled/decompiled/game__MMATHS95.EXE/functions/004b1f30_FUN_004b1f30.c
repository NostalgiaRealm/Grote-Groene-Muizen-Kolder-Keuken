
/* ==== FUN_004b1f30 @ 004b1f30 ==== 
 * signature: bool __stdcall FUN_004b1f30(int * param_1)
 * body: 004b1f30-004b1f88
 */

bool FUN_004b1f30(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if ((*(char *)(iVar1 + 6) != '\0') && (*(char *)(iVar1 + 0x5a) != '\0')) {
    iVar1 = FUN_004010c0(*(undefined4 *)(iVar1 + 2));
    if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x20) & 0x10) != 0)) {
      return true;
    }
  }
  iVar1 = *param_1;
  if (-1 < *(int *)(iVar1 + 0x12)) {
    iVar2 = FUN_004b1db0(param_1);
    return iVar2 <= *(int *)(iVar1 + 0x4e);
  }
  return *(int *)(iVar1 + 0x4e) < 1;
}


