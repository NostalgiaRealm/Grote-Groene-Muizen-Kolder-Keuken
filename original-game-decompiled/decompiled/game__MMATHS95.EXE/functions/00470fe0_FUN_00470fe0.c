
/* ==== FUN_00470fe0 @ 00470fe0 ==== 
 * signature: undefined2 __stdcall FUN_00470fe0(short param_1, undefined * param_2, short param_3)
 * body: 00470fe0-0047132c
 */

undefined2 FUN_00470fe0(short param_1,undefined *param_2,short param_3)

{
  ushort uVar1;
  short sVar2;
  int *extraout_EAX;
  HWND hWnd;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 uVar7;
  short *psVar8;
  undefined4 unaff_EBP;
  uint uVar9;
  ushort uVar10;
  short local_5a;
  undefined4 *local_58;
  undefined4 *local_54;
  int *local_50;
  HWND local_4c;
  BOOL local_48;
  int local_44;
  undefined2 local_40;
  
  local_44 = FUN_00470f90(param_3);
  if (DAT_00518010 == param_1) {
    if (DAT_0051800c < 3) {
      DAT_0051800c = DAT_0051800c + 1;
    }
  }
  else {
    DAT_0051800c = 0;
    DAT_00518010 = param_1;
  }
  FUN_0041b880(0x414c5254,param_1);
  local_58 = (undefined4 *)*extraout_EAX;
  if (DAT_0051800c == 0) {
    uVar3 = *(uint *)((int)local_58 + 10);
    uVar9 = uVar3 >> 0xe & 0xffff0003;
    uVar1 = (ushort)((uVar3 & 0x2000) >> 0xd);
    uVar10 = (ushort)((uVar3 & 0x1000) >> 0xc);
  }
  else if (DAT_0051800c == 1) {
    uVar3 = *(uint *)((int)local_58 + 10);
    uVar9 = uVar3 >> 10 & 0xffff0003;
    uVar1 = (ushort)((uVar3 & 0x200) >> 9);
    uVar10 = (ushort)(uVar3 >> 8) & 1;
  }
  else if (DAT_0051800c == 2) {
    uVar3 = *(uint *)((int)local_58 + 10);
    uVar9 = uVar3 >> 6 & 0xffff0003;
    uVar1 = (ushort)((uVar3 & 0x20) >> 5);
    uVar10 = (ushort)((uVar3 & 0x10) >> 4);
  }
  else if (DAT_0051800c < 3) {
    uVar9 = CONCAT22((short)((uint)unaff_EBP >> 0x10),local_40);
    uVar1 = local_40;
    uVar10 = local_40;
  }
  else {
    uVar3 = *(uint *)((int)local_58 + 10);
    uVar9 = uVar3 >> 2 & 0xffff0003;
    uVar1 = (ushort)((uVar3 & 2) >> 1);
    uVar10 = (ushort)uVar3 & 1;
  }
  if (uVar1 == 0) {
    FUN_0044c100((int)extraout_EAX);
    return 0xffff;
  }
  local_50 = extraout_EAX;
  hWnd = GetFocus();
  local_4c = hWnd;
  while (hWnd != (HWND)0x0) {
    uVar3 = GetWindowLongA(hWnd,-0x10);
    if ((uVar3 & 0x40000000) == 0) break;
    hWnd = GetParent(hWnd);
  }
  if (hWnd == (HWND)0x0) {
    local_48 = 0;
  }
  else {
    local_48 = IsWindowEnabled(hWnd);
    if (local_48 != 0) {
      EnableWindow(hWnd,0);
    }
  }
  local_54 = (undefined4 *)FUN_004519d0(0x4449544c,*(short *)(local_58 + 2));
  if ((local_44 != 0) && (puVar4 = FUN_00443c30(), puVar4 != (uint *)0x0)) {
    uVar3 = FUN_0041ee20(puVar4,4);
    if ((char)uVar3 != '\0') {
      FUN_00414aa0(&local_44,(undefined4 *)*puVar4,4);
      iVar5 = FUN_004010e0((int)local_54);
      uVar3 = FUN_0041ee20(local_54,iVar5 + 0x10);
      if ((char)uVar3 != '\0') {
        *(short *)*local_54 = *(short *)*local_54 + 1;
        psVar8 = (short *)*local_54 + 1;
        sVar2 = *(short *)*local_54;
        if (0 < sVar2) {
          do {
            psVar8 = (short *)((int)psVar8 +
                              (short)(*(byte *)((int)psVar8 + 0xd) + 1 & 0xfffe) + 0xe);
            sVar2 = sVar2 + -1;
          } while (sVar2 != 0);
        }
        *(uint **)psVar8 = puVar4;
        psVar8[3] = 10;
        psVar8[2] = 0x14;
        psVar8[5] = 0x2a;
        psVar8[4] = 0x34;
        *(undefined1 *)(psVar8 + 6) = 0xa0;
        *(undefined1 *)((int)psVar8 + 0xd) = 2;
        psVar8[7] = param_3;
        goto LAB_00471236;
      }
    }
    FUN_0040b0f0(puVar4);
  }
LAB_00471236:
  iVar5 = LoadStringA(DAT_00514350,0x880,(LPSTR)((int)&local_40 + 1),0x3f);
  local_40 = CONCAT11(local_40._1_1_,(char)iVar5);
  puVar6 = FUN_00451bd0((ushort *)0x0,local_58,&local_40,'\0',DAT_005183a4,-1,0,0,local_54,0,
                        CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(local_58 + 2)));
  if (puVar6 == (ushort *)0x0) {
    FUN_0044c100((int)local_50);
    return 0xffff;
  }
  puVar6[0x54] = uVar10 + 1;
  FUN_0044cf00((int)puVar6);
  DAT_005182c0 = puVar6;
  FUN_00473870((undefined *)puVar6,(undefined *)0x0,0);
  DAT_005182c0 = (ushort *)0x0;
  FUN_00473cc0(uVar9);
  uVar7 = FUN_004738f0((undefined *)puVar6,param_2,&local_5a);
  sVar2 = 0;
  if ((short)uVar7 != 0) {
    sVar2 = local_5a;
  }
  if (local_48 != 0) {
    EnableWindow(hWnd,1);
  }
  FUN_00451e40((undefined *)puVar6);
  if (local_4c != (HWND)0x0) {
    SetFocus(local_4c);
  }
  FUN_0044c100((int)local_50);
  return sVar2;
}


