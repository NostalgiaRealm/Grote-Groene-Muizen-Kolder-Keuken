
/* ==== FUN_00472c00 @ 00472c00 ==== 
 * signature: undefined2 __stdcall FUN_00472c00(int * param_1, undefined4 param_2)
 * body: 00472c00-00472d0b
 */

undefined2 FUN_00472c00(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar2 = 0;
  iVar4 = *param_1;
  if ((*(char *)(iVar4 + 0x10) != '\0') && (*(char *)(iVar4 + 0x11) != -1)) {
    if (DAT_00518268 == *(HWND *)(iVar4 + 0x124)) {
      switch(DAT_0051826c) {
      case 0:
        return 0x14;
      case 1:
        return 0x15;
      case 2:
        return 0x16;
      case 3:
        return 0x17;
      case 4:
      case 5:
        return 0x81;
      case 6:
        return 0x16;
      case 7:
        return 0x17;
      }
    }
    else {
      iVar4 = GetDlgCtrlID(*(HWND *)(iVar4 + 0x124));
      if ((char)((uint)iVar4 >> 8) == -3) {
        pcVar1 = *(code **)(*param_1 + 0x18);
        if (pcVar1 != (code *)0x0) {
          uVar2 = (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,1,param_2);
          return uVar2;
        }
      }
      else if ((*(int *)(*param_1 + 0x18) != 0x10) &&
              (uVar3 = FUN_00404f70(param_2,(short *)(*param_1 + 8)), (char)uVar3 != '\0')) {
        if ((*(int *)(*param_1 + 0x18) != 1) && (*(int *)(*param_1 + 0x18) != 2)) {
          return 10;
        }
        uVar2 = 0xb;
      }
    }
  }
  return uVar2;
}


