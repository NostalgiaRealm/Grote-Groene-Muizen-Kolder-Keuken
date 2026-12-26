
/* ==== FUN_00443a80 @ 00443a80 ==== 
 * signature: undefined4 __stdcall FUN_00443a80(undefined4 * param_1)
 * body: 00443a80-00443ab9
 */

undefined4 FUN_00443a80(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_004011d0(*param_1);
  if (iVar2 != 0) {
    iVar3 = FUN_004010c0(*param_1);
    uVar1 = FUN_0040ec10((short)*(char *)(iVar3 + 0xe));
    if ((char)uVar1 != '\0') {
      return *(undefined4 *)(iVar2 + 0x10);
    }
  }
  return 0;
}


