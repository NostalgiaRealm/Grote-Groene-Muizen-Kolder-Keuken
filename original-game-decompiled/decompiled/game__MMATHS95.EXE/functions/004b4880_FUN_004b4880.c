
/* ==== FUN_004b4880 @ 004b4880 ==== 
 * signature: undefined4 __stdcall FUN_004b4880(int param_1, int * param_2)
 * body: 004b4880-004b48c8
 */

undefined4 FUN_004b4880(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_1 + 0x660;
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar1 = param_1 + 0x30;
  }
  if ((*(byte *)(iVar1 + 5) & 4) != 0) {
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar1 = param_1 + 0x30;
    }
    else {
      iVar1 = param_1 + 0x660;
    }
    *param_2 = (int)*(short *)(iVar1 + 8);
    return 0;
  }
  *param_2 = 0;
  return 0;
}


