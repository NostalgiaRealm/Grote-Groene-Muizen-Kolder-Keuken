
/* ==== FUN_004b46b0 @ 004b46b0 ==== 
 * signature: undefined __stdcall FUN_004b46b0(int param_1, int param_2)
 * body: 004b46b0-004b4705
 */

void FUN_004b46b0(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  iVar1 = 0;
  if (param_2 != 0x25e) {
    if (param_2 == 0x25f) {
      uVar2 = 0x60;
    }
    else if (param_2 == 0x260) {
      uVar2 = 0x40;
    }
    else {
      iVar1 = -0x7ffbffff;
    }
  }
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x16fb) != '\0') {
      *(undefined1 *)(param_1 + 0x665) = uVar2;
      return;
    }
    *(undefined1 *)(param_1 + 0x35) = uVar2;
  }
  return;
}


