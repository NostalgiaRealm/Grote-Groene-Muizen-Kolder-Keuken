
/* ==== FUN_00437060 @ 00437060 ==== 
 * signature: undefined2 __stdcall FUN_00437060(int param_1)
 * body: 00437060-004370cf
 */

undefined2 FUN_00437060(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  
  sVar1 = 0;
  FUN_004129d0(param_1);
  if (*(int *)(param_1 + 0x3c) != -1) {
    puVar2 = (undefined4 *)FUN_00412990(param_1,*(int *)(param_1 + 0x3c));
    sVar1 = FUN_004972d0(param_1,*puVar2,puVar2[1],puVar2[2]);
    if (sVar1 == 0) {
      if (*(char *)(param_1 + 0x48) == '\0') {
        if (*(int *)(param_1 + 0x44) != puVar2[1]) {
          sVar1 = 0xd2;
        }
      }
      else {
        FUN_00495a40(param_1,puVar2[1]);
      }
      *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    }
  }
  *(short *)(param_1 + 0x66) = sVar1;
  FUN_00412a00(param_1);
  return *(undefined2 *)(param_1 + 0x66);
}


