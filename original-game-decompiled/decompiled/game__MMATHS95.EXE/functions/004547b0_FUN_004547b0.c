
/* ==== FUN_004547b0 @ 004547b0 ==== 
 * signature: undefined4 __stdcall FUN_004547b0(int param_1, short param_2)
 * body: 004547b0-00454866
 */

undefined4 FUN_004547b0(int param_1,short param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  
  if (DAT_005197f8 != 0) {
    FUN_004447a0(2);
  }
  DAT_00519710 = DAT_00519710 + 1;
  UpdateWindow(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10));
  DAT_00519710 = DAT_00519710 + -1;
  FUN_0040e0c0(*(undefined4 **)(param_1 + 0x7a),DAT_00519434);
  FUN_0044a8a0(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10),
               (&DAT_00512ff0)[*(short *)(param_1 + 0x5a)],DAT_00519434);
  FUN_00401b80(*(int **)(param_1 + 0x18),DAT_00519434,DAT_00519434);
  if (param_2 != 0) {
    uVar2 = FUN_00408190(DAT_00519434);
    if ((char)uVar2 != '\0') {
      puVar1 = (ushort *)(**(int **)(param_1 + 0x82) + 0x14);
      *puVar1 = *puVar1 & 0xfeff;
      FUN_0041ba70(*(int **)(param_1 + 0x7a));
      return 0;
    }
  }
  return 1;
}


