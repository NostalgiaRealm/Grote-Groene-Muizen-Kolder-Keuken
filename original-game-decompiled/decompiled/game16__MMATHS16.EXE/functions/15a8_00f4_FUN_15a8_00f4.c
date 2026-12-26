
/* ==== FUN_15a8_00f4 @ 15a8:00f4 ==== 
 * signature: undefined __stdcall16far FUN_15a8_00f4(void)
 * body: 15a8:00f4-15a8:0150;15a8:0152-15a8:0182
 */

void __stdcall16far FUN_15a8_00f4(undefined1 *param_1,ulong param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  
  iVar2 = 0;
  do {
    if ((param_2 & 0xf0000000) != 0) break;
    param_2 = param_2 << 4;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 8);
  iVar2 = 8 - iVar2;
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (0 < iVar2) {
    iVar3 = 1;
    do {
      uVar4 = param_2._2_2_ >> 0xc & 0xf;
      param_2 = param_2 << 4;
      if (uVar4 < 10) {
        cVar1 = '0';
      }
      else {
        cVar1 = 'W';
      }
      ((undefined1 *)param_1)[iVar3] = (char)uVar4 + cVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar2);
  }
  ((undefined1 *)param_1)[iVar2 + 1] = 0;
  if (0xff < iVar2) {
    iVar2 = 0xff;
  }
  *param_1 = (char)iVar2;
  return;
}


