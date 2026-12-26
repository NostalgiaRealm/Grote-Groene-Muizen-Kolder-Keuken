
/* ==== FUN_004ec680 @ 004ec680 ==== 
 * signature: uint __stdcall FUN_004ec680(undefined4 * param_1)
 * body: 004ec680-004ec6de
 */

uint FUN_004ec680(undefined4 *param_1)

{
  uint uVar1;
  
  if (*(char *)(DAT_005125d4 + 0x16fb) == '\0') {
    return DAT_005125d4 & 0xffffff00;
  }
  if (*(short *)((int)param_1 + 2) < 1) {
    *(undefined2 *)param_1 = 0xffff;
  }
  uVar1 = DAT_005125d4;
  *(undefined4 *)(DAT_005125d4 + 0x660) = *param_1;
  *(undefined1 *)(uVar1 + 0x666) = 0;
  *(undefined1 *)(uVar1 + 0x667) = 0;
  *(undefined1 *)(uVar1 + 0x664) = 0x1e;
  *(undefined2 *)(uVar1 + 0x668) = 1;
  *(undefined2 *)(uVar1 + 0x66a) = 1;
  *(undefined1 *)(uVar1 + 0x665) = 0;
  *(undefined1 *)(uVar1 + 0x66c) = 0;
  *(undefined1 *)(uVar1 + 0x66d) = 0;
  *(undefined1 *)(uVar1 + 0x66e) = 0;
  return 1;
}


