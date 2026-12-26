
/* ==== FUN_0049e880 @ 0049e880 ==== 
 * signature: bool __stdcall FUN_0049e880(int * param_1)
 * body: 0049e880-0049e8cc
 */

bool FUN_0049e880(int *param_1)

{
  uint uVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = 0x20002;
  local_8 = 0;
  local_4 = 1;
  if (*(char *)(*param_1 + 0x5c) != '\0') {
    uVar1 = 0x30002;
  }
  uVar1 = FUN_0049ea30(*(short *)(*param_1 + 0x3e),0x80e,uVar1,(DWORD_PTR)&local_8);
  return uVar1 == 0;
}


