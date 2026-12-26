
/* ==== FUN_10005580 @ 10005580 ==== 
 * signature: undefined __cdecl FUN_10005580(int param_1)
 * body: 10005580-100055e3
 */

void __cdecl FUN_10005580(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar1 + 0x3c) != 0) && (DAT_1001722c == 0)) {
    _SmackBufferClose_4(*(int *)(iVar1 + 0x3c));
  }
  if (*(int *)(iVar1 + 0x40) != 0) {
    _SmackBufferClose_4(*(int *)(iVar1 + 0x40));
  }
  if (*(int *)(iVar1 + 0x44) != 0) {
    _SmackBufferClose_4(*(int *)(iVar1 + 0x44));
  }
  if (*(undefined4 **)(iVar1 + 0x48) != (undefined4 *)0x0) {
    _SmackClose_4(*(undefined4 **)(iVar1 + 0x48));
  }
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  return;
}


