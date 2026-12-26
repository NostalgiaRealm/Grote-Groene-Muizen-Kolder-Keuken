
/* ==== FUN_004b5c20 @ 004b5c20 ==== 
 * signature: undefined4 __stdcall FUN_004b5c20(int param_1, int param_2, byte * param_3)
 * body: 004b5c20-004b5c6d
 */

undefined4 FUN_004b5c20(int param_1,int param_2,byte *param_3)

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
    *param_3 = (*(byte *)(iVar1 + 0x14) & 0x40) >> 6;
  }
  return local_4;
}


