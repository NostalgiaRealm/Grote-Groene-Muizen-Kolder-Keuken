
/* ==== FUN_004d6b30 @ 004d6b30 ==== 
 * signature: undefined __stdcall FUN_004d6b30(int * param_1, char param_2, char param_3)
 * body: 004d6b30-004d6ba0
 */

void FUN_004d6b30(int *param_1,char param_2,char param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 != '\0') || ((*(byte *)(*param_1 + 0x26) & 4) != 0)) {
    if (param_3 != '\0') {
      *(undefined4 *)(*param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(*param_1 + 0x1c) = 0xffffffff;
    }
    *(byte *)(*param_1 + 0x26) = *(byte *)(*param_1 + 0x26) & 0xfb;
  }
  iVar1 = *(int *)(*param_1 + 8);
  iVar2 = *param_1 + 0x60;
  if (0 < iVar1) {
    do {
      if ((param_2 != '\0') || ((*(ushort *)(iVar2 + 8) & 4) != 0)) {
        if (param_3 != '\0') {
          *(undefined4 *)(iVar2 + 4) = 0xffffffff;
        }
        *(byte *)(iVar2 + 8) = *(byte *)(iVar2 + 8) & 0xfb;
      }
      iVar2 = iVar2 + 0xc;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


