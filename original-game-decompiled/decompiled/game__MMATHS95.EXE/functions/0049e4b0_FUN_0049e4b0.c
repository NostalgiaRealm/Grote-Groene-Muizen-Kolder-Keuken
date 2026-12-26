
/* ==== FUN_0049e4b0 @ 0049e4b0 ==== 
 * signature: undefined __stdcall FUN_0049e4b0(int * param_1, int param_2)
 * body: 0049e4b0-0049e52d
 */

void FUN_0049e4b0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0xb) != '\0') {
    *(int *)(iVar1 + 0xe) = param_2;
    return;
  }
  local_4 = param_2;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  FUN_0049ea30(*(short *)(iVar1 + 0x3e),0x80d,0x20000,(DWORD_PTR)&local_14);
  if ((*(char *)(*param_1 + 6) != '\0') && (*(char *)(*param_1 + 0xb) == '\0')) {
    if (param_2 != 0) {
      FUN_0049e0e0(param_1);
      return;
    }
    FUN_0049e160(param_1);
  }
  return;
}


