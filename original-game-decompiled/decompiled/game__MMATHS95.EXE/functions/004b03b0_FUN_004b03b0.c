
/* ==== FUN_004b03b0 @ 004b03b0 ==== 
 * signature: int __stdcall FUN_004b03b0(int * param_1, undefined4 param_2)
 * body: 004b03b0-004b0433
 */

int FUN_004b03b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(short *)(iVar1 + 0x3e) == 0) {
    return 0;
  }
  switch(param_2) {
  case 0:
    iVar1 = FUN_0049e3d0(*(short *)(iVar1 + 0x3e));
    return iVar1;
  case 1:
    break;
  case 2:
    return *(int *)(iVar1 + 0x1a);
  case 3:
    return *(int *)(iVar1 + 0x1e);
  case 4:
    return (int)*(short *)(iVar1 + 0x58);
  case 5:
    return *(int *)(iVar1 + 0x22);
  default:
    return 0;
  case 8:
    return 2 - (uint)(*(char *)(iVar1 + 0x5e) == '\0');
  }
  iVar1 = FUN_0049e460(param_1);
  if (*(char *)(*param_1 + 0x5c) != '\0') {
    iVar1 = -iVar1;
  }
  iVar1 = FUN_004acc30(iVar1,0x10000,1000);
  return iVar1;
}


