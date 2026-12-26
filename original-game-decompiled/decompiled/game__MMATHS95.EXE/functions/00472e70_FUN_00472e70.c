
/* ==== FUN_00472e70 @ 00472e70 ==== 
 * signature: ushort __stdcall FUN_00472e70(int * param_1, uint param_2, int param_3)
 * body: 00472e70-00473192
 */

ushort FUN_00472e70(int *param_1,uint param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  code *pcVar9;
  HWND pHVar10;
  int *piVar11;
  tagPOINT local_1c;
  short asStack_14 [4];
  short asStack_c [4];
  short sStack_4;
  
  if (*(char *)(*param_1 + 0x11) == -1) {
    do {
      uVar6 = FUN_004768c0();
    } while ((char)uVar6 != '\0');
    return 0;
  }
  FUN_00472dd0(param_1,param_3);
  pHVar10 = *(HWND *)(*param_1 + 0x124);
  uVar3 = FUN_00472c00(param_1,param_2);
  if ((uVar3 != 0) && (*(int *)(*param_1 + 0x124) == DAT_00518268)) {
    DAT_00518274 = param_1;
    DAT_00518270 = uVar3;
  }
  if (*(int *)(*param_1 + 0x124) == DAT_00518268) {
    cVar2 = FUN_00404de0();
    if (cVar2 != '\0') {
      GetCursorPos(&local_1c);
      ScreenToClient(pHVar10,&local_1c);
      if (((((DAT_0051826c == 0) || (DAT_0051826c == 1)) || (DAT_0051826c == 6)) ||
          ((DAT_0051826c == 7 || (DAT_0051826c == 2)))) || (DAT_0051826c == 3)) {
        SendMessageA(pHVar10,0x201,0,local_1c.y << 0x10 | local_1c.x & 0xffffU);
      }
    }
    do {
      if (DAT_00518270 == 0x81) {
        FUN_004729e0(DAT_00518274,DAT_0051827c);
      }
      uVar6 = FUN_004768c0();
    } while (((char)uVar6 != '\0') && (DAT_00518278 != 0));
    DAT_00518278 = 0;
    DAT_00518274 = (int *)0x0;
    DAT_00518268 = 0;
    FUN_00472d90();
    return DAT_00518270;
  }
  iVar7 = GetDlgCtrlID(pHVar10);
  if ((char)((uint)iVar7 >> 8) != -3) {
    return uVar3;
  }
  uVar3 = FUN_00472c00(param_1,param_2);
  if (0x80 < (short)uVar3) {
    pcVar1 = *(code **)(*param_1 + 0x18);
    if ((pcVar1 != (code *)0x0) &&
       (iVar7 = (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,7,(int)(short)uVar3), iVar7 == 0
       )) {
      puVar8 = (uint *)FUN_0040f800();
      (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,0xb,puVar8);
      (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,6,&stack0xffffffdc);
      pcVar9 = (code *)0x0;
      if (DAT_00518284 != 1) {
        pcVar9 = DAT_00518280;
      }
      uVar6 = FUN_004942d0((int *)puVar8,param_2,asStack_14,asStack_c,sStack_4,pcVar9);
      if ((uVar6 != 0) && (uVar6 != 0x80008000)) {
        (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,5,uVar6);
      }
      FUN_004100a0(puVar8);
    }
    FUN_00472d90();
    return uVar3;
  }
  FUN_004728b0(param_1,uVar3);
  pHVar10 = SetCapture(*(HWND *)(*param_1 + 0x124));
  uVar6 = FUN_004768c0();
  cVar2 = (char)uVar6;
  do {
    if (cVar2 == '\0') {
      FUN_00472d90();
      SetCapture(pHVar10);
      FUN_004728b0(param_1,0);
      uVar4 = FUN_00472d30(param_1);
      return -(ushort)(uVar4 == uVar3) & uVar3;
    }
    uVar4 = FUN_00472d30(param_1);
    if (uVar4 != 0) {
      uVar5 = 0;
      if (uVar3 == uVar4) {
        uVar5 = uVar3;
      }
      FUN_004728b0(param_1,uVar5);
      if (DAT_00518284 == 1) {
        iVar7 = (int)(short)uVar3;
        piVar11 = (int *)0x8;
      }
      else {
        if (DAT_00518284 != 2) goto LAB_00473137;
        iVar7 = 0;
        piVar11 = param_1;
        if (uVar3 == uVar4) {
          iVar7 = (int)(short)uVar3;
        }
      }
      (*DAT_00518280)(piVar11,iVar7);
    }
LAB_00473137:
    uVar6 = FUN_004768c0();
    cVar2 = (char)uVar6;
  } while( true );
}


