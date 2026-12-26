
/* ==== FUN_004985c0 @ 004985c0 ==== 
 * signature: undefined4 __stdcall FUN_004985c0(int param_1, short param_2)
 * body: 004985c0-0049864c
 */

undefined4 FUN_004985c0(int param_1,short param_2)

{
  int iVar1;
  char *pcVar2;
  short sVar3;
  
  pcVar2 = (char *)(param_1 + 0x5e8 + param_2 * 0x18);
  if ((((*pcVar2 == '\x10') && (sVar3 = *(short *)(pcVar2 + 2), 0 < sVar3)) &&
      (param_1 = *(uint *)*DAT_005125f0, sVar3 <= *(short *)(param_1 + 8))) &&
     ((0 < *(short *)(pcVar2 + 4) &&
      (iVar1 = param_1 + 8, param_1 = *DAT_0051a670,
      *(short *)(pcVar2 + 4) <=
      *(short *)(param_1 + 0xeU + *(short *)(iVar1 + sVar3 * 0x18) * 0x166))))) {
    param_1 = FUN_004010c0(*(undefined4 *)(pcVar2 + 2));
    if (*(char *)(param_1 + 0xe) == '\n') {
      param_1 = FUN_0049f3e0(*(uint *)(param_1 + 0x20),'\x0f',2);
      if (param_1 == 1) {
        return 1;
      }
    }
  }
  return param_1 & 0xffffff00;
}


