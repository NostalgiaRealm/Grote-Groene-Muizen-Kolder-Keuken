
/* ==== FUN_00491670 @ 00491670 ==== 
 * signature: undefined4 __stdcall FUN_00491670(int * param_1, int param_2)
 * body: 00491670-004917bb
 */

undefined4 FUN_00491670(int *param_1,int param_2)

{
  int iVar1;
  HWND hWnd;
  int *piVar2;
  LRESULT LVar3;
  uint uVar4;
  ushort *lpString;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  
  if ((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) {
    return 0;
  }
  hWnd = *(HWND *)(iVar1 + 0x42);
  if (hWnd == (HWND)0x0) {
    return 0;
  }
  FUN_0048d5b0(hWnd,(undefined2 *)(iVar1 + 0x20),(undefined2 *)(iVar1 + 0x22));
  if (param_2 == 0) {
    LVar3 = SendMessageA(hWnd,0xb8,0,0);
    if (LVar3 == 0) goto LAB_00491788;
  }
  uVar4 = GetWindowTextLengthA(hWnd);
  uVar7 = (uVar4 & 0xffff) + 1;
  *(short *)(*param_1 + 0x3c) = (short)uVar4;
  lpString = FUN_0040e030(uVar7);
  if (lpString != (ushort *)0x0) {
    uVar4 = GetWindowTextA(hWnd,(LPSTR)lpString,uVar7);
    puVar5 = FUN_0040e030((uint)(ushort)((ushort)uVar4 >> 1) + (uVar4 & 0xffff) + 1);
    if (puVar5 != (ushort *)0x0) {
      uVar4 = FUN_0047d310((byte *)lpString,(byte *)puVar5,(ushort)uVar4);
      uVar7 = uVar4 & 0xffff;
      *(undefined1 *)(uVar7 + (int)puVar5) = 0;
      piVar2 = *(int **)(*param_1 + 0x3e);
      if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
        uVar6 = FUN_0041ee20(piVar2,uVar7);
        if ((char)uVar6 != '\0') {
          if ((short)uVar4 != 0) {
            FUN_00414aa0((undefined4 *)puVar5,(undefined4 *)**(undefined4 **)(*param_1 + 0x3e),uVar7
                        );
          }
          *(short *)(*param_1 + 0x3c) = (short)uVar4;
        }
        SendMessageA(hWnd,0xb9,0,0);
      }
      FUN_0040dd20((uint)puVar5);
    }
    FUN_0040dd20((uint)lpString);
  }
LAB_00491788:
  FUN_00423130(param_1);
  FUN_004915f0(hWnd,param_1);
  return 1;
}


