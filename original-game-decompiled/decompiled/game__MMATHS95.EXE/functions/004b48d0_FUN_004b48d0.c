
/* ==== FUN_004b48d0 @ 004b48d0 ==== 
 * signature: undefined4 __stdcall FUN_004b48d0(int param_1, int param_2)
 * body: 004b48d0-004b4925
 */

undefined4 FUN_004b48d0(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 < 0) || (0x3c < param_2)) {
    return 0x800407d8;
  }
  iVar1 = param_1 + 0x660;
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar1 = param_1 + 0x30;
  }
  *(char *)(iVar1 + 4) = (char)param_2;
  if (*(char *)(param_1 + 0x16fb) != '\0') {
    *(undefined1 *)(param_1 + 0x66d) = 0;
    return 0;
  }
  *(undefined1 *)(param_1 + 0x3d) = 0;
  return 0;
}


