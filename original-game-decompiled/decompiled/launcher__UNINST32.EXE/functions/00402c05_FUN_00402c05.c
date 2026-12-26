
/* ==== FUN_00402c05 @ 00402c05 ==== 
 * signature: undefined __cdecl FUN_00402c05(HWND param_1)
 * body: 00402c05-00402dd8
 */

void __cdecl FUN_00402c05(HWND param_1)

{
  bool bVar1;
  LRESULT LVar2;
  int iVar3;
  WPARAM wParam;
  int iVar4;
  
  if (DAT_00411160 == '\0') {
    LVar2 = SendDlgItemMessageA(DAT_00410e08,1000,0xf0,0,0);
    if (LVar2 == 0) {
      DAT_00410e28 = 0x3e9;
    }
    else {
      DAT_00410e28 = 1000;
    }
  }
  else if (DAT_00411160 == '\f') {
    LVar2 = SendDlgItemMessageA(DAT_00410e08,1000,0xf0,0,0);
    if (LVar2 == 0) {
      DAT_00410e9c = 0;
    }
    else {
      DAT_00410e9c = 1;
    }
  }
  else if (DAT_00411160 == '\v') {
    return;
  }
  wParam = 0;
  if (0 < DAT_004111c8) {
    iVar4 = 0;
    do {
      LVar2 = SendDlgItemMessageA(param_1,0x3eb,0x187,wParam,0);
      switch(DAT_00411160) {
      case '\x01':
        *(LRESULT *)(*(int *)(DAT_00410e40 + iVar4) + 0x208) = LVar2;
        break;
      case '\x02':
        *(LRESULT *)(*(int *)(DAT_004111d8 + iVar4) + 0x208) = LVar2;
        break;
      case '\x03':
        iVar3 = *(int *)(DAT_00410e54 + iVar4);
        goto LAB_00402dbe;
      case '\x04':
        iVar3 = *(int *)(DAT_00410e14 + iVar4);
        goto LAB_00402dbe;
      case '\x05':
        *(LRESULT *)(*(int *)(DAT_00410ec4 + iVar4) + 0x704) = LVar2;
        break;
      case '\x06':
        *(LRESULT *)(*(int *)(DAT_00410e30 + iVar4) + 0x204) = LVar2;
        break;
      case '\a':
        iVar3 = *(int *)(DAT_00410ed8 + iVar4);
LAB_00402dbe:
        *(LRESULT *)(iVar3 + 0x104) = LVar2;
        break;
      case '\b':
        *(LRESULT *)(*(int *)(DAT_00411168 + iVar4) + 0x1208) = LVar2;
        break;
      case '\t':
        *(LRESULT *)(*(int *)(DAT_00410e74 + iVar4) + 0x300) = LVar2;
        break;
      case '\n':
        iVar3 = 0;
        bVar1 = false;
        if ((DAT_00410eb8 != 0) && (iVar3 = 1, iVar4 == 0)) {
          bVar1 = true;
          DAT_00410e34 = LVar2;
        }
        if (!bVar1) {
          if ((int)(wParam - iVar3) < DAT_0041117c) {
            bVar1 = true;
            *(LRESULT *)(*(int *)(DAT_00410e7c + (wParam - iVar3) * 4) + 0x204) = LVar2;
          }
          if (!bVar1) {
            iVar3 = *(int *)(DAT_004111f4 + (wParam - (iVar3 + DAT_0041117c)) * 4);
            goto LAB_00402dbe;
          }
        }
      }
      iVar4 = iVar4 + 4;
      wParam = wParam + 1;
    } while ((int)wParam < DAT_004111c8);
  }
  return;
}


