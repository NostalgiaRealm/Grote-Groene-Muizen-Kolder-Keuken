
/* ==== FUN_004b5d10 @ 004b5d10 ==== 
 * signature: undefined4 __stdcall FUN_004b5d10(int param_1, int param_2, int * param_3)
 * body: 004b5d10-004b5d71
 */

undefined4 FUN_004b5d10(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_004b53f0(param_2,&local_4);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar1 = param_1 + 0x30 + param_2 * 0x18;
    }
    else {
      iVar1 = param_1 + 0x660 + param_2 * 0x18;
    }
    *param_3 = (int)((0x101 - (uint)*(byte *)(iVar1 + 0x15)) * 100) / 0xff;
  }
  return local_4;
}


