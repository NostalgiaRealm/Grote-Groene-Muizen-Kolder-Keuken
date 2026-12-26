
/* ==== FUN_00474840 @ 00474840 ==== 
 * signature: undefined4 __stdcall FUN_00474840(int param_1, HWND param_2, short param_3, short param_4)
 * body: 00474840-00474a04
 */

undefined4 FUN_00474840(int param_1,HWND param_2,short param_3,short param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  short *psVar3;
  short sVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  HWND hWnd;
  BOOL BVar7;
  UINT UVar8;
  ushort uVar9;
  short sVar10;
  short *psVar11;
  short local_c;
  ushort uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  uStack_a = 0;
  local_c = 0;
  sVar10 = 1;
  puVar2 = *(undefined4 **)(param_1 + 0x9c);
  uStack_8 = 0;
  uStack_6 = 0;
  psVar3 = (short *)*puVar2;
  psVar11 = psVar3 + 1;
  sVar4 = local_c;
  uVar9 = uStack_a;
  if (0 < *psVar3 + 1) {
    do {
      uVar6 = uStack_6;
      uVar5 = uStack_8;
      bVar1 = *(byte *)(psVar11 + 6);
      uVar9 = bVar1 & 0x7f;
      hWnd = FUN_00474780(param_1,param_2,(int)psVar11,sVar10);
      if ((((hWnd != (HWND)0x0) && (BVar7 = IsWindowEnabled(hWnd), BVar7 != 0)) &&
          (psVar11[3] < 0x2000)) &&
         ((((uVar9 == 4 || (uVar9 == 5)) ||
           ((uVar9 == 6 || ((uVar9 == 7 || ((bVar1 & 0x7f) == 0)))))) || (uVar9 == 0x10)))) {
        uStack_8 = SUB42(hWnd,0);
        uStack_6 = (undefined2)((uint)hWnd >> 0x10);
        sVar4 = sVar10;
        if ((param_4 == 0) && (sVar10 == param_3)) {
          if ((uVar9 != 0x10) && (((uVar9 == 5 || (uVar9 == 6)) || (uVar9 == 4)))) {
            SendMessageA(hWnd,0x201,0,0x10001);
            SendMessageA(hWnd,0x202,0,0x10001);
          }
          break;
        }
        if ((uVar9 != 6) || (UVar8 = IsDlgButtonChecked(param_2,(int)sVar10), UVar8 != 0)) {
          if ((param_4 == 1) && (param_3 < sVar10)) break;
          if ((param_4 == 2) && (sVar10 < param_3)) {
            local_c = sVar10;
            uStack_a = uVar9;
            uVar5 = uStack_8;
            uVar6 = uStack_6;
          }
        }
      }
      uStack_6 = uVar6;
      uStack_8 = uVar5;
      sVar10 = sVar10 + 1;
      psVar11 = (short *)((int)psVar11 + (short)(*(byte *)((int)psVar11 + 0xd) + 1 & 0xfffe) + 0xe);
      sVar4 = local_c;
      uVar9 = uStack_a;
    } while ((int)sVar10 <= *(short *)*puVar2 + 1);
  }
  uStack_a = uVar9;
  local_c = sVar4;
  if (CONCAT22(uStack_6,uStack_8) == 0) {
    return 0;
  }
  FUN_004747e0(param_1,(HWND)CONCAT22(uStack_6,uStack_8),local_c,uStack_a);
  return 1;
}


