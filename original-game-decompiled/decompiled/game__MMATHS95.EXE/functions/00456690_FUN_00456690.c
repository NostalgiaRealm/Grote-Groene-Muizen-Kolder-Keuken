
/* ==== FUN_00456690 @ 00456690 ==== 
 * signature: undefined __stdcall FUN_00456690(undefined * param_1)
 * body: 00456690-00456796
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00456690(undefined *param_1)

{
  int iVar1;
  
  _DAT_00519700 = 1;
  DAT_005196fc = param_1;
  if (DAT_005197f8 != 0) {
    FUN_004447a0(2);
  }
  FUN_00401700(&DAT_00512f74);
  FUN_00401750(param_1);
  DAT_00519710 = DAT_00519710 + 1;
  UpdateWindow(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10));
  DAT_00519710 = DAT_00519710 + -1;
  FUN_0040e0c0(*(undefined4 **)(param_1 + 0x18),DAT_00519670);
  DAT_0051966c = param_1;
  iVar1 = (&DAT_00512ff0)[*(short *)(param_1 + 0x5a)];
  FUN_0040e0c0(*(undefined4 **)(param_1 + 0x7a),DAT_00519434);
  FUN_0044a8a0(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10),iVar1,DAT_00519434);
  FUN_00401b80(DAT_00519670,DAT_00519434,*(int **)(param_1 + 0x18));
  FUN_0041ba70(*(int **)(param_1 + 0x7a));
  *(ushort *)(**(int **)(param_1 + 0x82) + 0x14) =
       *(ushort *)(**(int **)(param_1 + 0x82) + 0x14) & 0xfeff;
  FUN_0040e0c0(*(undefined4 **)(param_1 + 0x18),DAT_00519434);
  FUN_00401ba0(iVar1,DAT_00519434);
  FUN_00401950(*(HDC *)(iVar1 + 10),DAT_00519434);
  DAT_005196fc = (undefined *)0x0;
  return;
}


