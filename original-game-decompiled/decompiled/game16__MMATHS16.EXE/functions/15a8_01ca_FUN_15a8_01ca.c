
/* ==== FUN_15a8_01ca @ 15a8:01ca ==== 
 * signature: undefined __stdcall16far FUN_15a8_01ca(void)
 * body: 15a8:01ca-15a8:020f
 */

void __stdcall16far FUN_15a8_01ca(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  if (0x103 < *(int *)(iVar2 + 8)) {
    FUN_15a8_0184(iVar2,uVar3);
  }
  *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  *(undefined1 *)(*(int *)(iVar2 + 8) + iVar2 + 10) = param_1;
  *(undefined1 *)(*(int *)(iVar2 + 8) + iVar2 + 0xb) = 0;
  iVar1 = *(int *)(iVar2 + 8);
  if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  *(undefined1 *)(iVar2 + 10) = (char)iVar1;
  return;
}


