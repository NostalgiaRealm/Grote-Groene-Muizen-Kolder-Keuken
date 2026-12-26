
/* ==== FUN_0049e5f0 @ 0049e5f0 ==== 
 * signature: bool __stdcall FUN_0049e5f0(int * param_1)
 * body: 0049e5f0-0049e6cd
 */

bool FUN_0049e5f0(int *param_1)

{
  int iVar1;
  bool bVar2;
  int local_c;
  int local_8;
  int local_4;
  
  bVar2 = false;
  iVar1 = FUN_0049e9d0(*(short *)(*param_1 + 0x3e),4,&local_4);
  if (iVar1 == 0) {
    return true;
  }
  if ((local_4 == 0x211) || (local_4 == 0x20d)) {
    iVar1 = FUN_0049e9d0(*(short *)(*param_1 + 0x3e),2,&local_c);
    if (iVar1 == 0) {
      local_c = 0;
    }
    iVar1 = *param_1;
    if (*(char *)(iVar1 + 0x5c) != '\0') {
      if (*(int *)(iVar1 + 0x1a) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_0049e710(*(short *)(iVar1 + 0x3e),*(int *)(iVar1 + 0x1a));
      }
      return local_c <= iVar1 + 1;
    }
    if (*(int *)(iVar1 + 0x1e) == 0) {
      iVar1 = FUN_0049e9d0(*(short *)(iVar1 + 0x3e),1,&local_8);
      if (iVar1 == 0) {
        local_8 = 0;
      }
    }
    else {
      local_8 = FUN_0049e710(*(short *)(iVar1 + 0x3e),*(int *)(iVar1 + 0x1e));
    }
    bVar2 = local_8 + -1 <= local_c;
  }
  return bVar2;
}


