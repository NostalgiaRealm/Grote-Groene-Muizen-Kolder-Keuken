
/* ==== FUN_004b5420 @ 004b5420 ==== 
 * signature: undefined4 __stdcall FUN_004b5420(int param_1, int param_2, undefined4 * param_3)
 * body: 004b5420-004b5487
 */

undefined4 FUN_004b5420(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = FUN_004b53f0(param_2,&local_4);
  if (iVar1 != 0) {
    iVar1 = param_1 + param_2 * 0x18;
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar3 = iVar1 + 0x30;
    }
    else {
      iVar3 = iVar1 + 0x660;
    }
    *(undefined4 *)(iVar3 + 2) = *param_3;
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      puVar2 = (undefined1 *)(iVar1 + 0x30);
    }
    else {
      puVar2 = (undefined1 *)(iVar1 + 0x660);
    }
    *puVar2 = 0x10;
  }
  return local_4;
}


