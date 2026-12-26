
/* ==== FUN_004025a0 @ 004025a0 ==== 
 * signature: undefined __stdcall FUN_004025a0(int param_1)
 * body: 004025a0-00402644
 */

void FUN_004025a0(int param_1)

{
  bool bVar1;
  bool bVar2;
  
  if (DAT_0051261d != '\0') {
    if ((DAT_00512d27 == '\0') && (*(short *)(param_1 + 0x652) != 0)) {
      *(undefined4 *)(param_1 + 0x64c) = *(undefined4 *)(param_1 + 0x650);
    }
    if ((*(short *)(param_1 + 0xc7c) != *(short *)(param_1 + 0x64c)) ||
       (bVar2 = false, *(short *)(param_1 + 0x64e) != *(short *)(param_1 + 0xc7e))) {
      bVar2 = true;
    }
    if ((*(short *)(param_1 + 0x650) != *(short *)(param_1 + 0xc80)) ||
       (bVar1 = false, *(short *)(param_1 + 0x652) != *(short *)(param_1 + 0xc82))) {
      bVar1 = true;
    }
    if (bVar2) {
      FUN_004223a0(param_1,'\0',1);
    }
    if (bVar1) {
      FUN_004223a0(param_1,'\0',2);
    }
    if ((bVar2) || (bVar1)) {
      thunk_FUN_00437650();
    }
  }
  return;
}


