
/* ==== FUN_004b4960 @ 004b4960 ==== 
 * signature: undefined4 __stdcall FUN_004b4960(int param_1, undefined4 * param_2)
 * body: 004b4960-004b49aa
 */

undefined4 FUN_004b4960(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1 + 0x660;
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar1 = param_1 + 0x30;
  }
  if ('\0' < *(char *)(iVar1 + 4)) {
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      puVar3 = (undefined4 *)(param_1 + 0x30);
    }
    else {
      puVar3 = (undefined4 *)(param_1 + 0x660);
    }
    *param_2 = *puVar3;
    return 0;
  }
  uVar2 = FUN_00401030(0);
  *param_2 = uVar2;
  return 0;
}


