
/* ==== FUN_1160_0bf0 @ 1160:0bf0 ==== 
 * signature: undefined __stdcall16far FUN_1160_0bf0(void)
 * body: 1160:0bf0-1160:0c18
 */

void __stdcall16far FUN_1160_0bf0(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  if (*(int *)(iVar1 + 0x50) == -1) {
    *(undefined4 *)(iVar1 + 0x4a) = param_3;
  }
  return;
}


