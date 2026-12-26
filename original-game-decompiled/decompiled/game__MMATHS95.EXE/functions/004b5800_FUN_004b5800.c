
/* ==== FUN_004b5800 @ 004b5800 ==== 
 * signature: undefined4 __stdcall FUN_004b5800(int param_1, int param_2, undefined1 param_3)
 * body: 004b5800-004b5845
 */

undefined4 FUN_004b5800(int param_1,int param_2,undefined1 param_3)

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
    *(undefined1 *)(iVar1 + 10) = param_3;
  }
  return local_4;
}


