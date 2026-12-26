
/* ==== FUN_0044ff10 @ 0044ff10 ==== 
 * signature: undefined __stdcall FUN_0044ff10(undefined * param_1)
 * body: 0044ff10-004500db
 */

void FUN_0044ff10(undefined *param_1)

{
  ushort uVar1;
  HWND hWnd;
  int iVar2;
  undefined *puVar3;
  
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  uVar1 = *(ushort *)(**(int **)(param_1 + 0x82) + 0x14);
  DAT_005196ec = 1;
  DAT_005196f0 = hWnd;
  if (param_1[0x6e] != '\0') {
    FUN_004500e0((int)param_1);
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_004729b0((int)param_1);
  }
  iVar2 = FUN_00447810((int)param_1,0,(HWND)0x0);
  if (iVar2 == 0) {
    *DAT_00514354 = *(int *)(param_1 + 0x90);
  }
  else {
    *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(param_1 + 0x90);
  }
  if (param_1 == DAT_0050f474) {
    DAT_0050f474 = (undefined *)0x0;
  }
  RemovePropA(hWnd,(LPCSTR)(uint)DAT_005180f4);
  if (((byte)((ushort)*(undefined2 *)(param_1 + 6) >> 8) & 0xc0) == 0xc0) {
    FUN_0044f8a0(param_1);
  }
  else {
    FUN_0048ecc0(param_1);
  }
  SetWindowLongA(hWnd,0x1e,0);
  if ((uVar1 & 0x200) == 0) {
    DestroyWindow(hWnd);
  }
  else {
    SendMessageA(DAT_0051439c,0x221,(WPARAM)hWnd,0);
  }
  if (DAT_00512fec == 0) {
    puVar3 = (undefined *)FUN_00404b50();
    FUN_00401750(puVar3);
  }
  if (*(uint **)(param_1 + 0x72) != (uint *)0x0) {
    FUN_004100b0(*(uint **)(param_1 + 0x72));
    *(undefined4 *)(param_1 + 0x72) = 0;
  }
  if (*(uint **)(param_1 + 0x76) != (uint *)0x0) {
    FUN_004100b0(*(uint **)(param_1 + 0x76));
    *(undefined4 *)(param_1 + 0x76) = 0;
  }
  if (*(uint **)(param_1 + 0x7a) != (uint *)0x0) {
    FUN_004100b0(*(uint **)(param_1 + 0x7a));
    *(undefined4 *)(param_1 + 0x7a) = 0;
  }
  if (param_1 == DAT_005196cc) {
    DAT_005196cc = (undefined *)0x0;
  }
  if (param_1 == DAT_005196d0) {
    DAT_005196d0 = (undefined *)0x0;
  }
  if (param_1 == DAT_005196d4) {
    DAT_005196d4 = (undefined *)0x0;
  }
  if (param_1 == DAT_005196d8) {
    DAT_005196d8 = (undefined *)0x0;
  }
  FUN_0044f370((int)param_1);
  FUN_0040b0f0(*(uint **)(param_1 + 0x86));
  FUN_0040b0f0(*(uint **)(param_1 + 0x82));
  DAT_005196ec = 0;
  DAT_005196f0 = (HWND)0x0;
  FUN_00446930();
  for (iVar2 = *DAT_00514354; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x90)) {
    if (*(char *)(iVar2 + 0x6e) != '\0') {
      FUN_00442130(iVar2);
    }
  }
  return;
}


